// rglSphere::rglSphere(rglVec3, float const&)  macOS 0x100919a94

void FUN_100919a94(undefined8 param_1,undefined8 param_2,undefined8 *param_3,float *param_4)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulong)param_2 >> 0x20);
  param_3[1] = 0x8ffffffff;
  param_3[2] = 0x5f5e100ffffffff;
  param_3[3] = 0xfa0a1f0005f5e100;
  *(undefined4 *)(param_3 + 4) = 0xfa0a1f00;
  param_3[8] = 0;
  *(undefined4 *)(param_3 + 9) = 0;
  *(undefined4 *)(param_3 + 7) = 0;
  param_3[6] = 0;
  param_3[5] = 0;
  *param_3 = &PTR_FUN_1012c24d0;
  param_3[10] = param_1;
  param_3[0xb] = param_2;
  param_3[0xc] = param_1;
  param_3[0xd] = param_2;
  fVar1 = *param_4;
  *(float *)(param_3 + 0xe) = fVar1;
  fVar3 = (float)param_2 - fVar1;
  param_3[6] = CONCAT44((float)((ulong)param_1 >> 0x20) - fVar1,(float)param_1 - fVar1);
  param_3[7] = CONCAT44(uVar4,fVar3);
  uVar2 = FUN_10090c450();
  param_3[8] = uVar2;
  param_3[9] = CONCAT44(uVar4,fVar3);
  return;
}

