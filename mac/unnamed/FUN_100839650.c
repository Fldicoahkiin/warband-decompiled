// FUN_100839650  macOS 0x100839650

undefined8 FUN_100839650(float param_1,long param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = param_1;
  }
  *(float *)(param_2 + 0x19c) = fVar1;
  return 0;
}

