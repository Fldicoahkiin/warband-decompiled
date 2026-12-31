// hkMonitorStreamAnalyzer::Node::~Node()  Windows 0x64a4b0

void __fastcall FUN_0064a4b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x30) + iVar1 * 4) != 0) {
        FUN_0064d350(1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x30),iVar1 * 4,0x18);
  }
  return;
}

