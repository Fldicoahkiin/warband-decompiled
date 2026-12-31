// hkpRagdollConstraintData::isValid() const  macOS 0x1008393b0

bool FUN_1008393b0(long param_1)

{
  char cVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x192) == '\0') && (*(char *)(param_1 + 0xb2) == '\0')) {
    bVar2 = false;
  }
  else {
    cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
    if (cVar1 == '\0') {
      bVar2 = false;
    }
    else {
      cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x70);
      if (cVar1 == '\0') {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        if ((*(float *)(param_1 + 0x158) == -100.0) && (!NAN(*(float *)(param_1 + 0x158)))) {
          bVar2 = false;
          if ((0.0 <= *(float *)(param_1 + 0x15c)) && (*(float *)(param_1 + 0x15c) <= 3.1415927)) {
            if (*(float *)(param_1 + 0x178) <= *(float *)(param_1 + 0x17c)) {
              bVar2 = *(float *)(param_1 + 0x138) <= *(float *)(param_1 + 0x13c);
            }
            else {
              bVar2 = false;
            }
          }
        }
      }
    }
  }
  return bVar2;
}

