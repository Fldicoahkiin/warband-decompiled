// FUN_00768600  Windows 0x768600

int * __thiscall FUN_00768600(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_2 != 0) {
    iVar4 = 0;
    iVar1 = *(int *)(param_2 + 8 + (9 >> ((char)param_3 * '\x02' & 0x1fU) & 3U) * 4);
    piVar3 = (int *)(iVar1 + 0x20);
    do {
      iVar2 = *(int *)((*(int *)(param_2 + 8 + param_3 * 4) - iVar1) + (int)piVar3);
      if (iVar2 < *piVar3) {
        return param_1;
      }
      if (*piVar3 < iVar2) {
        if ((*(uint *)(param_2 + 0x14 + param_3 * 4) & 0xfffffffc) == 0) {
          return param_1;
        }
        FUN_007673b0();
        return param_1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 3);
  }
  return param_1;
}

