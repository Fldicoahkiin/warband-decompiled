// _hkInternalConstraintUtils_calcRelativeAngle  macOS 0x10082ad30

void FUN_10082ad30(float *param_1,undefined1 (*param_2) [16],float *param_3,float *param_4,
                  undefined8 *param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  
  fVar2 = *(float *)*param_2 + *param_1;
  fVar5 = *(float *)(*param_2 + 4) + param_1[1];
  fVar7 = *(float *)(*param_2 + 8) + param_1[2];
  fVar4 = fVar7 * fVar7 + fVar5 * fVar5 + fVar2 * fVar2;
  if ((fVar4 <= 0.0) || (fVar4 = SQRT(fVar4), fVar4 <= 1e-16)) {
    auVar6 = *param_2;
  }
  else {
    fVar1 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4
                   );
    fVar1 = (2.0 - fVar4 * fVar1) * fVar1;
    fVar1 = (2.0 - fVar4 * fVar1) * fVar1;
    fVar1 = (2.0 - fVar4 * fVar1) * fVar1;
    auVar6._0_4_ = fVar1 * fVar2;
    auVar6._4_4_ = fVar1 * fVar5;
    auVar6._8_4_ = fVar1 * fVar7;
    auVar6._12_4_ = fVar1 * (*(float *)(*param_2 + 0xc) + param_1[3]);
  }
  fVar4 = auVar6._0_4_;
  fVar7 = auVar6._4_4_;
  fVar1 = auVar6._8_4_;
  fVar5 = fVar7 * param_4[2] - fVar1 * param_4[1];
  fVar8 = fVar1 * *param_4 - param_4[2] * fVar4;
  fVar2 = param_4[1] * fVar4 - *param_4 * fVar7;
  uVar3 = _atan2f(fVar2 * param_3[2] + fVar8 * param_3[1] + fVar5 * *param_3,
                  (fVar7 * fVar5 - fVar4 * fVar8) * param_3[2] +
                  (fVar4 * fVar2 - fVar1 * fVar5) * param_3[1] +
                  (fVar1 * fVar8 - fVar7 * fVar2) * *param_3);
  *param_6 = uVar3;
  local_28 = auVar6._0_8_;
  uStack_20 = auVar6._8_8_;
  *param_5 = local_28;
  param_5[1] = uStack_20;
  return;
}

