// hkpGskBaseAgent::calcSeparatingNormal(hkpCdBody const&, hkpCdBody const&, float, hkpGsk&, hkVector4f&)  Windows 0x69fc10

void FUN_0069fc10(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  FUN_006450c0(param_1[2],param_2[2]);
  FUN_00709bd0(iVar2,iVar1,local_50,&local_60);
  pfVar3 = (float *)param_1[2];
  *param_5 = local_5c * pfVar3[4] + local_60 * *pfVar3 + local_58 * pfVar3[8];
  param_5[1] = pfVar3[9] * local_58 + pfVar3[1] * local_60 + pfVar3[5] * local_5c;
  param_5[2] = local_58 * pfVar3[10] + pfVar3[6] * local_5c + pfVar3[2] * local_60;
  param_5[3] = 0.0;
  param_5[3] = (local_54 - *(float *)(iVar2 + 0x10)) - *(float *)(iVar1 + 0x10);
  return;
}

