// FUN_10083ee20  macOS 0x10083ee20

undefined8 FUN_10083ee20(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = param_1;
  }
  *(float *)(param_2 + 0xdc) = fVar1;
  return 0;
}

