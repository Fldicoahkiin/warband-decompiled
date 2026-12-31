// hkpHingeConstraintData::isValid() const  macOS 0x10083ed80

undefined8 FUN_10083ed80(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((*(char *)(param_1 + 0xd2) == '\0') && (*(char *)(param_1 + 0xb2) == '\0')) {
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_1008062a0(0x3727c5ac,param_1 + 0x30);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1008062a0(0x3727c5ac,param_1 + 0x70);
    }
  }
  return uVar2;
}

