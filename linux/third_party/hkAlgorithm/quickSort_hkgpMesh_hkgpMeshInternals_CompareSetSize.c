// void hkAlgorithm::quickSort<hkgpMesh*, hkgpMeshInternals::CompareSetSize>(hkgpMesh**, int, hkgpMeshInternals::CompareSetSize)  Linux 0x13ee0d0

/* void hkAlgorithm::quickSort<hkgpMesh*, hkgpMeshInternals::CompareSetSize>(hkgpMesh**, int,
   hkgpMeshInternals::CompareSetSize) */

void hkAlgorithm::quickSort<hkgpMesh*,hkgpMeshInternals::CompareSetSize>
               (undefined8 param_1,int param_2)

{
  if (1 < param_2) {
    quickSortRecursive<hkgpMesh*,hkgpMeshInternals::CompareSetSize>(param_1,0,param_2 + -1);
  }
  return;
}

