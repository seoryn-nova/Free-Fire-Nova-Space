#!/usr/bin/env python3
"""FFNOVA Asset Studio desktop application."""
from __future__ import annotations

import json
import os
import sys
import traceback
from datetime import datetime
from pathlib import Path
from typing import Any

if getattr(sys, "frozen", False):
    APP_ROOT = Path(getattr(sys, "_MEIPASS", Path(sys.executable).parent))
else:
    APP_ROOT = Path(__file__).resolve().parents[2]
if str(APP_ROOT) not in sys.path:
    sys.path.insert(0, str(APP_ROOT))

from PySide6.QtCore import Qt, QThread, Signal
from PySide6.QtGui import QFont, QIcon
from PySide6.QtWidgets import (
    QApplication,
    QCheckBox,
    QFileDialog,
    QFrame,
    QGridLayout,
    QHBoxLayout,
    QLabel,
    QLineEdit,
    QListWidget,
    QListWidgetItem,
    QMainWindow,
    QMessageBox,
    QPlainTextEdit,
    QProgressBar,
    QPushButton,
    QScrollArea,
    QSpinBox,
    QSizePolicy,
    QStackedWidget,
    QVBoxLayout,
    QWidget,
)

from tools.ffnova_asset_studio.asset_comparison import compare_asset_roots
from tools.ffnova_asset_studio.deep_extraction import run_from_inputs


APP_NAME = "FFNOVA Asset Studio"
APP_VERSION = "0.4.0"
TARGET_VERSION = "Free Fire 1.62.2"

STYLESHEET = """
* { font-family: "Segoe UI", "Inter", sans-serif; }
QMainWindow, QWidget#Root, QWidget#PageHost { background: #0b0e14; color: #edf1f8; }
QFrame#Sidebar { background: #10151f; border-right: 1px solid #202a39; }
QFrame#TopBar { background: #0e131c; border-bottom: 1px solid #202a39; }
QLabel { color: #e8edf5; }
QLabel#Brand { color: #f7f9fc; font-size: 18px; font-weight: 800; letter-spacing: 1px; }
QLabel#Eyebrow { color: #8b9bb2; font-size: 10px; font-weight: 700; letter-spacing: 1.8px; }
QLabel#PageTitle { color: #f5f7fb; font-size: 27px; font-weight: 750; }
QLabel#Muted { color: #94a1b5; font-size: 12px; }
QLabel#Tiny { color: #7f8da4; font-size: 10px; }
QLabel#Metric { color: #f6f8fb; font-size: 24px; font-weight: 750; }
QLabel#Chip { background: #18263a; border: 1px solid #2d4563; color: #8fc7ff; border-radius: 9px; padding: 7px 10px; font-size: 10px; font-weight: 700; }
QLabel#Success { color: #70d7a0; font-size: 11px; font-weight: 700; }
QFrame#Card { background: #121925; border: 1px solid #253245; border-radius: 14px; }
QFrame#Hero { background: #121e2d; border: 1px solid #2a405b; border-radius: 18px; }
QFrame#Divider { background: #253245; max-height: 1px; }
QPushButton { background: #1b2636; color: #dce5f2; border: 1px solid #304057; border-radius: 9px; padding: 10px 14px; font-size: 12px; font-weight: 650; }
QPushButton:hover { background: #26364c; border-color: #527398; }
QPushButton:pressed { background: #172233; }
QPushButton:disabled { color: #637086; background: #151c27; border-color: #253042; }
QPushButton#Primary { background: #2879c9; border: 1px solid #4099eb; color: white; padding: 12px 18px; font-size: 13px; font-weight: 750; }
QPushButton#Primary:hover { background: #348de0; }
QPushButton#Primary:disabled { background: #23364c; border-color: #2c415b; color: #7f91a8; }
QPushButton#Nav { text-align: left; padding: 11px 13px; background: transparent; border: 1px solid transparent; color: #9ba9bc; }
QPushButton#Nav:hover { background: #182333; color: #e8f1fb; border-color: #263a52; }
QPushButton#Nav:checked { background: #172b42; color: #91caff; border-color: #2e5274; }
QLineEdit { background: #0d131d; color: #e7edf6; border: 1px solid #304057; border-radius: 8px; padding: 10px 11px; selection-background-color: #2879c9; }
QLineEdit:focus { border-color: #4395dd; }
QListWidget, QPlainTextEdit { background: #0d131d; color: #d8e1ee; border: 1px solid #2b394d; border-radius: 9px; padding: 7px; selection-background-color: #1d456d; }
QListWidget::item { padding: 8px; border-bottom: 1px solid #202b3b; }
QListWidget::item:selected { background: #1a3551; color: #ffffff; }
QCheckBox { color: #dbe3ee; spacing: 9px; font-size: 12px; }
QCheckBox::indicator { width: 17px; height: 17px; border-radius: 4px; border: 1px solid #52657d; background: #0d131d; }
QCheckBox::indicator:checked { background: #2879c9; border: 1px solid #58a8ef; }
QProgressBar { background: #0b111a; border: 1px solid #28374c; border-radius: 6px; height: 10px; text-align: center; }
QProgressBar::chunk { background: #3187d2; border-radius: 5px; }
QScrollArea { border: none; background: transparent; }
QScrollBar:vertical { background: #101722; width: 9px; margin: 3px; border-radius: 4px; }
QScrollBar::handle:vertical { background: #34465c; min-height: 30px; border-radius: 4px; }
QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical { height: 0; }
"""


