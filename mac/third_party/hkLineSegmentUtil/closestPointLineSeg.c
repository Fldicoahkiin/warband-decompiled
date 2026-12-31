// hkLineSegmentUtil::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestPointLineSegResult&)  macOS 0x100809840

undefined8 FUN_100809840(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *param_2;
  fVar9 = *param_3 - fVar1;
  fVar8 = param_3[1] - param_2[1];
  fVar10 = param_3[2] - param_2[2];
  fVar6 = fVar10 * (param_1[2] - param_2[2]) +
          fVar8 * (param_1[1] - param_2[1]) + fVar9 * (*param_1 - fVar1);
  fVar7 = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
  if (fVar6 <= 0.0) {
    uVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_4 = *(undefined8 *)param_2;
    *(undefined8 *)(param_4 + 2) = uVar4;
    return 8;
  }
  if (fVar6 < fVar7) {
    fVar2 = param_3[3];
    fVar3 = param_2[3];
    fVar5 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7
                   );
    fVar5 = (2.0 - fVar7 * fVar5) * fVar5;
    fVar5 = (2.0 - fVar7 * fVar5) * fVar5;
    fVar6 = (2.0 - fVar7 * fVar5) * fVar5 * fVar6;
    *param_4 = fVar1 + fVar9 * fVar6;
    param_4[1] = fVar8 * fVar6 + param_2[1];
    param_4[2] = fVar10 * fVar6 + param_2[2];
    param_4[3] = fVar6 * (fVar2 - fVar3) + param_2[3];
    return 0;
  }
  uVar4 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)param_4 = *(undefined8 *)param_3;
  *(undefined8 *)(param_4 + 2) = uVar4;
  return 4;
}

