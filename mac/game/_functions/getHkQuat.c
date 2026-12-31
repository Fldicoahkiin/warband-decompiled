// getHkQuat(hkQuaternionf&, rglMat3)  macOS 0x1008e30e4

void FUN_1008e30e4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float local_28 [4];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar8 = *param_2;
  fVar1 = param_2[5];
  fVar2 = param_2[10];
  fVar9 = fVar8 + fVar1 + fVar2;
  if (fVar9 <= 0.0) {
    lVar6 = 0;
    if (fVar8 < fVar1) {
      lVar6 = 0x14;
    }
    uVar7 = 2;
    if (fVar2 < *(float *)((long)param_2 + lVar6) || fVar2 == *(float *)((long)param_2 + lVar6)) {
      uVar7 = (ulong)(fVar8 < fVar1);
    }
    iVar3 = *(int *)(&DAT_100b4d8d8 + uVar7 * 4);
    iVar4 = *(int *)(&DAT_100b4d8d8 + (long)iVar3 * 4);
    uVar5 = (uint)uVar7;
    fVar8 = SQRT((param_2[uVar5 * 5] - (param_2[(uint)(iVar3 * 5)] + param_2[(uint)(iVar4 * 5)])) +
                 1.0);
    *(float *)(uVar7 * 4 | (ulong)local_28) = fVar8 * 0.5;
    fVar8 = (float)(~-(uint)(fVar8 != 0.0) & (uint)fVar8 |
                   (uint)(0.5 / fVar8) & -(uint)(fVar8 != 0.0));
    local_28[3] = (param_2[(uint)(iVar4 + iVar3 * 4)] - param_2[(uint)(iVar3 + iVar4 * 4)]) * fVar8;
    local_28[iVar3] = (param_2[iVar3 + uVar5 * 4] + param_2[iVar3 * 4 | uVar5]) * fVar8;
    local_28[iVar4] = (param_2[iVar4 + uVar5 * 4] + param_2[iVar4 * 4 | uVar5]) * fVar8;
    param_1[1] = local_28[0];
    param_1[2] = local_28[1];
    param_1[3] = local_28[2];
    *param_1 = local_28[3];
  }
  else {
    fVar8 = SQRT(fVar9 + 1.0);
    *param_1 = fVar8 * 0.5;
    fVar8 = 0.5 / fVar8;
    param_1[1] = (param_2[6] - param_2[9]) * fVar8;
    param_1[2] = (param_2[8] - param_2[2]) * fVar8;
    param_1[3] = (param_2[1] - param_2[4]) * fVar8;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