def card(title: str | None = None, subtitle: str | None = None) -> tuple[QFrame, QVBoxLayout]:
    frame = QFrame()
    frame.setObjectName("Card")
    layout = QVBoxLayout(frame)
    layout.setContentsMargins(18, 16, 18, 16)
    layout.setSpacing(10)
    if title:
        heading = QLabel(title)
        heading.setStyleSheet("font-size: 14px; font-weight: 750; color: #f1f5fa;")
        layout.addWidget(heading)
    if subtitle:
        text = QLabel(subtitle)
        text.setObjectName("Muted")
        text.setWordWrap(True)
        layout.addWidget(text)
    return frame, layout


def field_label(text: str) -> QLabel:
    label = QLabel(text.upper())
    label.setObjectName("Eyebrow")
    return label


def path_row(edit: QLineEdit, button: QPushButton | None = None) -> QWidget:
    host = QWidget()
    row = QHBoxLayout(host)
    row.setContentsMargins(0, 0, 0, 0)
    row.setSpacing(8)
    row.addWidget(edit, 1)
    if button is not None:
        row.addWidget(button)
    return host


class TaskWorker(QThread):
    progress = Signal(str)
    succeeded = Signal(dict)
    failed = Signal(str)

    def __init__(self, task: dict[str, Any]) -> None:
        super().__init__()
        self.task = task

    def run(self) -> None:
        try:
            if self.task["kind"] == "extract":
                result_code = run_from_inputs(
                    self.task["inputs"],
                    self.task["output"],
                    il2cpp_root=self.task.get("il2cpp_root") or None,
                    seven_zip=self.task.get("seven_zip") or None,
                    copy_unparsed=self.task["copy_unparsed"],
                    probe_only=self.task.get("probe_only", False),
                    max_depth=self.task.get("max_depth", 5),
                    max_members=self.task.get("max_members", 250000),
                    max_expanded_bytes=self.task.get("max_expanded_gib", 64) * 1024 * 1024 * 1024,
                    assetripper_url=self.task.get("assetripper_url") or None,
                    progress_callback=self.progress.emit,
                )
                if result_code != 0:
                    raise RuntimeError(
                        f"Extraction pipeline finished with exit code {result_code}. "
                        "Open the reports folder to inspect the exact blockers."
                    )
                self.succeeded.emit({
                    "kind": "extract",
                    "output": str(self.task["output"]),
                    "result_code": result_code,
                })
                return

            result = compare_asset_roots(
                self.task["roots"],
                self.task["report"],
            )
            if result.get("status") != "completed":
                raise RuntimeError(
                    "Comparison completed with partial status. "
                    "Review read errors and empty export roots in the report."
                )
            self.succeeded.emit({
                "kind": "compare",
                "output": str(self.task["report"]),
                "result": result,
            })
        except Exception as exc:
            self.failed.emit(f"{type(exc).__name__}: {exc}\n\n{traceback.format_exc()}")


