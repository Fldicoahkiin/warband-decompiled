// hkp6DofConstraintData::isValid() const  macOS 0x10083d9d0

bool FUN_10083d9d0(long param_1)

{
  char cVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x212) == '\0') && (*(char *)(param_1 + 0xc2) == '\0')) {
    bVar2 = false;
  }
  else {
    cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x40);
    if (cVar1 == '\0') {
      bVar2 = false;
    }
    else {
      cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x80);
      if (cVar1 == '\0') {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        if ((0.0 <= *(float *)(param_1 + 0x168)) && (*(float *)(param_1 + 0x168) <= 3.1415927)) {
          bVar2 = false;
          if ((0.0 <= *(float *)(param_1 + 0x16c)) && (*(float *)(param_1 + 0x16c) <= 3.1415927)) {
            bVar2 = *(float *)(param_1 + 0x148) <= *(float *)(param_1 + 0x14c);
          }
        }
      }
    }
  }
  return bVar2;
}

