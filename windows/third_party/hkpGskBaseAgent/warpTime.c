// hkpGskBaseAgent::warpTime(float, float, hkpCollisionInput const&)  Windows 0x6a0870

void __thiscall FUN_006a0870(int param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_1 + 0x32) != 0) {
    psVar2 = (short *)(param_1 + 0x36);
    while (*psVar2 != param_2) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_1 + 0x32) <= iVar1) {
        return;
      }
    }
    FUN_00702ba0(param_1 + 0x30,iVar1);
  }
  return;
}

