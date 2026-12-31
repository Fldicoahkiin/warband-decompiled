// hkpGskBaseAgent::calcSeparatingNormal(hkpCdBody const&, hkpCdBody const&, float, hkpGsk&, hkVector4f&)  macOS 0x1008cd4f0

void FUN_1008cd4f0(long *param_1,long *param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78 [18];
  
  lVar2 = *param_1;
  lVar3 = *param_2;
  FUN_100804800(local_78,(float *)param_1[2],(float *)param_2[2]);
  FUN_1007850e0(param_3,lVar2,lVar3,local_78,&local_88);
  pfVar4 = (float *)param_1[2];
  fVar5 = *pfVar4;
  *param_4 = fVar5 * local_88;
  fVar6 = pfVar4[1];
  param_4[1] = fVar6 * local_88;
  fVar7 = pfVar4[2];
  param_4[2] = fVar7 * local_88;
  fVar1 = pfVar4[3];
  param_4[3] = local_88 * fVar1;
  fVar8 = pfVar4[4] * local_84 + fVar5 * local_88;
  *param_4 = fVar8;
  fVar6 = pfVar4[5] * local_84 + fVar6 * local_88;
  param_4[1] = fVar6;
  fVar7 = pfVar4[6] * local_84 + fVar7 * local_88;
  param_4[2] = fVar7;
  fVar5 = local_84 * pfVar4[7] + local_88 * fVar1;
  param_4[3] = fVar5;
  *param_4 = pfVar4[8] * local_80 + fVar8;
  param_4[1] = pfVar4[9] * local_80 + fVar6;
  param_4[2] = pfVar4[10] * local_80 + fVar7;
  param_4[3] = local_80 * pfVar4[0xb] + fVar5;
  param_4[3] = (local_7c - *(float *)(lVar2 + 0x18)) - *(float *)(lVar3 + 0x18);
  return;
}

