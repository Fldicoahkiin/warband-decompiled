// hkpSimulation::stepDeltaTime(float)  macOS 0x1007c8770

undefined4 FUN_1007c8770(long *param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(param_1 + 6);
  if (uVar1 < 2) {
    (**(code **)(*param_1 + 0x30))(param_1);
    uVar1 = *(uint *)(param_1 + 6);
  }
  if ((uVar1 | 2) == 2) {
    (**(code **)(*param_1 + 0x38))(param_1);
    uVar1 = *(uint *)(param_1 + 6);
  }
  if ((uVar1 == 0) || (uVar1 == 3)) {
    (**(code **)(*param_1 + 0x40))(param_1);
    uVar1 = *(uint *)(param_1 + 6);
  }
  if (uVar1 != 0) {
    lVar2 = FUN_1007bfe60(param_1[2]);
    if (lVar2 != 0) {
      FUN_1007cdf90(param_1[2]);
    }
  }
  return (int)param_1[6];
}

