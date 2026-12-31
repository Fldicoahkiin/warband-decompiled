// FUN_1007d20f0  macOS 0x1007d20f0

void FUN_1007d20f0(long param_1)

{
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (1 < *(int *)(param_1 + 0x118)) {
      hkAlgorithm::quickSortRecursive<hkpCollidable*,hkpAabbPhantom::OrderByUid>
                (*(undefined8 *)(param_1 + 0x110),0,*(int *)(param_1 + 0x118) + -1);
    }
    *(undefined1 *)(param_1 + 0x120) = 0;
  }
  return;
}

