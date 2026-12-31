// FUN_10090c450  macOS 0x10090c450

two_doubles FUN_10090c450(long param_1)

{
  float fVar1;
  two_doubles tVar2;
  
  fVar1 = *(float *)(param_1 + 0x70);
  tVar2.low._0_4_ = fVar1 + (float)*(undefined8 *)(param_1 + 0x60);
  tVar2.low._4_4_ = fVar1 + (float)((ulong)*(undefined8 *)(param_1 + 0x60) >> 0x20);
  tVar2.high._0_4_ = fVar1 + *(float *)(param_1 + 0x68);
  tVar2.high._4_4_ = 0;
  return tVar2;
}

