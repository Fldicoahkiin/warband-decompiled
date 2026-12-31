// FUN_100881010  macOS 0x100881010

void FUN_100881010(long param_1)

{
  if (*(int *)(param_1 + 0x18) < 2) {
    return;
  }
  hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
            (*(undefined8 *)(param_1 + 0x10),0,*(int *)(param_1 + 0x18) + -1);
  return;
}

