// Mission::issue_order_to_group(int const&, int const&)  Windows 0x4ee170

uint __thiscall FUN_004ee170(int param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  int local_4;
  
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (*param_2 >> 4) * 4) + 0x7b8 +
                  (*param_2 & 0xf) * 0x6200);
  if (DAT_00dd8048 == 0) {
    if ((iVar5 < 0) || (7 < iVar5)) {
      iVar5 = 7;
    }
  }
  else if ((iVar5 < 0) || (0xfa < iVar5)) {
    iVar5 = 0xfa;
  }
  local_4 = iVar5;
  if (DAT_00dd8048 != 1) {
    FUN_004b4350();
  }
  uVar1 = param_3;
  iVar4 = *(int *)(param_1 + 0xa2b4 + iVar5 * 0x14) - *(int *)(param_1 + 0xa2b0 + iVar5 * 0x14);
  param_1 = param_1 + iVar5 * 0x14;
  uVar3 = iVar4 * 0x3d3fa421;
  local_8 = 0;
  if (iVar4 / 0x10b8 + (iVar4 >> 0x1f) != iVar4 >> 0x1f) {
    do {
      uVar2 = local_8;
      if (*(uint *)(local_8 * 0x10b8 + *(int *)(param_1 + 0xa2b0)) == *param_2) {
        FUN_004ed900(&local_4,&local_8,uVar1);
      }
      uVar3 = (*(int *)(param_1 + 0xa2b4) - *(int *)(param_1 + 0xa2b0)) / 0x10b8;
      local_8 = uVar2 + 1;
    } while (local_8 < uVar3);
  }
  if (DAT_00dd8048 != 1) {
    param_3 = 0xffffffff;
    uVar3 = FUN_004e74d0(&local_4,&param_3,param_2,uVar1);
  }
  return uVar3;
}

