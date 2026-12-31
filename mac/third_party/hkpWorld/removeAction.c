// hkpWorld::removeAction(hkpAction*)  macOS 0x1007beec0

void FUN_1007beec0(long param_1,undefined8 param_2)

{
  undefined1 local_10 [8];
  undefined8 local_8;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    FUN_1007bec30();
    return;
  }
  local_10[0] = 0xc;
  local_8 = param_2;
  FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_10);
  return;
}

