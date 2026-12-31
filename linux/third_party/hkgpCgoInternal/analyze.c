// hkgpCgoInternal::analyze(hkArray<hkgpCgo::ClusterData, hkContainerHeapAllocator>&) const  Linux 0x13fb180

/* hkgpCgoInternal::analyze(hkArray<hkgpCgo::ClusterData, hkContainerHeapAllocator>&) const */

void __thiscall hkgpCgoInternal::analyze(hkgpCgoInternal *this,hkArray *param_1)

{
  hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16> *this_00;
  long *plVar1;
  float *pfVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  long local_58;
  uint local_50;
  uint local_4c;
  long local_48;
  undefined4 local_40;
  int local_3c;
  
  this_00 = (hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16> *)
            (this + 0x120);
  iVar12 = *(int *)(this + 0x134);
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  while (iVar12 != 0) {
    while( true ) {
      lVar10 = *(long *)this_00;
      plVar1 = (long *)(lVar10 + (long)iVar12 * 0x18);
      iVar12 = (int)plVar1[1];
      if (iVar12 != 0) {
        while( true ) {
          plVar3 = (long *)(lVar10 + (long)iVar12 * 0x18);
          iVar12 = (int)plVar3[1];
          if (iVar12 != 0) {
            while( true ) {
              plVar4 = (long *)(lVar10 + (long)iVar12 * 0x18);
              iVar12 = (int)plVar4[1];
              if (iVar12 != 0) {
                while( true ) {
                  plVar5 = (long *)(lVar10 + (long)iVar12 * 0x18);
                  iVar12 = (int)plVar5[1];
                  if (iVar12 != 0) {
                    while( true ) {
                      plVar6 = (long *)(lVar10 + (long)iVar12 * 0x18);
                      iVar12 = (int)plVar6[1];
                      if (iVar12 != 0) {
                        while( true ) {
                          plVar7 = (long *)(lVar10 + (long)iVar12 * 0x18);
                          if ((int)plVar7[1] != 0) {
                            hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16>
                            ::traverseMinMax<hkgpCgoInternal::ErrorCollector>
                                      (this_00,(ErrorCollector *)&local_58,(int)plVar7[1]);
                          }
                          lVar10 = *plVar7;
                          fVar14 = *(float *)(lVar10 + 0x20);
                          if (fVar14 < 3.40282e+38) {
                            if (local_50 == (local_4c & 0x3fffffff)) {
                              hkArrayUtil::_reserveMore
                                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                         (ErrorCollector *)&local_58,4);
                              fVar14 = *(float *)(lVar10 + 0x20);
                            }
                            *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
                            local_50 = local_50 + 1;
                          }
                          iVar12 = *(int *)((long)plVar7 + 0xc);
                          if (iVar12 == 0) break;
                          lVar10 = *(long *)this_00;
                        }
                      }
                      lVar10 = *plVar6;
                      fVar14 = *(float *)(lVar10 + 0x20);
                      if (fVar14 < 3.40282e+38) {
                        if (local_50 == (local_4c & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     (ErrorCollector *)&local_58,4);
                          fVar14 = *(float *)(lVar10 + 0x20);
                        }
                        *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
                        local_50 = local_50 + 1;
                      }
                      iVar12 = *(int *)((long)plVar6 + 0xc);
                      if (iVar12 == 0) break;
                      lVar10 = *(long *)this_00;
                    }
                  }
                  lVar10 = *plVar5;
                  fVar14 = *(float *)(lVar10 + 0x20);
                  if (fVar14 < 3.40282e+38) {
                    if (local_50 == (local_4c & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 (ErrorCollector *)&local_58,4);
                      fVar14 = *(float *)(lVar10 + 0x20);
                    }
                    *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
                    local_50 = local_50 + 1;
                  }
                  iVar12 = *(int *)((long)plVar5 + 0xc);
                  if (iVar12 == 0) break;
                  lVar10 = *(long *)this_00;
                }
              }
              lVar10 = *plVar4;
              fVar14 = *(float *)(lVar10 + 0x20);
              if (fVar14 < 3.40282e+38) {
                if (local_50 == (local_4c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                             (ErrorCollector *)&local_58,4);
                  fVar14 = *(float *)(lVar10 + 0x20);
                }
                *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
                local_50 = local_50 + 1;
              }
              iVar12 = *(int *)((long)plVar4 + 0xc);
              if (iVar12 == 0) break;
              lVar10 = *(long *)this_00;
            }
          }
          lVar10 = *plVar3;
          fVar14 = *(float *)(lVar10 + 0x20);
          if (fVar14 < 3.40282e+38) {
            if (local_50 == (local_4c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (ErrorCollector *)&local_58,4);
              fVar14 = *(float *)(lVar10 + 0x20);
            }
            *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
            local_50 = local_50 + 1;
          }
          iVar12 = *(int *)((long)plVar3 + 0xc);
          if (iVar12 == 0) break;
          lVar10 = *(long *)this_00;
        }
      }
      lVar10 = *plVar1;
      fVar14 = *(float *)(lVar10 + 0x20);
      if (3.40282e+38 <= fVar14) break;
      if (local_50 == (local_4c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (ErrorCollector *)&local_58,4);
        fVar14 = *(float *)(lVar10 + 0x20);
      }
      *(float *)(local_58 + (long)(int)local_50 * 4) = fVar14;
      iVar12 = *(int *)((long)plVar1 + 0xc);
      local_50 = local_50 + 1;
      if (iVar12 == 0) goto LAB_013fb242;
    }
    iVar12 = *(int *)((long)plVar1 + 0xc);
  }
