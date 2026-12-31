// hkpLinearClearanceConstraintData::isValid() const  macOS 0x100836210

bool FUN_100836210(long param_1)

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
    else if (*(float *)(param_1 + 0x114) <= *(float *)(param_1 + 0x118)) {
      if (*(float *)(param_1 + 0x124) <= *(float *)(param_1 + 0x128)) {
        if (*(float *)(param_1 + 0x134) <= *(float *)(param_1 + 0x138)) {
          bVar2 = *(byte *)(param_1 + 0x105) < 4;
        }
        else {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}

