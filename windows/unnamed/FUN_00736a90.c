// FUN_00736a90  Windows 0x736a90

undefined4 FUN_00736a90(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_2 * 0.33333334;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar4 * (fVar2 * fVar2 + fVar3 * fVar3);
    param_3[0xd] = fVar4 * (fVar1 * fVar1 + fVar3 * fVar3);
    param_3[0x12] = (fVar1 * fVar1 + fVar2 * fVar2) * fVar4;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = fVar2 * fVar1 * fVar3 * 8.0;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}

