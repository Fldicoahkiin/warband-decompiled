// _hkBallSocketConstraintBuildJacobian_noSchema_noProj  macOS 0x1007686b0

void FUN_1007686b0(float param_1,long param_2,long param_3,float *param_4,float *param_5,
                  float *param_6,float *param_7,undefined8 *param_8)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar1 = *(undefined8 *)(param_6 + 2);
  *param_8 = *(undefined8 *)param_6;
  param_8[1] = uVar1;
  fVar5 = *param_4 - *(float *)(param_2 + 0x70);
  fVar2 = param_4[1] - *(float *)(param_2 + 0x74);
  fVar4 = param_4[2] - *(float *)(param_2 + 0x78);
  fVar9 = *param_5 - *(float *)(param_3 + 0x70);
  fVar10 = param_5[1] - *(float *)(param_3 + 0x74);
  fVar6 = param_5[2] - *(float *)(param_3 + 0x78);
  fVar11 = param_6[2];
  fVar7 = *param_6;
  fVar3 = param_6[1];
  fVar8 = fVar2 * fVar11 - fVar4 * fVar3;
  fVar4 = fVar4 * fVar7 - fVar5 * fVar11;
  fVar2 = fVar5 * fVar3 - fVar2 * fVar7;
  fVar13 = fVar6 * fVar3 - fVar10 * fVar11;
  fVar12 = fVar11 * fVar9 - fVar6 * fVar7;
  fVar11 = fVar10 * fVar7 - fVar9 * fVar3;
  fVar7 = *(float *)(param_2 + 0x40) * fVar8;
  *(float *)(param_8 + 2) = fVar7;
  fVar5 = *(float *)(param_2 + 0x44) * fVar8;
  *(float *)((long)param_8 + 0x14) = fVar5;
  fVar6 = *(float *)(param_2 + 0x48) * fVar8;
  *(float *)(param_8 + 3) = fVar6;
  fVar8 = fVar8 * *(float *)(param_2 + 0x4c);
  *(float *)((long)param_8 + 0x1c) = fVar8;
  fVar7 = *(float *)(param_2 + 0x50) * fVar4 + fVar7;
  *(float *)(param_8 + 2) = fVar7;
  fVar5 = *(float *)(param_2 + 0x54) * fVar4 + fVar5;
  *(float *)((long)param_8 + 0x14) = fVar5;
  fVar6 = *(float *)(param_2 + 0x58) * fVar4 + fVar6;
  *(float *)(param_8 + 3) = fVar6;
  fVar8 = fVar4 * *(float *)(param_2 + 0x5c) + fVar8;
  *(float *)((long)param_8 + 0x1c) = fVar8;
  fVar7 = *(float *)(param_2 + 0x60) * fVar2 + fVar7;
  *(float *)(param_8 + 2) = fVar7;
  fVar5 = *(float *)(param_2 + 100) * fVar2 + fVar5;
  *(float *)((long)param_8 + 0x14) = fVar5;
  fVar6 = *(float *)(param_2 + 0x68) * fVar2 + fVar6;
  *(float *)(param_8 + 3) = fVar6;
  *(float *)((long)param_8 + 0x1c) = fVar2 * *(float *)(param_2 + 0x6c) + fVar8;
  fVar3 = *(float *)(param_3 + 0x40) * fVar13;
  *(float *)(param_8 + 4) = fVar3;
  fVar2 = *(float *)(param_3 + 0x44) * fVar13;
  *(float *)((long)param_8 + 0x24) = fVar2;
  fVar4 = *(float *)(param_3 + 0x48) * fVar13;
  *(float *)(param_8 + 5) = fVar4;
  fVar13 = fVar13 * *(float *)(param_3 + 0x4c);
  *(float *)((long)param_8 + 0x2c) = fVar13;
  fVar3 = *(float *)(param_3 + 0x50) * fVar12 + fVar3;
  *(float *)(param_8 + 4) = fVar3;
  fVar2 = *(float *)(param_3 + 0x54) * fVar12 + fVar2;
  *(float *)((long)param_8 + 0x24) = fVar2;
  fVar4 = *(float *)(param_3 + 0x58) * fVar12 + fVar4;
  *(float *)(param_8 + 5) = fVar4;
  fVar13 = fVar12 * *(float *)(param_3 + 0x5c) + fVar13;
  *(float *)((long)param_8 + 0x2c) = fVar13;
  fVar3 = *(float *)(param_3 + 0x60) * fVar11 + fVar3;
  *(float *)(param_8 + 4) = fVar3;
  fVar2 = *(float *)(param_3 + 100) * fVar11 + fVar2;
  *(float *)((long)param_8 + 0x24) = fVar2;
  fVar4 = *(float *)(param_3 + 0x68) * fVar11 + fVar4;
  *(float *)(param_8 + 5) = fVar4;
  *(float *)((long)param_8 + 0x2c) = fVar11 * *(float *)(param_3 + 0x6c) + fVar13;
  fVar11 = *(float *)(param_2 + 0x3c) + *(float *)(param_3 + 0x3c);
  if (fVar11 <= 1.4210855e-14) {
    fVar11 = 1.4210855e-14;
  }
  fVar11 = fVar2 * fVar2 * *(float *)(param_3 + 0x34) + fVar5 * fVar5 * *(float *)(param_2 + 0x34) +
           fVar3 * fVar3 * *(float *)(param_3 + 0x30) + fVar7 * fVar7 * *(float *)(param_2 + 0x30) +
           fVar4 * fVar4 * *(float *)(param_3 + 0x38) + fVar6 * fVar6 * *(float *)(param_2 + 0x38) +
           fVar11;
  *(float *)((long)param_8 + 0x2c) = fVar11;
  fVar7 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                 0x7f000000U - (int)fVar11);
  fVar7 = (2.0 - fVar11 * fVar7) * fVar7;
  fVar7 = (2.0 - fVar11 * fVar7) * fVar7;
  *(float *)((long)param_8 + 0x1c) = (2.0 - fVar11 * fVar7) * fVar7 * param_1;
  *(float *)((long)param_8 + 0xc) =
       ((param_5[2] - param_4[2]) * param_6[2] +
       (param_5[1] - param_4[1]) * param_6[1] + (*param_5 - *param_4) * *param_6) * *param_7;
  return;
}

