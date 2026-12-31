// hkpTreeBroadPhase::update(float)  macOS 0x10078cb50

void FUN_10078cb50(float param_1,long param_2)

{
  *(float *)(param_2 + 0x15c) = param_1 * *(float *)(param_2 + 0x148);
  FUN_100788a70(*(undefined4 *)(param_2 + 0x144),param_2,*(uint *)(param_2 + 0x14c) & 0xc0ffffff);
  if (*(char *)(param_2 + 0x198) == '\0') {
    FUN_100789430(param_2);
    *(undefined1 *)(param_2 + 0x198) = 1;
  }
  return;
}

