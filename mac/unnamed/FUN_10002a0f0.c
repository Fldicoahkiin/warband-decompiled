// FUN_10002a0f0  macOS 0x10002a0f0

float FUN_10002a0f0(long param_1,long param_2,long param_3)

{
  float fVar1;
  float fVar2;
  
  if ((*(char *)(param_2 + 0xe8) == '\0') || (*(char *)(param_1 + 0x18) == '\0')) {
    fVar2 = *(float *)(param_3 + 0x10);
  }
  else {
    fVar2 = -*(float *)(param_3 + 0x10);
  }
  fVar1 = 0.0;
  if (0.0 <= fVar2) {
    fVar1 = fVar2;
  }
  return fVar1;
}

