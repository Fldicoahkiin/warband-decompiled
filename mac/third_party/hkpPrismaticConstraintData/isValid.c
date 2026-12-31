// hkpPrismaticConstraintData::isValid() const  macOS 0x100837160

bool FUN_100837160(long param_1)

{
  char cVar1;
  bool bVar2;
  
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
      bVar2 = *(float *)(param_1 + 0x114) <= *(float *)(param_1 + 0x118);
    }
  }
  return bVar2;
}

