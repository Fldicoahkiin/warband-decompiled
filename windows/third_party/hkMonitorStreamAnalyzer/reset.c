// hkMonitorStreamAnalyzer::reset()  Windows 0x64a1a0

void __fastcall FUN_0064a1a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  param_1[4] = 0;
  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 4 + *param_1) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < param_1[1]);
  }
  return;
}

