// hkpMoppDefaultSplitter::resortAxis(hkpMoppTreeInternalNode const*, int*, float*)  macOS 0x10073e780

void FUN_10073e780(long param_1,long param_2,uint *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_14 [3];
  long local_8;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_8 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 == 0) {
    *param_3 = 0;
    param_3[1] = 1;
    param_3[2] = 2;
    *param_4 = 0;
    *(undefined4 *)(param_4 + 1) = 0;
  }
  else {
    lVar1 = *(long *)(param_2 + 0x68);
    lVar2 = *(long *)(param_1 + 0x68);
    fVar7 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10);
    if (lVar1 == lVar2) {
      fVar7 = fVar7 * 0.66;
    }
    local_14[0] = fVar7;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    local_14[1] = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x18);
    if (lVar1 == lVar2 + 0x20) {
      local_14[1] = local_14[1] * 0.66;
    }
    uVar6 = (uint)(fVar7 < local_14[1]);
    fVar8 = local_14[1];
    if (local_14[1] <= fVar7) {
      fVar8 = fVar7;
    }
    local_14[2] = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x20);
    if (lVar1 == lVar2 + 0x40) {
      local_14[2] = local_14[2] * 0.66;
    }
    if (fVar8 < local_14[2]) {
      uVar6 = 2;
      fVar8 = local_14[2];
    }
    uVar4 = uVar6 + 1 + ((uVar6 + 1) / 3) * -3;
    uVar5 = uVar6 + 2 + ((uVar6 + 2) / 3) * -3;
    *param_3 = uVar6;
    *(undefined4 *)param_4 = 0;
    fVar7 = local_14[uVar4];
    fVar9 = local_14[uVar5];
    if (fVar9 <= fVar7) {
      param_3[1] = uVar4;
      fVar7 = (fVar8 - fVar7) / fVar8;
      *(float *)((long)param_4 + 4) = fVar7 * fVar7 * fVar7 * 16.0 * 0.05;
      param_3[2] = uVar5;
      fVar8 = (fVar8 - fVar9) / fVar8;
      fVar8 = fVar8 * fVar8 * fVar8;
    }
    else {
      param_3[1] = uVar5;
      fVar9 = (fVar8 - fVar9) / fVar8;
      *(float *)((long)param_4 + 4) = fVar9 * fVar9 * fVar9 * 16.0 * 0.05;
      param_3[2] = uVar4;
      fVar8 = (fVar8 - fVar7) / fVar8;
      fVar8 = fVar8 * fVar8 * fVar8;
    }
    *(float *)(param_4 + 1) = fVar8 * 16.0 * 0.05;
  }
  if (*(long *)puVar3 != local_8) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

