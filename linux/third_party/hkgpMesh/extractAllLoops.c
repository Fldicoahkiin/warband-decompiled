// hkgpMesh::extractAllLoops(hkArray<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*, hkContainerHeapAllocator>&, int) const  Linux 0x13dcdd0

/* hkgpMesh::extractAllLoops(hkArray<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*,
   hkContainerHeapAllocator>&, int) const */

uint __thiscall hkgpMesh::extractAllLoops(hkgpMesh *this,hkArray *param_1,int param_2)

{
  hkArrayBase<hkgpMeshBase::Edge> *this_00;
  long lVar1;
  hkArrayBase<hkgpMeshBase::Edge> *this_01;
  long lVar2;
  long lVar3;
  hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *this_02;
  hkArray *phVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  hkArray **pphVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined8 *in_FS_OFFSET;
  float fVar17;
  float local_98;
  long local_88;
  hkArray **local_48;
  uint local_40;
  uint local_3c;
  
  plVar7 = *(long **)(this + 0x30);
  local_48 = (hkArray **)0x0;
  local_40 = 0;
  local_3c = 0x80000000;
  if (plVar7 == (long *)0x0) {
    uVar14 = 0;
  }
  else {
    do {
      while ((param_2 != -1 && ((int)plVar7[10] != param_2))) {
LAB_013dce15:
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_013dcef0;
      }
      if ((plVar7[5] & 0xfffffffffffffffcU) == 0) {
        phVar4 = (hkArray *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
        *(long *)phVar4 = 0;
        *(undefined4 *)(phVar4 + 8) = 0;
        *(undefined4 *)(phVar4 + 0xc) = 0x80000000;
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar4,0x10);
        puVar5 = (undefined8 *)((long)*(int *)(phVar4 + 8) * 0x10 + *(long *)phVar4);
        *puVar5 = plVar7;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(int *)(phVar4 + 8) = *(int *)(phVar4 + 8) + 1;
        if (local_40 == (local_3c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,8);
        }
        local_48[(int)local_40] = phVar4;
        local_40 = local_40 + 1;
      }
      if ((plVar7[6] & 0xfffffffffffffffcU) == 0) {
        phVar4 = (hkArray *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
        *(long *)phVar4 = 0;
        *(undefined4 *)(phVar4 + 8) = 0;
        *(undefined4 *)(phVar4 + 0xc) = 0x80000000;
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar4,0x10);
        puVar5 = (undefined8 *)((long)*(int *)(phVar4 + 8) * 0x10 + *(long *)phVar4);
        *puVar5 = plVar7;
        *(undefined4 *)(puVar5 + 1) = 1;
        *(int *)(phVar4 + 8) = *(int *)(phVar4 + 8) + 1;
        if (local_40 == (local_3c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,8);
        }
        local_48[(int)local_40] = phVar4;
        local_40 = local_40 + 1;
      }
      if ((plVar7[7] & 0xfffffffffffffffcU) != 0) goto LAB_013dce15;
      phVar4 = (hkArray *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
      *(long *)phVar4 = 0;
      *(undefined4 *)(phVar4 + 8) = 0;
      *(undefined4 *)(phVar4 + 0xc) = 0x80000000;
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar4,0x10)
      ;
      puVar5 = (undefined8 *)((long)*(int *)(phVar4 + 8) * 0x10 + *(long *)phVar4);
      *puVar5 = plVar7;
      *(undefined4 *)(puVar5 + 1) = 2;
      *(int *)(phVar4 + 8) = *(int *)(phVar4 + 8) + 1;
      if (local_40 == (local_3c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,8);
      }
      local_48[(int)local_40] = phVar4;
      local_40 = local_40 + 1;
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
LAB_013dcef0:
    uVar14 = 0;
    if (local_40 != 0) {
      local_98 = 0.0;
      pphVar10 = local_48;
      uVar14 = local_40;
      do {
        for (lVar11 = 0; (int)lVar11 < (int)uVar14; lVar11 = lVar11 + 1) {
          uVar12 = (int)lVar11 + 1;
          if ((int)uVar12 < (int)uVar14) {
            do {
              this_00 = (hkArrayBase<hkgpMeshBase::Edge> *)pphVar10[lVar11];
              plVar7 = *(long **)this_00;
              iVar15 = *(int *)(this_00 + 8);
              lVar9 = (long)iVar15;
              lVar6 = *(long *)(*plVar7 + 0x10 + (long)(int)plVar7[1] * 8);
              lVar1 = *(long *)(plVar7[(lVar9 + -1) * 2] + 0x10 +
                               (ulong)(9 >> ((char)(plVar7 + (lVar9 + -1) * 2)[1] * '\x02' & 0x1fU)
                                      & 3) * 8);
              uVar13 = uVar12;
              if (lVar6 != lVar1) {
                this_01 = (hkArrayBase<hkgpMeshBase::Edge> *)pphVar10[(int)uVar12];
                plVar8 = *(long **)this_01;
                iVar16 = *(int *)(this_01 + 8);
                local_88 = (long)iVar16;
                lVar2 = *(long *)(*plVar8 + 0x10 + (long)(int)plVar8[1] * 8);
                lVar3 = *(long *)(plVar8[(local_88 + -1) * 2] + 0x10 +
                                 (ulong)(9 >> ((char)(plVar8 + (local_88 + -1) * 2)[1] * '\x02' &
                                              0x1fU) & 3) * 8);
                if (lVar2 != lVar3) {
                  if (lVar1 == lVar2) {
                    iVar15 = iVar16 + iVar15;
                    if ((int)(*(uint *)(this_00 + 0xc) & 0x3fffffff) < iVar15) {
                      hkArrayBase<hkgpMeshBase::Edge>::_reserve
                                (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 iVar15);
                      plVar7 = *(long **)this_00;
                      lVar9 = (long)*(int *)(this_00 + 8);
                    }
                    if (0 < iVar16) {
                      lVar6 = 0;
                      do {
                        *(undefined8 *)((long)plVar7 + lVar6 + lVar9 * 0x10) =
                             *(undefined8 *)((long)plVar8 + lVar6);
                        *(undefined8 *)((long)plVar7 + lVar6 + lVar9 * 0x10 + 8) =
                             *(undefined8 *)((long)plVar8 + lVar6 + 8);
                        lVar6 = lVar6 + 0x10;
                      } while (lVar6 != ((ulong)(iVar16 - 1) + 1) * 0x10);
                    }
                    *(int *)(this_00 + 8) = iVar15;
                    this_02 = (hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *)
                              local_48[(int)uVar12];
                  }
                  else {
                    if (lVar6 != lVar3) goto LAB_013dd019;
                    iVar16 = iVar16 + iVar15;
                    if ((int)(*(uint *)(this_01 + 0xc) & 0x3fffffff) < iVar16) {
                      hkArrayBase<hkgpMeshBase::Edge>::_reserve
                                (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 iVar16);
                      local_88 = (long)*(int *)(this_01 + 8);
                      plVar8 = *(long **)this_01;
                    }
                    if (0 < iVar15) {
                      lVar6 = 0;
                      do {
                        *(undefined8 *)((long)plVar8 + lVar6 + local_88 * 0x10) =
                             *(undefined8 *)((long)plVar7 + lVar6);
                        *(undefined8 *)((long)plVar8 + lVar6 + local_88 * 0x10 + 8) =
                             *(undefined8 *)((long)plVar7 + lVar6 + 8);
                        lVar6 = lVar6 + 0x10;
                      } while (lVar6 != ((ulong)(iVar15 - 1) + 1) * 0x10);
                    }
                    *(int *)(this_01 + 8) = iVar16;
                    phVar4 = local_48[lVar11];
                    local_48[lVar11] = local_48[(int)uVar12];
                    local_48[(int)uVar12] = phVar4;
                    this_02 = (hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *)
                              local_48[(int)uVar12];
                  }
                  if (this_02 != (hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator> *)0x0) {
                    hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>::clearAndDeallocate
                              (this_02);
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_02,0x10);
                  }
                  uVar13 = uVar12 - 1;
                  local_40 = local_40 - 1;
                  pphVar10 = local_48;
                  if (uVar12 == local_40) {
                    local_98 = -NAN;
                    uVar14 = uVar12;
                  }
                  else {
                    local_48[(int)uVar12] = local_48[(int)local_40];
                    local_98 = -NAN;
                    uVar14 = local_40;
                  }
                }
              }
LAB_013dd019:
              uVar12 = uVar13 + 1;
            } while ((int)uVar12 < (int)uVar14);
          }
        }
        local_98 = (float)((int)local_98 + 1);
      } while (local_98 != 1.4013e-45);
      local_98 = (float)FUN_013dbdd0(*pphVar10);
      if (1 < (int)local_40) {
        lVar11 = 8;
        iVar15 = 1;
        lVar6 = 0;
        do {
          fVar17 = (float)FUN_013dbdd0(*(undefined8 *)((long)local_48 + lVar11));
          if (local_98 < fVar17) {
            lVar6 = (long)iVar15;
            local_98 = fVar17;
          }
          iVar15 = iVar15 + 1;
          lVar11 = lVar11 + 8;
        } while (iVar15 < (int)local_40);
        if ((int)lVar6 != 0) {
          phVar4 = *local_48;
          *local_48 = local_48[lVar6];
          local_48[lVar6] = phVar4;
        }
      }
      hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*>::_append
                ((hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*> *)param_1,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_48,local_40);
      uVar14 = local_40;
    }
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 8);
  }
  return uVar14;
}

