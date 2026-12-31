// hkpWorld::addWorldPostSimulationListener(hkpWorldPostSimulationListener*)  macOS 0x1007bfb10

void FUN_1007bfb10(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x200);
  if (uVar1 == (*(uint *)(param_1 + 0x204) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x1f8,8);
    uVar1 = *(uint *)(param_1 + 0x200);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x1f8) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
  return;
}

