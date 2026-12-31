// FUN_100836de0  macOS 0x100836de0

undefined8 FUN_100836de0(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = param_1;
  }
  *(float *)(param_2 + 0x6c) = fVar1;
  return 0;
}

