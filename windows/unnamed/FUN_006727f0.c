// FUN_006727f0  Windows 0x6727f0

undefined4 __thiscall FUN_006727f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  undefined4 local_8;
  
  iVar5 = 0;
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xb8)) {
    iVar1 = *(int *)(param_1 + 0xb4);
    iVar3 = 0;
    do {
      *(int *)(iVar3 + 0x4c + iVar1) = iVar6;
      iVar1 = *(int *)(param_1 + 0xb4);
      iVar6 = iVar6 + *(int *)(iVar3 + 0x14 + iVar1);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x60;
    } while (iVar4 < *(int *)(param_1 + 0xb8));
  }
  if ((int)(*(uint *)(param_1 + 0xd0) & 0x3fffffff) < iVar6) {
    FUN_00645390(param_1 + 200,iVar6,2);
  }
  uVar2 = *(uint *)(param_1 + 0xd0) & 0x3fffffff;
  if ((int)uVar2 < iVar6) {
    iVar4 = uVar2 * 2;
    if (iVar4 <= iVar6) {
      iVar4 = iVar6;
    }
    FUN_00645390(param_1 + 200,iVar4,2);
  }
  *(int *)(param_1 + 0xcc) = iVar6;
  iVar4 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0xb8)) {
    local_c = 0;
    do {
      uVar2 = 0;
      if (0 < *(int *)(local_c + 0x14 + *(int *)(param_1 + 0xb4))) {
        do {
          iVar6 = FUN_00683530(iVar4 << (0x20U - (char)*(undefined4 *)(param_1 + 0xb0) & 0x1f) |
                               uVar2,param_2,param_3 != 5,*(int *)(param_1 + 200) + iVar5 * 2);
          iVar5 = iVar5 + 1;
          if (iVar6 == 1) {
            local_8 = 1;
          }
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < *(int *)(local_c + 0x14 + *(int *)(param_1 + 0xb4)));
      }
      local_c = local_c + 0x60;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xb8));
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0xd4) = (undefined1)param_3;
  return local_8;
}

