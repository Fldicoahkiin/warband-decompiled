// FUN_100834d90  macOS 0x100834d90

undefined8 FUN_100834d90(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = param_1;
  }
  *(float *)(param_2 + 300) = fVar1;
  return 0;
}

