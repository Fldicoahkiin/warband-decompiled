// FUN_100733b30  macOS 0x100733b30

void FUN_100733b30(long param_1)

{
  if (*(int *)(param_1 + 0x48) < 2) {
    return;
  }
  hkAlgorithm::
  quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
            (*(Part **)(param_1 + 0x40),0,*(int *)(param_1 + 0x48) + -1,FUN_100733e60);
  return;
}

