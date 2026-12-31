// hkpRagdollLimitsData::isValid() const  macOS 0x10083a520

bool FUN_10083a520(long param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x60);
    if (cVar1 == '\0') {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if ((*(float *)(param_1 + 0xb8) == -100.0) && (!NAN(*(float *)(param_1 + 0xb8)))) {
        bVar2 = false;
        if ((0.0 <= *(float *)(param_1 + 0xbc)) && (*(float *)(param_1 + 0xbc) < 3.1415927)) {
          if (*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xdc)) {
            bVar2 = *(float *)(param_1 + 0x98) <= *(float *)(param_1 + 0x9c);
          }
          else {
            bVar2 = false;
          }
        }
      }
    }
  }
  return bVar2;
}

