// hkpPhysicsSystem::addRigidBody(hkpRigidBody*)  Windows 0x6adeb0

void __thiscall FUN_006adeb0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
    if (*(uint *)(param_1 + 0xc) == (*(uint *)(param_1 + 0x10) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 8),4);
    }
    *(int *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4) = param_2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}

