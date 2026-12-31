// int hkAlgorithm::removeDuplicatesFromSortedList<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkAlgorithm::eq<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*, int, hkAlgorithm::eq<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>)  Linux 0x11356d0

/* int hkAlgorithm::removeDuplicatesFromSortedList<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkAlgorithm::eq<hkHandle<unsigned int,
   268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> > >(hkHandle<unsigned int,
   268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*, int,
   hkAlgorithm::eq<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> >) */

int hkAlgorithm::
    removeDuplicatesFromSortedList<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkAlgorithm::eq<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>
              (long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = 0;
  if (param_2 != 0) {
    if (1 < param_2) {
      lVar3 = 0;
      lVar2 = param_1;
      do {
        if (*(int *)(lVar2 + 4) != *(int *)(param_1 + lVar3 * 4)) {
          iVar1 = iVar1 + 1;
          lVar3 = (long)iVar1;
          *(int *)(param_1 + lVar3 * 4) = *(int *)(lVar2 + 4);
        }
        lVar2 = lVar2 + 4;
      } while (lVar2 != param_1 + 4 + (ulong)(param_2 - 2) * 4);
      return iVar1 + 1;
    }
    iVar1 = 1;
  }
  return iVar1;
}

