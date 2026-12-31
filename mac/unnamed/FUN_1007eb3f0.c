// FUN_1007eb3f0  macOS 0x1007eb3f0

void FUN_1007eb3f0(long param_1)

{
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    if (1 < *(int *)(param_1 + 0x1a8)) {
      hkAlgorithm::
      quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
                (*(undefined8 *)(param_1 + 0x1a0),0,*(int *)(param_1 + 0x1a8) + -1);
    }
    *(undefined1 *)(param_1 + 0x1b0) = 0;
  }
  return;
}

