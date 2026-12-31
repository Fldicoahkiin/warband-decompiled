// FUN_0041f8c0  Windows 0x41f8c0

void __thiscall FUN_0041f8c0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint extraout_ECX;
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b53d0;
  local_10 = ExceptionList;
  local_14 = auStack_1e + -0xe;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 0xc) - iVar4 >> 3;
  }
  if (param_3 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = iVar2 - iVar4 >> 3;
    ExceptionList = &local_10;
    puVar3 = auStack_1e + -0xe;
    if (0x1fffffffU - iVar4 < param_3) {
      ExceptionList = &local_10;
      iVar4 = FUN_004144f0();
      local_18 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    uVar1 = iVar4 + param_3;
    if (local_18 < uVar1) {
      if (0x1fffffff - (local_18 >> 1) < local_18) {
        local_18 = 0;
      }
      else {
        local_18 = local_18 + (local_18 >> 1);
      }
      if (local_18 < uVar1) {
        local_18 = uVar1;
      }
      iVar5 = FUN_00541a20(local_18,0);
      iVar4 = param_2 - *(int *)(param_1 + 4) >> 3;
      local_8 = 0;
      FUN_0041f810(iVar5 + iVar4 * 8,param_3,param_4);
      FUN_0054c350(*(undefined4 *)(param_1 + 4),param_2,iVar5);
      FUN_0054c350(param_2,*(undefined4 *)(param_1 + 8),iVar5 + (iVar4 + param_3) * 8);
      local_8 = 0xffffffff;
      iVar4 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        FUN_00624159(iVar4);
      }
      *(uint *)(param_1 + 0xc) = iVar5 + local_18 * 8;
      *(uint *)(param_1 + 8) = iVar5 + (param_3 + (iVar2 - iVar4 >> 3)) * 8;
      *(int *)(param_1 + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(iVar2 - param_2 >> 3) < param_3) {
      local_1c = *param_4;
      local_18 = param_4[1];
      FUN_0054c350(param_2,iVar2,param_3 * 8 + param_2);
      local_8 = 2;
      FUN_0041f810(*(int *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 3),&local_1c)
      ;
      local_8 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 8;
      FUN_0041f3a0(param_2,*(int *)(param_1 + 8) + param_3 * -8,&local_1c);
      ExceptionList = local_10;
      return;
    }
    local_1c = *param_4;
    local_18 = param_4[1];
    iVar4 = iVar2 + param_3 * -8;
    uVar6 = FUN_0054c350(iVar4,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_0041f3d0(param_2,iVar4,iVar2);
    FUN_0041f3a0(param_2,param_3 * 8 + param_2,&local_1c);
  }
  ExceptionList = local_10;
  return;
}

