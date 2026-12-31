// FUN_004fe350  Windows 0x4fe350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004fe350(undefined4 *param_1)

{
  float fVar1;
  float10 fVar2;
  undefined4 local_20;
  undefined4 local_1c;
  float local_10;
  float local_c;
  float local_8;
  
  *param_1 = 0;
  param_1[1] = 0x3f000000;
  local_20 = 0;
  local_1c = 0;
  fVar2 = (float10)_DAT_008b84d0;
  param_1[2] = 0;
  param_1[3] = 0;
  fVar1 = (float)(fVar2 / (float10)100000.0);
  local_c = 0.0;
  local_8 = 0.0;
  local_10 = fVar1;
  FUN_004263e0(0x42c00000,0x3f266666,4,0,&local_10,&local_20);
  *param_1 = local_20;
  local_10 = 713.0;
  local_8 = 973.0;
  local_c = fVar1;
  FUN_004263e0(0x42900000,0x3f2147ae,4,0,&local_10,&local_20);
  param_1[1] = local_20;
  local_10 = -125.0;
  local_c = 6337.0;
  local_8 = fVar1;
  FUN_004263e0(0x41c00000,0x3f2147ae,4,0,&local_10,&local_20);
  param_1[3] = local_1c;
  param_1[2] = local_20;
  return param_1;
}

