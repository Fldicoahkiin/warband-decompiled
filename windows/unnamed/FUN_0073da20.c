// FUN_0073da20  Windows 0x73da20

int __thiscall FUN_0073da20(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_8;
  int local_4;
  
  local_8 = 0.1;
  iVar2 = 0;
  local_4 = -1;
  iVar1 = -1;
  if (0 < *(int *)(param_1 + 0x78)) {
    iVar1 = 0;
    do {
      fVar3 = (float10)FUN_00741060(param_2,*(int *)(param_1 + 0x74) + iVar1);
      if ((float)fVar3 < local_8) {
        local_8 = (float)fVar3;
        local_4 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (iVar2 < *(int *)(param_1 + 0x78));
    iVar1 = local_4;
  }
  return iVar1;
}

