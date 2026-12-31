// hkBoxBoxAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f4560

void FUN_006f4560(int param_1,int param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0x21) != 0) {
    psVar2 = (short *)(param_2 + 2);
    while (*psVar2 != param_3) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
      if ((int)(uint)*(byte *)(param_2 + 0x21) <= iVar1) {
        return;
      }
    }
    FUN_0070eb90(iVar1);
    *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + -1;
  }
  return;
}

