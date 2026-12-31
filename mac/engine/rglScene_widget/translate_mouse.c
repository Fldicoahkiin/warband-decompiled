// rglScene_widget::translate_mouse(rglVec3&, rglVec3&)  macOS 0x1009fc974

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009fc974(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  undefined8 uVar7;
  float fVar10;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  
  auVar5._0_4_ = (float)_DAT_10383a180 - (float)*(undefined8 *)(param_1 + 0x1a4);
  auVar5._4_4_ = (float)((ulong)_DAT_10383a180 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_1 + 0x1a4) >> 0x20);
  auVar5._8_8_ = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulong *)(param_1 + 0x1b4);
  auVar5 = divps(auVar5,auVar8);
  fVar12 = *(float *)(param_1 + 0x4e0);
  fVar13 = *(float *)(param_1 + 0x4ec);
  uVar7 = CONCAT44(fVar13,fVar12);
  fVar12 = ((float)*(undefined8 *)(param_1 + 0x4e4) - fVar12) * auVar5._0_4_ + fVar12;
  fVar13 = ((float)((ulong)*(undefined8 *)(param_1 + 0x4e4) >> 0x20) - fVar13) * auVar5._4_4_ +
           fVar13;
  fVar1 = *(float *)(param_1 + 0x4f0);
  fVar11 = -fVar1;
  fVar2 = *(float *)(param_1 + 0x4f4);
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    auVar9._0_4_ = fVar2 * fVar12;
    auVar9._4_4_ = fVar2 * fVar13;
    auVar9._8_4_ = (auVar5._8_4_ * 0.0 + 0.0) * 0.0;
    auVar9._12_4_ = (auVar5._12_4_ * 0.0 + 0.0) * 0.0;
    auVar4._4_4_ = fVar1;
    auVar4._0_4_ = fVar1;
    auVar4._8_8_ = 0;
    auVar5 = divps(auVar9,auVar4);
    uVar7 = auVar5._0_8_;
  }
  fVar1 = *(float *)(param_1 + 0x4a8);
  fVar6 = *(float *)(param_1 + 0x4b8);
  fVar10 = *(float *)(param_1 + 0x4c8);
  fVar3 = *(float *)(param_1 + 0x4d8);
  *param_2 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x4d0) >> 0x20) +
                      fVar11 * (float)((ulong)*(undefined8 *)(param_1 + 0x4c0) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(param_1 + 0x4b0) >> 0x20) * fVar13 +
                      fVar12 * (float)((ulong)*(undefined8 *)(param_1 + 0x4a0) >> 0x20),
                      (float)*(undefined8 *)(param_1 + 0x4d0) +
                      fVar11 * (float)*(undefined8 *)(param_1 + 0x4c0) +
                      (float)*(undefined8 *)(param_1 + 0x4b0) * fVar13 +
                      fVar12 * (float)*(undefined8 *)(param_1 + 0x4a0));
  param_2[1] = CONCAT44(0x80000000,fVar11 * fVar10 + fVar6 * fVar13 + fVar1 * fVar12 + fVar3);
  fVar6 = (float)uVar7;
  fVar10 = (float)((ulong)uVar7 >> 0x20);
  fVar12 = *(float *)(param_1 + 0x4a8);
  fVar13 = *(float *)(param_1 + 0x4b8);
  fVar1 = *(float *)(param_1 + 0x4c8);
  fVar11 = *(float *)(param_1 + 0x4d8);
  *param_3 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x4d0) >> 0x20) +
                      -fVar2 * (float)((ulong)*(undefined8 *)(param_1 + 0x4c0) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(param_1 + 0x4b0) >> 0x20) * fVar10 +
                      fVar6 * (float)((ulong)*(undefined8 *)(param_1 + 0x4a0) >> 0x20),
                      (float)*(undefined8 *)(param_1 + 0x4d0) +
                      -fVar2 * (float)*(undefined8 *)(param_1 + 0x4c0) +
                      (float)*(undefined8 *)(param_1 + 0x4b0) * fVar10 +
                      fVar6 * (float)*(undefined8 *)(param_1 + 0x4a0));
  param_3[1] = (ulong)(uint)(((fVar13 * fVar10 + fVar12 * fVar6) - fVar2 * fVar1) + fVar11);
  return;
}

