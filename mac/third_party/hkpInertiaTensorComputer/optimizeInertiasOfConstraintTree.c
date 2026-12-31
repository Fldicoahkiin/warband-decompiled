// hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(hkpConstraintInstance* const*, int, hkpRigidBody*, float)  macOS 0x10081bb90

void FUN_10081bb90(undefined4 param_1,ulong param_2,uint param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined4 local_48 [2];
  ulong local_40;
  uint local_38;
  uint local_34;
  ulong local_30;
  uint local_28;
  
  local_40 = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_28 = param_3;
  if (param_3 == 0) {
    local_34 = 0x80000000;
    local_30 = 0;
    goto LAB_10081bcd7;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = param_3 * 8 + 0x7f & 0xffffff80;
  if (*(int *)((long)pvVar4 + 0x10) < (int)uVar10) {
LAB_10081bbff:
    local_30 = FUN_1008137f0(pvVar4);
  }
  else {
    local_30 = *(ulong *)((long)pvVar4 + 0x18);
    uVar8 = (long)(int)uVar10 + local_30;
    if (*(ulong *)((long)pvVar4 + 0x20) < uVar8) goto LAB_10081bbff;
    *(ulong *)((long)pvVar4 + 0x18) = uVar8;
  }
  local_34 = param_3 | 0x80000000;
  if (0 < (int)param_3) {
    uVar11 = (ulong)(param_3 - 1);
    uVar9 = uVar11 + 1 & 0x1fffffffc;
    uVar8 = 0;
    if ((uVar9 != 0) &&
       ((param_2 + uVar11 * 8 < local_30 || (uVar8 = 0, local_30 + uVar11 * 8 < param_2)))) {
      uVar8 = 0;
      do {
        puVar6 = (undefined8 *)(param_2 + uVar8 * 8);
        uVar1 = puVar6[1];
        puVar5 = (undefined8 *)(param_2 + 0x10 + uVar8 * 8);
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        puVar5 = (undefined8 *)(local_30 + uVar8 * 8);
        *puVar5 = *puVar6;
        puVar5[1] = uVar1;
        puVar6 = (undefined8 *)(local_30 + 0x10 + uVar8 * 8);
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        uVar8 = uVar8 + 4;
      } while (uVar9 != uVar8);
      uVar8 = uVar9;
    }
    if (uVar11 + 1 != uVar8) {
      puVar6 = (undefined8 *)(param_2 + uVar8 * 8);
      iVar7 = param_3 - (int)uVar8;
      puVar5 = (undefined8 *)(local_30 + uVar8 * 8);
      do {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    local_38 = param_3;
  }
LAB_10081bcd7:
  local_48[0] = param_1;
  local_40 = local_30;
  FUN_10081bd90(&local_40,param_4,local_48);
  uVar10 = local_28;
  uVar9 = local_30;
  uVar8 = local_40;
  if (local_30 == local_40) {
    local_38 = 0;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = uVar10 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar10) ||
      ((long)(int)uVar10 + uVar9 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(ulong *)((long)pvVar4 + 0x28) == uVar9)) {
    FUN_100813ba0(pvVar4,uVar9);
  }
  else {
    *(ulong *)((long)pvVar4 + 0x18) = uVar9;
  }
  local_38 = 0;
  if ((int)local_34 < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010081bd7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,uVar8,local_34 << 3);
  return;
}

