// hkpConstraintInstance::setPriority(hkpConstraintInstance::ConstraintPriority)  macOS 0x1007b9b00

void FUN_1007b9b00(long param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x38) = param_2;
  if (*(long *)(param_1 + 0x60) != 0) {
    *(undefined1 *)(*(long *)(param_1 + 0x60) + 0x23) = param_2;
  }
  return;
}

