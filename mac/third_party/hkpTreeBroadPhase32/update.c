// hkpTreeBroadPhase32::update(float)  macOS 0x100752370

void FUN_100752370(float param_1,long param_2)

{
  *(float *)(param_2 + 0x15c) = param_1 * *(float *)(param_2 + 0x148);
  FUN_100751c20(*(undefined4 *)(param_2 + 0x144),param_2,*(uint *)(param_2 + 0x14c) & 0xc0ffffff);
  if (*(char *)(param_2 + 0x198) == '\0') {
    FUN_100752130(param_2);
    *(undefined1 *)(param_2 + 0x198) = 1;
  }
  return;
}

