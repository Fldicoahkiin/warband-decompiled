// FUN_1007e9a50  macOS 0x1007e9a50

void FUN_1007e9a50(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  *(float *)(param_1 + 0xdc) = (2.0 - fVar1 * fVar2) * fVar2;
  return;
}

