// FUN_00475a90  Windows 0x475a90

void __thiscall FUN_00475a90(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  char *pcVar5;
  char *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b55a0;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)(*(int *)(param_1 + 0xc) - iVar3);
  }
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    ExceptionList = &local_10;
    if ((iVar3 - iVar1) - 1U < param_3) {
      ExceptionList = &local_10;
      local_18 = (char *)FUN_004144f0();
      iVar3 = extraout_ECX;
    }
    pcVar5 = (char *)((iVar1 - iVar3) + param_3);
    if (local_18 < pcVar5) {
      if ((char *)(-((uint)local_18 >> 1) - 1) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar5) {
        local_18 = pcVar5;
      }
      iVar2 = FUN_0046ecd0(local_18);
      local_8 = 0;
      iVar3 = (param_2 - *(int *)(param_1 + 4)) + iVar2;
      FUN_00475660(iVar3,param_3,param_4);
      FUN_00475450(*(undefined4 *)(param_1 + 4),param_2,iVar2);
      FUN_00475450(param_2,*(undefined4 *)(param_1 + 8),iVar3 + param_3);
      local_8 = 0xffffffff;
      iVar3 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        FUN_00624159(iVar3);
      }
      *(char **)(param_1 + 0xc) = local_18 + iVar2;
      *(uint *)(param_1 + 8) = iVar2 + param_3 + (iVar1 - iVar3);
      *(int *)(param_1 + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(iVar1 - param_2) < param_3) {
      param_4 = (undefined1 *)CONCAT13(*param_4,param_4._0_3_);
      FUN_00475450(param_2,iVar1,param_2 + param_3);
      local_8 = 2;
      FUN_00475660(*(int *)(param_1 + 8),(param_2 - *(int *)(param_1 + 8)) + param_3,
                   (int)&param_4 + 3);
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
      FUN_00474410(param_2,*(int *)(param_1 + 8) - param_3,(int)&param_4 + 3);
      ExceptionList = local_10;
      return;
    }
    param_4 = (undefined1 *)CONCAT13(*param_4,param_4._0_3_);
    uVar4 = FUN_00475450(iVar1 - param_3,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_00474ec0(param_2,iVar1 - param_3,iVar1);
    FUN_00474410(param_2,param_2 + param_3,(int)&param_4 + 3);
  }
  ExceptionList = local_10;
  return;
}

