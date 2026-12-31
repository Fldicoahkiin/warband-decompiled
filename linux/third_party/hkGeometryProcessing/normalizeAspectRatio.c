// hkGeometryProcessing::normalizeAspectRatio(hkAabb&)  Linux 0x13b05a0

/* WARNING: Removing unreachable block (ram,0x013b05e9) */
/* hkGeometryProcessing::normalizeAspectRatio(hkAabb&) */

void hkGeometryProcessing::normalizeAspectRatio(hkAabb *param_1)

{
  float fVar1;
  float fVar3;
  float fVar4;
  undefined1 auVar2 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar1 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * (float)0x3f000000;
  fVar3 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * (float)0x3f000000;
  fVar4 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * (float)0x3f000000;
  fVar5 = (*(float *)(param_1 + 0x10) + *(float *)param_1) * (float)0x3f000000;
  fVar6 = (*(float *)(param_1 + 0x14) + *(float *)(param_1 + 4)) * (float)0x3f000000;
  fVar7 = (*(float *)(param_1 + 0x18) + *(float *)(param_1 + 8)) * (float)0x3f000000;
  fVar8 = (*(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0xc)) * (float)0x3f000000;
  auVar2._8_4_ = ABS(fVar4);
  auVar9._0_8_ = CONCAT44(fVar3,fVar3) & 0x7fffffff7fffffff;
  auVar9._8_4_ = ABS(fVar3);
  auVar9._12_4_ = ABS(fVar3);
  auVar10._8_4_ = ABS(fVar1);
  auVar10._0_8_ = CONCAT44(fVar1,fVar1) & 0x7fffffff7fffffff;
  auVar10._12_4_ = ABS(fVar1);
  auVar10 = maxps(auVar9,auVar10);
  auVar2._0_8_ = CONCAT44(fVar4,fVar4) & 0x7fffffff7fffffff;
  auVar2._12_4_ = auVar2._8_4_;
  auVar10 = maxps(auVar2,auVar10);
  *(float *)param_1 = fVar5 - auVar10._0_4_;
  *(float *)(param_1 + 4) = fVar6 - auVar10._4_4_;
  *(float *)(param_1 + 8) = fVar7 - auVar10._8_4_;
  *(float *)(param_1 + 0xc) = fVar8 - 0.0;
  *(float *)(param_1 + 0x10) = auVar10._0_4_ + fVar5;
  *(float *)(param_1 + 0x14) = auVar10._4_4_ + fVar6;
  *(float *)(param_1 + 0x18) = auVar10._8_4_ + fVar7;
  *(float *)(param_1 + 0x1c) = fVar8 + 0.0;
  return;
}

