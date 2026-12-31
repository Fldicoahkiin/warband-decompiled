// void hkSortedTree<hkgpCgoInternal::EdgeInfo*, hkgpCgoInternal::EdgeInfo, int, 16>::traverseMinMax<hkgpCgoInternal::ErrorCollector>(hkgpCgoInternal::ErrorCollector&, int) const  Linux 0x13fe7b0

/* void hkSortedTree<hkgpCgoInternal::EdgeInfo*, hkgpCgoInternal::EdgeInfo, int,
   16>::traverseMinMax<hkgpCgoInternal::ErrorCollector>(hkgpCgoInternal::ErrorCollector&, int) const
    */

void __thiscall
hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16>::
traverseMinMax<hkgpCgoInternal::ErrorCollector>
          (hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16> *this,
          ErrorCollector *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  
  if (param_2 != 0) goto LAB_013fe7e7;
  param_2 = *(int *)(this + 0x14);
  do {
    if (param_2 == 0) {
      return;
    }
LAB_013fe7e7:
    while( true ) {
      lVar9 = *(long *)this;
      plVar1 = (long *)(lVar9 + (long)param_2 * 0x18);
      iVar8 = (int)plVar1[1];
      if (iVar8 != 0) {
        while( true ) {
          plVar2 = (long *)(lVar9 + (long)iVar8 * 0x18);
          iVar8 = (int)plVar2[1];
          if (iVar8 != 0) {
            while( true ) {
              plVar3 = (long *)(lVar9 + (long)iVar8 * 0x18);
              iVar8 = (int)plVar3[1];
              if (iVar8 != 0) {
                while( true ) {
                  plVar4 = (long *)(lVar9 + (long)iVar8 * 0x18);
                  iVar8 = (int)plVar4[1];
                  if (iVar8 != 0) {
                    while( true ) {
                      plVar5 = (long *)(lVar9 + (long)iVar8 * 0x18);
                      iVar8 = (int)plVar5[1];
                      if (iVar8 != 0) {
                        while( true ) {
                          plVar6 = (long *)(lVar9 + (long)iVar8 * 0x18);
                          if ((int)plVar6[1] != 0) {
                            traverseMinMax<hkgpCgoInternal::ErrorCollector>
                                      (this,param_1,(int)plVar6[1]);
                          }
                          lVar9 = *plVar6;
                          fVar10 = *(float *)(lVar9 + 0x20);
                          if (fVar10 < 3.40282e+38) {
                            uVar7 = *(uint *)(param_1 + 8);
                            if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                              hkArrayUtil::_reserveMore
                                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                         param_1,4);
                              uVar7 = *(uint *)(param_1 + 8);
                              fVar10 = *(float *)(lVar9 + 0x20);
                            }
                            *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
                            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                          }
                          iVar8 = *(int *)((long)plVar6 + 0xc);
                          if (iVar8 == 0) break;
                          lVar9 = *(long *)this;
                        }
                      }
                      lVar9 = *plVar5;
                      fVar10 = *(float *)(lVar9 + 0x20);
                      if (fVar10 < 3.40282e+38) {
                        uVar7 = *(uint *)(param_1 + 8);
                        if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1
                                     ,4);
                          uVar7 = *(uint *)(param_1 + 8);
                          fVar10 = *(float *)(lVar9 + 0x20);
                        }
                        *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
                        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                      }
                      iVar8 = *(int *)((long)plVar5 + 0xc);
                      if (iVar8 == 0) break;
                      lVar9 = *(long *)this;
                    }
                  }
                  lVar9 = *plVar4;
                  fVar10 = *(float *)(lVar9 + 0x20);
                  if (fVar10 < 3.40282e+38) {
                    uVar7 = *(uint *)(param_1 + 8);
                    if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
                      uVar7 = *(uint *)(param_1 + 8);
                      fVar10 = *(float *)(lVar9 + 0x20);
                    }
                    *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
                    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                  }
                  iVar8 = *(int *)((long)plVar4 + 0xc);
                  if (iVar8 == 0) break;
                  lVar9 = *(long *)this;
                }
              }
              lVar9 = *plVar3;
              fVar10 = *(float *)(lVar9 + 0x20);
              if (fVar10 < 3.40282e+38) {
                uVar7 = *(uint *)(param_1 + 8);
                if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
                  uVar7 = *(uint *)(param_1 + 8);
                  fVar10 = *(float *)(lVar9 + 0x20);
                }
                *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
                *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
              }
              iVar8 = *(int *)((long)plVar3 + 0xc);
              if (iVar8 == 0) break;
              lVar9 = *(long *)this;
            }
          }
          lVar9 = *plVar2;
          fVar10 = *(float *)(lVar9 + 0x20);
          if (fVar10 < 3.40282e+38) {
            uVar7 = *(uint *)(param_1 + 8);
            if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
              uVar7 = *(uint *)(param_1 + 8);
              fVar10 = *(float *)(lVar9 + 0x20);
            }
            *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
          }
          iVar8 = *(int *)((long)plVar2 + 0xc);
          if (iVar8 == 0) break;
          lVar9 = *(long *)this;
        }
      }
      lVar9 = *plVar1;
      fVar10 = *(float *)(lVar9 + 0x20);
      if (3.40282e+38 <= fVar10) break;
      uVar7 = *(uint *)(param_1 + 8);
      if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4)
        ;
        uVar7 = *(uint *)(param_1 + 8);
        fVar10 = *(float *)(lVar9 + 0x20);
      }
      *(float *)(*(long *)param_1 + (long)(int)uVar7 * 4) = fVar10;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      param_2 = *(int *)((long)plVar1 + 0xc);
      if (param_2 == 0) {
        return;
      }
    }
    param_2 = *(int *)((long)plVar1 + 0xc);
  } while( true );
}

