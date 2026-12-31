// hkBoxBoxAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f45a0

void FUN_006f45a0(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0x21) != 0) {
    psVar2 = (short *)(param_2 + 2);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
      if ((int)(uint)*(byte *)(param_2 + 0x21) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 2 + iVar1 * 4) = param_3;
  }
  return;
}

