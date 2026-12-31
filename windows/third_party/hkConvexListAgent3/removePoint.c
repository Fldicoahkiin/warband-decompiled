// hkConvexListAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f0120

void FUN_006f0120(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    return;
  }
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != param_3) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    FUN_00702ba0(param_2 + 0xc,iVar1);
  }
  return;
}

