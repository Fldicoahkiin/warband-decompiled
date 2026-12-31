// FUN_00777b70  Windows 0x777b70

ushort FUN_00777b70(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  
  fVar2 = (param_3[1] - param_2[1]) * (param_4[2] - param_2[2]) -
          (param_3[2] - param_2[2]) * (param_4[1] - param_2[1]);
  fVar1 = (*param_4 - *param_2) * (param_3[2] - param_2[2]) -
          (*param_3 - *param_2) * (param_4[2] - param_2[2]);
  fVar3 = (param_4[1] - param_2[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_4 - *param_2);
  fVar4 = *param_2 - *param_1;
  fVar5 = *param_3 - *param_1;
  fVar6 = fVar1 * (fVar5 * (param_2[2] - param_1[2]) - fVar4 * (param_3[2] - param_1[2])) +
          fVar2 * ((param_2[1] - param_1[1]) * (param_3[2] - param_1[2]) -
                  (param_2[2] - param_1[2]) * (param_3[1] - param_1[1])) +
          fVar3 * ((param_3[1] - param_1[1]) * fVar4 - (param_2[1] - param_1[1]) * fVar5);
  uVar7 = (ushort)(param_5 < fVar6) << 8 | (ushort)(NAN(param_5) || NAN(fVar6)) << 10 |
          (ushort)(param_5 == fVar6) << 0xe;
  if (param_5 < fVar6 || (param_5 == fVar6) != 0) {
    fVar6 = *param_4 - *param_1;
    fVar5 = ((param_4[1] - param_1[1]) * fVar5 - (param_3[1] - param_1[1]) * fVar6) * fVar3 +
            ((param_4[2] - param_1[2]) * (param_3[1] - param_1[1]) -
            (param_4[1] - param_1[1]) * (param_3[2] - param_1[2])) * fVar2 +
            ((param_3[2] - param_1[2]) * fVar6 - (param_4[2] - param_1[2]) * fVar5) * fVar1;
    if (fVar5 < param_5) {
      return (ushort)(byte)(fVar5 < param_5 |
                            (byte)((ushort)((ushort)(NAN(fVar5) || NAN(param_5)) << 10) >> 8) |
                           (byte)((ushort)((ushort)(fVar5 == param_5) << 0xe) >> 8)) << 8;
    }
    fVar1 = fVar3 * ((param_2[1] - param_1[1]) * fVar6 - (param_4[1] - param_1[1]) * fVar4) +
            (fVar4 * (param_4[2] - param_1[2]) - fVar6 * (param_2[2] - param_1[2])) * fVar1 +
            ((param_2[2] - param_1[2]) * (param_4[1] - param_1[1]) -
            (param_2[1] - param_1[1]) * (param_4[2] - param_1[2])) * fVar2;
    uVar7 = (ushort)(fVar1 < param_5) << 8 | (ushort)(NAN(fVar1) || NAN(param_5)) << 10 |
            (ushort)(fVar1 == param_5) << 0xe;
    if (fVar1 >= param_5) {
      return CONCAT11((char)(uVar7 >> 8),1);
    }
  }
  return uVar7;
}

