// hkpPhysicsSystem::addConstraint(hkpConstraintInstance*)  Windows 0x6adf30

void __thiscall FUN_006adf30(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
    if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x14),4);
    }
    *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4) = param_2;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  return;
}

