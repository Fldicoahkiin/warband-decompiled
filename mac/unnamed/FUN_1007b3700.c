// FUN_1007b3700  macOS 0x1007b3700

void FUN_1007b3700(long param_1)

{
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    if (1 < *(int *)(param_1 + 0x1a8)) {
      hkAlgorithm::
      quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
                (*(undefined8 *)(param_1 + 0x1a0),0,*(int *)(param_1 + 0x1a8) + -1);
    }
    *(undefined1 *)(param_1 + 0x1b0) = 0;
  }
  return;
}

