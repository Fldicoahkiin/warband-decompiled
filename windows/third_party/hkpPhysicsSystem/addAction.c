// hkpPhysicsSystem::addAction(hkpAction*)  Windows 0x6adf70

void __thiscall FUN_006adf70(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
    if (*(uint *)(param_1 + 0x24) == (*(uint *)(param_1 + 0x28) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0x20),4);
    }
    *(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) * 4) = param_2;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}

