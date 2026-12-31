// FUN_1009de832  macOS 0x1009de832

two_doubles FUN_1009de832(long param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  two_doubles tVar4;
  
  fVar1 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  dVar3 = 5.14418198407672e-315;
  dVar2 = 3.5242919653466904e-14;
  if ((fVar1 < 20.0) && (4.0 <= fVar1)) {
    fVar1 = (*(float *)(param_1 + 0x144b0) + *(float *)(param_1 + 0x144b0) +
            *(float *)(param_1 + 0x144ac) + *(float *)(param_1 + 0x144ac) + 1.0) * 0.08;
    dVar2 = (double)CONCAT44(fVar1 + 0.28,fVar1 + 0.24);
    dVar3 = (double)(ulong)(uint)(fVar1 + 0.44);
  }
  tVar4.high = dVar3;
  tVar4.low = dVar2;
  return tVar4;
}

