// hkpMeshWeldingUtility::calcAngleFromVertices(hkVector4f const*, float&, float&)  Windows 0x682440

float FUN_00682440(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar1 = param_1 + 4;
  FUN_00681f40(param_1,pfVar1,param_1 + 8,&local_20);
  FUN_00681f40(pfVar1,param_1,param_1 + 0xc,&local_30);
  fVar2 = *pfVar1 - *param_1;
  fVar3 = param_1[5] - param_1[1];
  fVar4 = param_1[6] - param_1[2];
  fVar5 = 0.0;
  if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 != 0.0) {
    fVar6 = (float10)FUN_00623ff0();
    fVar5 = 1.0 / (float)fVar6;
  }
  *param_2 = local_28 * (local_1c * fVar5 * fVar2 - local_20 * fVar5 * fVar3) +
             local_2c * (local_20 * fVar5 * fVar4 - fVar5 * fVar2 * local_18) +
             local_30 * (fVar5 * fVar3 * local_18 - fVar5 * fVar4 * local_1c);
  fVar2 = local_20 * local_30 + local_1c * local_2c + local_28 * local_18;
  *param_3 = fVar2;
  fVar6 = (float10)FUN_007568b0(*param_2,fVar2);
  return (float)fVar6;
}

