// FUN_1009de720  macOS 0x1009de720

two_doubles FUN_1009de720(long param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  two_doubles tVar4;
  
  fVar1 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  dVar3 = 5.17733816633429e-315;
  dVar2 = 2.151354917823145e-10;
  if ((fVar1 < 20.0) && (4.0 <= fVar1)) {
    fVar1 = (3.3 - (*(float *)(param_1 + 0x144ac) + *(float *)(param_1 + 0x144ac))) -
            *(float *)(param_1 + 0x144b0);
    dVar2 = (double)CONCAT44(fVar1 * 0.3,fVar1 * 0.33900002);
    dVar3 = (double)(ulong)(uint)(fVar1 * 0.19800001);
  }
  tVar4.high = dVar3;
  tVar4.low = dVar2;
  return tVar4;
}

