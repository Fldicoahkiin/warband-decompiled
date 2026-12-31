// hkpConstraintInstance::setPriority(hkpConstraintInstance::ConstraintPriority)  Windows 0x6ae870

void __thiscall FUN_006ae870(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1c) = param_2;
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x13) = param_2;
  }
  return;
}

