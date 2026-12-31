// hkpLimitedHingeConstraintData::isValid() const  macOS 0x100834cd0

bool FUN_100834cd0(long param_1)

{
  char cVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x122) == '\0') && (*(char *)(param_1 + 0xb2) == '\0')) {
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
        bVar2 = true;
        if (*(char *)(param_1 + 0xc2) != '\0') {
          bVar2 = *(char *)(param_1 + 0xf2) != '\0';
        }
      }
    }
  }
  return bVar2;
}

