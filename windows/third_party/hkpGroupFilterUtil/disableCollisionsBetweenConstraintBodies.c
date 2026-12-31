// hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(hkpConstraintInstance const* const*, int, int)  Windows 0x73ce70

void FUN_0073ce70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  int local_10;
  
  local_14 = 0;
  local_10 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + local_10 * 4);
      iVar2 = *(int *)(iVar1 + 0x14);
      iVar1 = *(int *)(iVar1 + 0x18);
      if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) && (iVar1 != 0)) &&
         (*(int *)(iVar1 + 0x10) != 0)) {
        uVar3 = *(uint *)(iVar2 + 0x2c);
        uVar4 = *(uint *)(iVar1 + 0x2c);
        uVar5 = uVar3 >> 5 & 0x1f;
        uVar7 = uVar4 >> 5 & 0x1f;
        uVar8 = uVar3 >> 10 & 0x1f;
        if (uVar5 == 0) {
          uVar5 = local_14;
          local_14 = local_14 + 1;
        }
        if (uVar7 == 0) {
          uVar7 = local_14;
          local_14 = local_14 + 1;
        }
        if (uVar8 == 0) {
          uVar6 = uVar4 >> 10 & 0x1f;
          uVar8 = uVar7;
        }
        else {
          uVar6 = uVar5;
        }
        *(uint *)(iVar2 + 0x2c) = ((param_3 << 6 | uVar8) << 5 | uVar5) << 5 | uVar3 & 0x1f;
        *(uint *)(iVar1 + 0x2c) = ((param_3 << 6 | uVar6) << 5 | uVar7) << 5 | uVar4 & 0x1f;
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return;
}

