// hkpConstraintInstance::entityRemovedCallback(hkpEntity*)  macOS 0x1007b9b60

void FUN_1007b9b60(long param_1,long param_2)

{
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  FUN_1007ad3c0(*(undefined8 *)(param_2 + 0x10),param_1,1);
  return;
}