class AssetStudioWindow(QMainWindow):
    def __init__(self) -> None:
        super().__init__()
        self.setWindowTitle(f"{APP_NAME} {APP_VERSION}")
        icon_path = APP_ROOT / "tools" / "ffnova_asset_studio" / "assets" / "ffnova-mark.svg"
        if icon_path.is_file():
            self.setWindowIcon(QIcon(str(icon_path)))
        self.setMinimumSize(1120, 760)
        self.resize(1460, 920)
        self.inputs: list[Path] = []
        self.worker: TaskWorker | None = None
        self._build_ui()
        self._navigate(0)

    def _build_ui(self) -> None:
        root = QWidget()
        root.setObjectName("Root")
        outer = QHBoxLayout(root)
        outer.setContentsMargins(0, 0, 0, 0)
        outer.setSpacing(0)

        self.sidebar = QFrame()
        self.sidebar.setObjectName("Sidebar")
        self.sidebar.setFixedWidth(236)
        side = QVBoxLayout(self.sidebar)
        side.setContentsMargins(18, 24, 18, 18)
        side.setSpacing(8)

        brand = QLabel("FFNOVA")
        brand.setObjectName("Brand")
        side.addWidget(brand)
        studio = QLabel("ASSET STUDIO")
        studio.setObjectName("Eyebrow")
        side.addWidget(studio)
        side.addSpacing(24)

        self.nav_buttons: list[QPushButton] = []
        for index, (name, hint) in enumerate([
            ("Overview", "01  Dashboard"),
            ("Extract assets", "02  Acquisition"),
            ("Compare exports", "03  Verification"),
            ("Activity log", "04  Operations"),
            ("Settings", "05  Configuration"),
        ]):
            button = QPushButton(name)
            button.setObjectName("Nav")
            button.setCheckable(True)
            button.setToolTip(hint)
            button.clicked.connect(lambda checked=False, page=index: self._navigate(page))
            self.nav_buttons.append(button)
            side.addWidget(button)

        side.addStretch(1)
        target = QLabel("TARGET BUILD")
        target.setObjectName("Eyebrow")
        side.addWidget(target)
        target_chip = QLabel("FREE FIRE  ·  1.62.2")
        target_chip.setObjectName("Chip")
        side.addWidget(target_chip)
        version = QLabel(f"Desktop {APP_VERSION}\nMulti-engine extraction")
        version.setObjectName("Tiny")
        side.addWidget(version)

        right = QWidget()
        right_layout = QVBoxLayout(right)
        right_layout.setContentsMargins(0, 0, 0, 0)
        right_layout.setSpacing(0)

        top = QFrame()
        top.setObjectName("TopBar")
        top_layout = QHBoxLayout(top)
        top_layout.setContentsMargins(26, 13, 26, 13)
        top_layout.addWidget(QLabel("EXTRACTION WORKBENCH"))
        top_layout.addStretch(1)
        self.global_status = QLabel("●  READY")
        self.global_status.setObjectName("Success")
        top_layout.addWidget(self.global_status)
        right_layout.addWidget(top)

        self.stack = QStackedWidget()
        self.stack.addWidget(self._overview_page())
        self.stack.addWidget(self._extract_page())
        self.stack.addWidget(self._compare_page())
        self.stack.addWidget(self._activity_page())
        self.stack.addWidget(self._settings_page())
        right_layout.addWidget(self.stack, 1)

        outer.addWidget(self.sidebar)
        outer.addWidget(right, 1)
        self.setCentralWidget(root)

        self.status_text = QLabel("Ready · Source files are never modified")
        self.status_text.setObjectName("Muted")
        self.statusBar().addWidget(self.status_text, 1)

    def _page(self, eyebrow: str, title: str, subtitle: str) -> tuple[QWidget, QVBoxLayout]:
        scroll = QScrollArea()
        scroll.setWidgetResizable(True)
        page = QWidget()
        page_layout = QVBoxLayout(page)
        page_layout.setContentsMargins(30, 26, 30, 30)
        page_layout.setSpacing(18)
        top_label = QLabel(eyebrow.upper())
        top_label.setObjectName("Eyebrow")
        page_layout.addWidget(top_label)
        heading = QLabel(title)
        heading.setObjectName("PageTitle")
        page_layout.addWidget(heading)
        description = QLabel(subtitle)
        description.setObjectName("Muted")
        description.setWordWrap(True)
        page_layout.addWidget(description)
        scroll.setWidget(page)
        return scroll, page_layout

    def _overview_page(self) -> QWidget:
        page, layout = self._page(
            "Workspace / Overview",
            "Asset extraction, without blind spots.",
            "A dedicated desktop workbench for Free Fire 1.62.2: stage archives, decode Unity objects, preserve raw data and compare independent exports.",
        )

        hero = QFrame()
        hero.setObjectName("Hero")
        hero_layout = QVBoxLayout(hero)
        hero_layout.setContentsMargins(24, 22, 24, 22)
        hero_layout.setSpacing(12)
        hero_title = QLabel("EXTRACT EVERY LAYER.\nPRESERVE EVERY BYTE.")
        hero_title.setStyleSheet("font-size: 27px; font-weight: 850; color: #f5f8fc;")
        hero_layout.addWidget(hero_title)
        hero_copy = QLabel(
            "UnityPy + AssetRipper + archive adapters + a verifiable extraction inventory. "
            "Unknown objects stay visible instead of being silently discarded."
        )
        hero_copy.setObjectName("Muted")
        hero_copy.setWordWrap(True)
        hero_layout.addWidget(hero_copy)
        actions = QHBoxLayout()
        start = QPushButton("Start a new extraction  →")
        start.setObjectName("Primary")
        start.clicked.connect(lambda: self._navigate(1))
        actions.addWidget(start, 0)
        compare = QPushButton("Compare existing exports")
        compare.clicked.connect(lambda: self._navigate(2))
        actions.addWidget(compare, 0)
        actions.addStretch(1)
        hero_layout.addLayout(actions)
        layout.addWidget(hero)

        grid = QGridLayout()
        grid.setSpacing(12)
        metrics = [
            ("01", "Archive staging", "APK · XAPK · ZIP · TAR · GZIP · LZ4 · Zstandard · 7Z · RAR"),
            ("02", "Unity object export", "Textures · audio · meshes · scripts · scene objects · typetrees"),
            ("03", "Raw data retention", "Original serialized payloads and unparsed source files"),
            ("04", "Independent verification", "SHA-256 comparison across UnityPy and AssetRipper"),
        ]
        for index, (number, title, caption) in enumerate(metrics):
            frame, box = card()
            code = QLabel(number)
            code.setStyleSheet("font-size: 11px; font-weight: 800; color: #5da9e8;")
            box.addWidget(code)
            heading = QLabel(title)
            heading.setStyleSheet("font-size: 15px; font-weight: 750;")
            box.addWidget(heading)
            sub = QLabel(caption)
            sub.setObjectName("Muted")
            sub.setWordWrap(True)
            box.addWidget(sub)
            grid.addWidget(frame, index // 2, index % 2)
        layout.addLayout(grid)

        note, note_layout = card("Completeness is audited, not assumed",
                                 "A successful parser run is not proof that every game asset was decoded. "
                                 "The engine keeps AUDIT_REQUIRED until unknown payloads, export gaps and dependencies have been reviewed.")
        note_label = QLabel("●  AUDIT-GATED EXTRACTION")
        note_label.setObjectName("Success")
        note_layout.addWidget(note_label)
        layout.addWidget(note)
        layout.addStretch(1)
        return page

    def _extract_page(self) -> QWidget:
        page, layout = self._page(
            "Workspace / Acquisition",
            "New extraction job",
            "Add the original APK, OBB and extracted cache directories. The source inputs remain read-only.",
        )

        input_card, input_layout = card(
            "01  Source inputs",
            "Use more than one input to include the APK, OBB and gameassetbundles folders in a single run.",
        )
        self.input_list = QListWidget()
        self.input_list.setMinimumHeight(150)
        input_layout.addWidget(self.input_list)

        input_actions = QHBoxLayout()
        add_files = QPushButton("+ Add APK / OBB / archives")
        add_files.clicked.connect(self._add_input_files)
        add_folder = QPushButton("+ Add folder")
        add_folder.clicked.connect(self._add_input_folder)
        remove = QPushButton("Remove selected")
        remove.clicked.connect(self._remove_selected_input)
        input_actions.addWidget(add_files)
        input_actions.addWidget(add_folder)
        input_actions.addStretch(1)
        input_actions.addWidget(remove)
        input_layout.addLayout(input_actions)
        layout.addWidget(input_card)

        output_card, output_layout = card(
            "02  Export destination",
            "Choose a new folder with enough free space. Raw preservation can increase the output size substantially.",
        )
        self.output_edit = QLineEdit(self._default_output())
        browse_output = QPushButton("Browse…")
        browse_output.clicked.connect(self._browse_output)
        output_layout.addWidget(field_label("Output folder"))
        output_layout.addWidget(path_row(self.output_edit, browse_output))
        layout.addWidget(output_card)

        engine_card, engine_layout = card(
            "03  Extraction engines",
            "AssetRipper is optional. Start it locally before enabling its API integration.",
        )
        self.preserve_check = QCheckBox("Preserve unparsed source payloads byte-for-byte")
        self.preserve_check.setChecked(True)
        self.assetripper_check = QCheckBox("Run independent AssetRipper export and compare results")
        self.assetripper_check.toggled.connect(self._toggle_assetripper)
        self.assetripper_edit = QLineEdit("http://127.0.0.1:50815")
        self.assetripper_edit.setEnabled(False)
        self.probe_check = QCheckBox("Signature probe only (inventory; does not decode Unity objects)")
        self.il2cpp_edit = QLineEdit()
        self.il2cpp_edit.setPlaceholderText("Optional folder containing libil2cpp.so and global-metadata.dat")
        browse_il2cpp = QPushButton("Browse…")
        browse_il2cpp.clicked.connect(lambda: self._browse_directory(self.il2cpp_edit))
        engine_layout.addWidget(self.preserve_check)
        engine_layout.addWidget(self.probe_check)
        engine_layout.addWidget(self.assetripper_check)
        engine_layout.addWidget(path_row(self.assetripper_edit))
        engine_layout.addWidget(field_label("Optional IL2CPP metadata root"))
        engine_layout.addWidget(path_row(self.il2cpp_edit, browse_il2cpp))
        layout.addWidget(engine_card)

        job_card, job_layout = card("04  Run extraction")
        self.start_extract_button = QPushButton("START EXTRACTION  →")
        self.start_extract_button.setObjectName("Primary")
        self.start_extract_button.clicked.connect(self._start_extraction)
        self.extract_progress = QProgressBar()
        self.extract_progress.setRange(0, 0)
        self.extract_progress.setVisible(False)
        self.extract_progress.setTextVisible(False)
        self.extract_stage = QLabel("Waiting for inputs")
        self.extract_stage.setObjectName("Muted")
        job_layout.addWidget(self.start_extract_button)
        job_layout.addWidget(self.extract_progress)
        job_layout.addWidget(self.extract_stage)
        layout.addWidget(job_card)
        layout.addStretch(1)
        return page

    def _compare_page(self) -> QWidget:
        page, layout = self._page(
            "Workspace / Verification",
            "Compare independent exports",
            "Compare files by SHA-256, relative paths and byte size. The index streams file contents and keeps metadata in SQLite.",
        )

        self.compare_fields: dict[str, QLineEdit] = {}
        specs = [
            ("unitypy_assets", "UnityPy assets folder"),
            ("assetripper_primary", "AssetRipper PrimaryContent folder"),
            ("assetripper_unity_project", "AssetRipper Unity Project / Assets folder"),
        ]
        for key, label in specs:
            frame, box = card(label)
            edit = QLineEdit()
            edit.setPlaceholderText("Select a directory…")
            browse = QPushButton("Browse…")
            browse.clicked.connect(lambda checked=False, target=edit: self._browse_directory(target))
            box.addWidget(path_row(edit, browse))
            self.compare_fields[key] = edit
            layout.addWidget(frame)

        report_card, report_layout = card("Comparison report")
        self.compare_output = QLineEdit(str(Path.home() / "FFNOVA_Comparisons"))
        browse_report = QPushButton("Browse…")
        browse_report.clicked.connect(lambda: self._browse_directory(self.compare_output))
        report_layout.addWidget(path_row(self.compare_output, browse_report))
        layout.addWidget(report_card)

        run_card, run_layout = card("Run verification")
        self.start_compare_button = QPushButton("COMPARE EXPORTS  →")
        self.start_compare_button.setObjectName("Primary")
        self.start_compare_button.clicked.connect(self._start_comparison)
        self.compare_progress = QProgressBar()
        self.compare_progress.setRange(0, 0)
        self.compare_progress.setVisible(False)
        self.compare_stage = QLabel("At least two export directories are required")
        self.compare_stage.setObjectName("Muted")
        run_layout.addWidget(self.start_compare_button)
        run_layout.addWidget(self.compare_progress)
        run_layout.addWidget(self.compare_stage)
        layout.addWidget(run_card)
        layout.addStretch(1)
        return page

    def _activity_page(self) -> QWidget:
        page, layout = self._page(
            "Workspace / Operations",
            "Activity and diagnostics",
            "Live messages from archive staging, UnityPy, AssetRipper and the comparison engine.",
        )
        log_card, box = card("Run log")
        self.activity_progress = QProgressBar()
        self.activity_progress.setRange(0, 0)
        self.activity_progress.setVisible(False)
        box.addWidget(self.activity_progress)
        self.log_view = QPlainTextEdit()
        self.log_view.setReadOnly(True)
        self.log_view.setMinimumHeight(450)
        self.log_view.setPlaceholderText("Job events will appear here.")
        box.addWidget(self.log_view)
        actions = QHBoxLayout()
        clear = QPushButton("Clear log")
        clear.clicked.connect(self.log_view.clear)
        actions.addStretch(1)
        actions.addWidget(clear)
        box.addLayout(actions)
        layout.addWidget(log_card)
        return page

    def _settings_page(self) -> QWidget:
        page, layout = self._page(
            "Workspace / Configuration",
            "Runtime configuration",
            "The build includes the desktop runtime and Python extraction dependencies. Optional third-party tools remain separate.",
        )
        info, box = card("Bundled runtime")
        for title, value in [
            ("Application", f"{APP_NAME} {APP_VERSION}"),
            ("Target profile", TARGET_VERSION),
            ("Archive expansion limits", "64 GiB · 250,000 members · 5 nested levels"),
            ("Desktop UI", "PySide6 / Qt Widgets"),
            ("Core runtime", "Python 3.11 · UnityPy"),
            ("Optional archive decoders", "LZ4 Frame · Zstandard"),
        ]:
            row = QHBoxLayout()
            name = QLabel(title)
            name.setObjectName("Muted")
            value_label = QLabel(value)
            value_label.setStyleSheet("font-weight: 650; color: #e5edf7;")
            row.addWidget(name)
            row.addStretch(1)
            row.addWidget(value_label)
            box.addLayout(row)
        layout.addWidget(info)

        external, external_layout = card("External applications")
        external_text = QLabel(
            "AssetRipper and 7-Zip are integrated through local paths/interfaces but are not bundled "
            "inside this installer. Install them separately when those optional engines are required."
        )
        external_text.setObjectName("Muted")
        external_text.setWordWrap(True)
        external_layout.addWidget(external_text)
        layout.addWidget(external)

        tools_card, tools_layout = card("Tool paths and extraction limits")
        self.seven_zip_edit = QLineEdit()
        self.seven_zip_edit.setPlaceholderText("Leave blank to detect 7z.exe from PATH")
        browse_7z = QPushButton("Browse…")
        browse_7z.clicked.connect(self._browse_seven_zip)
        tools_layout.addWidget(field_label("7-Zip executable"))
        tools_layout.addWidget(path_row(self.seven_zip_edit, browse_7z))

        limits = QGridLayout()
        self.depth_spin = QSpinBox()
        self.depth_spin.setRange(0, 12)
        self.depth_spin.setValue(5)
        self.members_spin = QSpinBox()
        self.members_spin.setRange(1000, 1000000)
        self.members_spin.setSingleStep(10000)
        self.members_spin.setValue(250000)
        self.gib_spin = QSpinBox()
        self.gib_spin.setRange(1, 512)
        self.gib_spin.setValue(64)
        limits.addWidget(field_label("Nested archive depth"), 0, 0)
        limits.addWidget(field_label("Maximum files"), 0, 1)
        limits.addWidget(field_label("Expanded GiB"), 0, 2)
        limits.addWidget(self.depth_spin, 1, 0)
        limits.addWidget(self.members_spin, 1, 1)
        limits.addWidget(self.gib_spin, 1, 2)
        tools_layout.addLayout(limits)
        layout.addWidget(tools_card)
        layout.addStretch(1)
        return page

    def _default_output(self) -> str:
        stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
        return str(Path.home() / "FFNOVA_Exports" / f"FFNOVA_1.62.2_{stamp}")

    def _navigate(self, index: int) -> None:
        self.stack.setCurrentIndex(index)
        for position, button in enumerate(self.nav_buttons):
            button.setChecked(position == index)

    def _add_input_files(self) -> None:
        files, _ = QFileDialog.getOpenFileNames(
            self,
            "Select APK, OBB, XAPK or archive files",
            str(Path.home()),
            "Game packages (*.apk *.obb *.xapk *.zip *.7z *.rar *.tar *.gz *.bz2 *.xz *.lz4 *.zst);;All files (*.*)",
        )
        self._add_inputs(Path(path) for path in files)

    def _add_input_folder(self) -> None:
        folder = QFileDialog.getExistingDirectory(self, "Select extracted game folder", str(Path.home()))
        if folder:
            self._add_inputs([Path(folder)])

    def _add_inputs(self, paths) -> None:
        for path in paths:
            resolved = path.expanduser().resolve()
            if resolved.exists() and resolved not in self.inputs:
                self.inputs.append(resolved)
                self.input_list.addItem(QListWidgetItem(str(resolved)))
        self.extract_stage.setText(f"{len(self.inputs)} input location(s) selected")

    def _remove_selected_input(self) -> None:
        selected = self.input_list.currentRow()
        if selected >= 0:
            self.input_list.takeItem(selected)
            self.inputs.pop(selected)

    def _browse_output(self) -> None:
        directory = QFileDialog.getExistingDirectory(self, "Select output folder", self.output_edit.text())
        if directory:
            self.output_edit.setText(directory)

    def _browse_directory(self, edit: QLineEdit) -> None:
        directory = QFileDialog.getExistingDirectory(self, "Select directory", edit.text() or str(Path.home()))
        if directory:
            edit.setText(directory)

    def _browse_seven_zip(self) -> None:
        path, _ = QFileDialog.getOpenFileName(
            self, "Select 7-Zip executable", str(Path.home()),
            "Executable (*.exe);;All files (*.*)",
        )
        if path:
            self.seven_zip_edit.setText(path)

    def _toggle_assetripper(self, enabled: bool) -> None:
        self.assetripper_edit.setEnabled(enabled)

    def _start_extraction(self) -> None:
        if not self.inputs:
            QMessageBox.warning(self, "No inputs", "Add the APK, OBB or an extracted game folder first.")
            return
        output = Path(self.output_edit.text().strip()).expanduser()
        if not str(output):
            QMessageBox.warning(self, "Output required", "Choose a destination folder.")
            return
        if output.exists():
            QMessageBox.warning(
                self,
                "Output folder already exists",
                "Choose a new output folder. Each run receives its own destination so reports and exported assets cannot be mixed with an earlier run.",
            )
            return
        assetripper_url = self.assetripper_edit.text().strip() if self.assetripper_check.isChecked() else ""
        if self.assetripper_check.isChecked() and not assetripper_url:
            QMessageBox.warning(self, "AssetRipper URL missing", "Enter the local AssetRipper URL.")
            return
        if self.probe_check.isChecked() and self.assetripper_check.isChecked():
            QMessageBox.warning(
                self,
                "Probe-only mode",
                "Probe-only mode inventories signatures but does not export Unity objects. Disable AssetRipper for this run.",
            )
            return
        task = {
            "kind": "extract",
            "inputs": list(self.inputs),
            "output": output,
            "copy_unparsed": self.preserve_check.isChecked() and not self.probe_check.isChecked(),
            "probe_only": self.probe_check.isChecked(),
            "il2cpp_root": Path(self.il2cpp_edit.text()).expanduser() if self.il2cpp_edit.text().strip() else None,
            "assetripper_url": assetripper_url,
            "seven_zip": self.seven_zip_edit.text().strip(),
            "max_depth": self.depth_spin.value(),
            "max_members": self.members_spin.value(),
            "max_expanded_gib": self.gib_spin.value(),
        }
        self._start_worker(task)

    def _start_comparison(self) -> None:
        roots: dict[str, Path] = {}
        for key, edit in self.compare_fields.items():
            value = edit.text().strip()
            if value:
                roots[key] = Path(value)
        if len(roots) < 2:
            QMessageBox.warning(self, "More inputs required", "Select at least two export directories.")
            return
        output_root = Path(self.compare_output.text().strip()).expanduser()
        report = output_root / "asset_export_comparison.json"
        task = {"kind": "compare", "roots": roots, "report": report}
        self._start_worker(task)

    def _start_worker(self, task: dict[str, Any]) -> None:
        if self.worker is not None and self.worker.isRunning():
            QMessageBox.information(self, "Job running", "A job is already running.")
            return
        self.worker = TaskWorker(task)
        self.worker.progress.connect(self._on_progress)
        self.worker.succeeded.connect(self._on_success)
        self.worker.failed.connect(self._on_failure)
        self._set_busy(True)
        self._navigate(3)
        self._append_log(f"Started {task['kind']} job")
        self.worker.start()

    def _set_busy(self, busy: bool) -> None:
        self.start_extract_button.setEnabled(not busy)
        self.start_compare_button.setEnabled(not busy)
        self.extract_progress.setVisible(busy and self.stack.currentIndex() == 1)
        self.compare_progress.setVisible(busy and self.stack.currentIndex() == 2)
        if hasattr(self, "activity_progress"):
            self.activity_progress.setVisible(busy)
        self.global_status.setText("●  RUNNING" if busy else "●  READY")
        self.global_status.setObjectName("Muted" if busy else "Success")
        self.global_status.style().unpolish(self.global_status)
        self.global_status.style().polish(self.global_status)
        self.status_text.setText("Processing extraction pipeline…" if busy else "Ready · Source files are never modified")

    def _on_progress(self, message: str) -> None:
        self._append_log(message)
        self.extract_stage.setText(message)
        self.compare_stage.setText(message)

    def _on_success(self, result: dict[str, Any]) -> None:
        self._set_busy(False)
        output = result.get("output", "")
        self._append_log(f"Completed: {output}")
        self.extract_stage.setText(f"Completed · {output}")
        self.compare_stage.setText(f"Completed · {output}")
        QMessageBox.information(
            self,
            "Job completed",
            f"The {result.get('kind', 'task')} job completed.\n\nOutput:\n{output}\n\nReview the generated reports before treating the extraction as complete.",
        )
        self._navigate(3)

    def _on_failure(self, message: str) -> None:
        self._set_busy(False)
        self._append_log("ERROR: " + message)
        self.extract_stage.setText("Job ended with an error · review Activity log")
        self.compare_stage.setText("Job ended with an error · review Activity log")
        QMessageBox.critical(self, "Job failed", message.split("\n\n", 1)[0])
        self._navigate(3)

    def _append_log(self, message: str) -> None:
        if hasattr(self, "log_view"):
            stamp = datetime.now().strftime("%H:%M:%S")
            self.log_view.appendPlainText(f"[{stamp}] {message}")
            cursor = self.log_view.textCursor()
            cursor.movePosition(cursor.MoveOperation.End)
            self.log_view.setTextCursor(cursor)


def main() -> int:
    if "--self-test" in sys.argv[1:]:
        result = {
            "application": APP_NAME,
            "version": APP_VERSION,
            "target": TARGET_VERSION,
            "pyside6": __import__("PySide6").__version__,
            "unitypy_import": __import__("UnityPy") is not None,
            "extractor_import": callable(run_from_inputs),
            "comparison_import": callable(compare_asset_roots),
        }
        if sys.stdout is not None:
            print(json.dumps(result, ensure_ascii=False, indent=2))
        return 0

    app = QApplication(sys.argv)
    app.setApplicationName(APP_NAME)
    app.setApplicationVersion(APP_VERSION)
    app.setOrganizationName("FFNOVA")
    icon_path = APP_ROOT / "tools" / "ffnova_asset_studio" / "assets" / "ffnova-mark.svg"
    if icon_path.is_file():
        app.setWindowIcon(QIcon(str(icon_path)))
    app.setStyle("Fusion")
    app.setFont(QFont("Segoe UI", 10))
    app.setStyleSheet(STYLESHEET)
    window = AssetStudioWindow()
    window.show()
    return app.exec()


if __name__ == "__main__":
    raise SystemExit(main())
