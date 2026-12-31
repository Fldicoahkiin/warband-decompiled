// FUN_004918e0  Windows 0x4918e0

uint __thiscall FUN_004918e0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
  local_4 = param_1;
  local_4 = FUN_00475010((int *)(param_1 + 0xc75c));
  iVar1 = *(int *)(param_1 + 0xc75c);
  if ((int)local_4 < iVar1) {
    iVar2 = *(int *)(param_1 + 0xc778);
    do {
      if (*(int *)(*(int *)(iVar2 + (local_4 >> 4) * 4) + 0x254 + (local_4 & 0xf) * 0x298) ==
          param_2) {
        return local_4;
      }
      FUN_00474fd0(&local_4);
    } while ((int)local_4 < iVar1);
  }
  return 0xffffffff;
}

