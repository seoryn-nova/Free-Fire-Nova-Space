#define MyAppName "FFNOVA Asset Studio"
#ifndef AppVersion
  #define AppVersion "0.4.0"
#endif
#define MyAppPublisher "FFNOVA"
#define MyAppExeName "FFNOVAAssetStudio.exe"

[Setup]
AppId={{82A7CB5D-7F5E-4EF2-8AC1-1F1622001622}
AppName={#MyAppName}
AppVersion={#AppVersion}
AppPublisher={#MyAppPublisher}
DefaultDirName={autopf}\FFNOVA\Asset Studio
DefaultGroupName=FFNOVA Asset Studio
DisableProgramGroupPage=yes
PrivilegesRequired=admin
ArchitecturesAllowed=x64
ArchitecturesInstallIn64BitMode=x64
UninstallDisplayIcon={app}\{#MyAppExeName}
OutputDir=..\artifacts
OutputBaseFilename=FFNOVA-Asset-Studio-Setup-{#AppVersion}-x64
Compression=none
SolidCompression=no
WizardStyle=modern
SetupLogging=yes
CloseApplications=yes
RestartApplications=no
Uninstallable=yes

[Languages]
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "Create a desktop shortcut"; GroupDescription: "Additional shortcuts:"; Flags: unchecked

[Files]
Source: "..\build\dist\FFNOVAAssetStudio\*"; DestDir: "{app}"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
Name: "{group}\FFNOVA Asset Studio"; Filename: "{app}\{#MyAppExeName}"
Name: "{autodesktop}\FFNOVA Asset Studio"; Filename: "{app}\{#MyAppExeName}"; Tasks: desktopicon

[Run]
Filename: "{app}\{#MyAppExeName}"; Description: "Launch FFNOVA Asset Studio"; Flags: postinstall nowait skipifsilent
