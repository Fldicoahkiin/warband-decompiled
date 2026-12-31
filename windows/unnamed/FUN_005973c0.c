// FUN_005973c0  Windows 0x5973c0

void __thiscall FUN_005973c0(void *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *extraout_ECX;
  char *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uVar3 = param_3;
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5a40;
  local_10 = ExceptionList;
  iVar5 = *(int *)((int)param_1 + 4);
  if (iVar5 == 0) {
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)(*(int *)((int)param_1 + 0xc) - iVar5 >> 2);
  }
  if (param_3 != 0) {
    iVar2 = *(int *)((int)param_1 + 8);
    iVar5 = iVar2 - iVar5 >> 2;
    ExceptionList = &local_10;
    if (0x3fffffffU - iVar5 < param_3) {
      ExceptionList = &local_10;
      iVar5 = FUN_004144f0();
      local_18 = extraout_ECX;
    }
    pcVar1 = (char *)(iVar5 + uVar3);
    if (local_18 < pcVar1) {
      if ((char *)(0x3fffffff - ((uint)local_18 >> 1)) < local_18) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_18 + ((uint)local_18 >> 1);
      }
      if (local_18 < pcVar1) {
        local_18 = pcVar1;
      }
      param_3 = FUN_00445340(local_18);
      iVar5 = param_2 - *(int *)((int)param_1 + 4) >> 2;
      local_8 = 0;
      FUN_0041e3d0(param_3 + iVar5 * 4,uVar3,param_4);
      FUN_0041e410(param_1,*(undefined4 *)((int)param_1 + 4),param_2,param_3);
      iVar4 = param_3;
      FUN_0041e410(param_1,param_2,*(undefined4 *)((int)param_1 + 8),param_3 + (iVar5 + uVar3) * 4);
      local_8 = 0xffffffff;
      iVar5 = *(int *)((int)param_1 + 4);
      iVar2 = *(int *)((int)param_1 + 8);
      if (iVar5 != 0) {
        FUN_00624159(iVar5);
      }
      *(int *)((int)param_1 + 0xc) = iVar4 + (int)local_18 * 4;
      *(uint *)((int)param_1 + 8) = iVar4 + (uVar3 + (iVar2 - iVar5 >> 2)) * 4;
      *(int *)((int)param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(iVar2 - param_2 >> 2) < uVar3) {
      param_3 = *param_4;
      param_4 = (undefined4 *)(uVar3 * 4);
      FUN_0041e410(param_1,param_2,iVar2,(int)param_4 + param_2);
      local_8 = 2;
      FUN_0041e3d0(*(int *)((int)param_1 + 8),uVar3 - (*(int *)((int)param_1 + 8) - param_2 >> 2),
                   &param_3);
      local_8 = 0xffffffff;
      *(int *)((int)param_1 + 8) = *(int *)((int)param_1 + 8) + (int)param_4;
      FUN_0059ca80(param_2,*(int *)((int)param_1 + 8) - (int)param_4,&param_3);
      ExceptionList = local_10;
      return;
    }
    param_3 = *param_4;
    param_4 = (undefined4 *)(uVar3 * 4);
    iVar5 = iVar2 + uVar3 * -4;
    uVar6 = FUN_0041e410(param_1,iVar5,iVar2,iVar2);
    *(undefined4 *)((int)param_1 + 8) = uVar6;
    FUN_0041e2c0(param_2,iVar5,iVar2);
    FUN_0059ca80(param_2,(int)param_4 + param_2,&param_3);
  }
  ExceptionList = local_10;
  return;
}

