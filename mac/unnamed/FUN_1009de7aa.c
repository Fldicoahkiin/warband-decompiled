// FUN_1009de7aa  macOS 0x1009de7aa

two_doubles FUN_1009de7aa(void)

{
  float fVar1;
  double dVar2;
  double dVar3;
  two_doubles tVar4;
  
  fVar1 = (float)_fmodf((float)DAT_101843d98 / 100000.0,0x41c00000);
  if (20.0 <= fVar1 || fVar1 < 4.0) {
    dVar2 = 5.662443817722185e-09;
    dVar3 = 5.18065378653631e-315;
  }
  else {
    dVar2 = 0.00022949223018713382;
    dVar3 = 5.23950601177273e-315;
  }
  if (DAT_102822d78 == '\0') {
    dVar2 = (double)CONCAT44(SQRT((float)((ulong)dVar2 >> 0x20)),SQRT(SUB84(dVar2,0)));
    dVar3 = (double)(ulong)(uint)SQRT(SUB84(dVar3,0));
  }
  tVar4.high = dVar3;
  tVar4.low = dVar2;
  return tVar4;
}

