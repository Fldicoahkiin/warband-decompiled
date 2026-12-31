// FUN_10089f030  macOS 0x10089f030

void FUN_10089f030(float param_1,long param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar15 = *(float *)(param_2 + 0x30);
  fVar11 = *(float *)(param_2 + 0x34);
  fVar14 = *(float *)(param_2 + 0x38);
  fVar4 = fVar14 * param_3[8] + fVar11 * param_3[4] + fVar15 * *param_3 + param_3[0xc];
  fVar5 = fVar14 * param_3[9] + fVar11 * param_3[5] + fVar15 * param_3[1] + param_3[0xd];
  fVar6 = fVar14 * param_3[10] + fVar11 * param_3[6] + fVar15 * param_3[2] + param_3[0xe];
  fVar7 = fVar14 * param_3[0xb] + fVar11 * param_3[7] + fVar15 * param_3[3] + param_3[0xf];
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  fVar15 = *(float *)(param_2 + 0x20);
  fVar11 = *(float *)(param_2 + 0x24);
  fVar14 = *(float *)(param_2 + 0x28);
  fVar8 = fVar14 * param_3[8] + fVar11 * param_3[4] + fVar15 * *param_3 + param_3[0xc];
  fVar9 = fVar14 * param_3[9] + fVar11 * param_3[5] + fVar15 * param_3[1] + param_3[0xd];
  fVar10 = fVar14 * param_3[10] + fVar11 * param_3[6] + fVar15 * param_3[2] + param_3[0xe];
  fVar11 = fVar14 * param_3[0xb] + fVar11 * param_3[7] + fVar15 * param_3[3] + param_3[0xf];
  fVar15 = fVar8;
  if (fVar4 <= fVar8) {
    fVar15 = fVar4;
  }
  auVar16._4_4_ = fVar8;
  auVar16._0_4_ = fVar9;
  auVar16._8_4_ = fVar8;
  auVar16._12_4_ = fVar8;
  if (fVar5 <= fVar9) {
    auVar16._0_4_ = fVar5;
  }
  fVar14 = fVar10;
  if (fVar6 <= fVar10) {
    fVar14 = fVar6;
  }
  uVar12 = CONCAT44(fVar8,fVar11);
  auVar2._8_4_ = fVar8;
  auVar2._0_8_ = uVar12;
  auVar2._12_4_ = fVar8;
  if (fVar7 <= fVar11) {
    auVar13._4_12_ = auVar2._4_12_;
    auVar13._0_4_ = fVar7;
    uVar12 = auVar13._0_8_;
  }
  param_4[3] = (float)uVar12;
  *param_4 = fVar15 - param_1;
  param_4[1] = auVar16._0_4_ - param_1;
  param_4[2] = fVar14 - param_1;
  if (fVar8 <= fVar4) {
    fVar8 = fVar4;
  }
  if (fVar9 <= fVar5) {
    fVar9 = fVar5;
  }
  if (fVar10 <= fVar6) {
    fVar10 = fVar6;
  }
  if (fVar11 <= fVar7) {
    fVar11 = fVar7;
  }
  param_4[4] = fVar8 + param_1;
  param_4[5] = fVar9 + param_1;
  param_4[6] = fVar10 + param_1;
  param_4[7] = fVar11 + 0.0;
  if (*(long *)puVar3 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

