// FUN_00650870  Windows 0x650870

void FUN_00650870(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  int iVar4;
  int local_4;
  
  iVar1 = param_5[1];
  iVar3 = 0;
  iVar2 = *(int *)(param_4 + 4) + -1;
  iVar4 = 0;
  local_4 = 0;
  if (0 < param_6[1]) {
    do {
      if (iVar3 == 0) {
        _Size = *(size_t *)*param_6;
      }
      else {
        _Size = (*(int *)(*param_6 + iVar3 * 4) - *(int *)(*param_6 + -4 + iVar3 * 4)) - iVar2;
      }
      _memcpy((void *)(iVar4 + param_1),(void *)(local_4 + param_2),_Size);
      local_4 = local_4 + _Size + iVar2;
      _memcpy((void *)(iVar4 + _Size + param_1),(void *)*param_5,iVar1 - 1U);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + _Size + (iVar1 - 1U);
    } while (iVar3 < param_6[1]);
  }
  _memcpy((void *)(iVar4 + param_1),(void *)(local_4 + param_2),
          (param_3 - *(int *)(*param_6 + -4 + param_6[1] * 4)) - iVar2);
  return;
}