LAB_013fb242:
  local_40 = 0;
  local_48 = 0;
  local_3c = -0x80000000;
  hkGeometryProcessing::generateClusters
            ((hkArray *)&local_58,(hkArray *)0x0,*(int *)(param_1 + 8),(hkArray *)&local_48,0x200);
  lVar10 = 0;
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar12 = iVar12 + 1;
      *(undefined4 *)(*(long *)param_1 + lVar10) = 0x7f7fffee;
      *(undefined4 *)(*(long *)param_1 + 4 + lVar10) = 0xff7fffee;
      *(undefined4 *)(*(long *)param_1 + 8 + lVar10) = 0;
      lVar10 = lVar10 + 0xc;
    } while (iVar12 < *(int *)(param_1 + 8));
  }
  lVar10 = 0;
  iVar12 = 0;
  if (0 < (int)local_50) {
    do {
      iVar12 = iVar12 + 1;
      pfVar2 = (float *)(*(long *)param_1 + (long)*(int *)(local_48 + lVar10) * 0xc);
      fVar14 = *pfVar2;
      if (*(float *)(local_58 + lVar10) <= *pfVar2) {
        fVar14 = *(float *)(local_58 + lVar10);
      }
      *pfVar2 = fVar14;
      fVar14 = *(float *)(local_58 + lVar10);
      lVar10 = lVar10 + 4;
      pfVar2[2] = (float)((int)pfVar2[2] + 1);
      fVar15 = pfVar2[1];
      if (pfVar2[1] <= fVar14) {
        fVar15 = fVar14;
      }
      pfVar2[1] = fVar15;
    } while (iVar12 < (int)local_50);
  }
  iVar12 = *(int *)(param_1 + 8);
  if (1 < iVar12) {
    hkAlgorithm::quickSortRecursive<hkgpCgo::ClusterData,hkAlgorithm::less<hkgpCgo::ClusterData>>
              (*(undefined8 *)param_1,0,iVar12 + -1);
    iVar12 = *(int *)(param_1 + 8);
  }
  iVar9 = 0;
  if (0 < iVar12) {
    do {
      while( true ) {
        lVar8 = *(long *)param_1;
        lVar10 = lVar8 + (long)iVar9 * 0xc;
        if (*(int *)(lVar10 + 8) == 0) break;
        iVar12 = *(int *)(param_1 + 8);
LAB_013fb344:
        iVar9 = iVar9 + 1;
        if (iVar12 <= iVar9) goto LAB_013fb3ad;
      }
      iVar12 = iVar12 + -1;
      *(int *)(param_1 + 8) = iVar12;
      iVar13 = (iVar12 - iVar9) * 0xc;
      if (iVar13 < 1) {
        iVar9 = iVar9 + -1;
        goto LAB_013fb344;
      }
      lVar11 = 0;
      do {
        *(undefined4 *)(lVar10 + lVar11) =
             *(undefined4 *)(lVar8 + ((long)iVar9 * 3 + 3) * 4 + lVar11);
        lVar11 = lVar11 + 4;
      } while ((int)lVar11 < iVar13);
      iVar12 = *(int *)(param_1 + 8);
    } while (iVar9 < iVar12);
  }
LAB_013fb3ad:
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 4);
  }
  return;
}

