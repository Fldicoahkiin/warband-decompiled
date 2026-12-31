// hkp6DofConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  macOS 0x10083d990

void FUN_10083d990(long param_1,long param_2)

{
  FUN_100835210(*(undefined8 *)(param_1 + 0x2a0),*(undefined4 *)(param_1 + 0x2a8),param_2);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x100;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
  return;
}

