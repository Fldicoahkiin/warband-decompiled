// FUN_00578ce0  Windows 0x578ce0

void __thiscall FUN_00578ce0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(param_1[1] + 0xa0 + iVar2);
      *piVar1 = param_2;
      piVar1[2] = (&DAT_008b84c8)[param_2 * 2];
      iVar3 = iVar3 + 1;
      piVar1[3] = (&DAT_008b84cc)[param_2 * 2];
      iVar2 = iVar2 + 0xb0;
    } while (iVar3 < *param_1);
  }
  return;
}

