// FUN_1007d6650  macOS 0x1007d6650

void FUN_1007d6650(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= param_2[5]) {
    fVar1 = param_2[5];
  }
  if (fVar1 <= param_2[10]) {
    fVar1 = param_2[10];
  }
  fVar2 = 0.0;
  if ((fVar1 != 0.0) || (NAN(fVar1))) {
    fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  }
  *(float *)(param_1 + 0xd0) = fVar2;
  *(float *)(param_1 + 0xd4) = fVar2;
  *(float *)(param_1 + 0xd8) = fVar2;
  return;
}

