// hkgpIndexedMesh::computeSets(hkgpIndexedMesh::EdgeBarrier const&)  Linux 0x13d6600

/* hkgpIndexedMesh::computeSets(hkgpIndexedMesh::EdgeBarrier const&) */

void __thiscall hkgpIndexedMesh::computeSets(hkgpIndexedMesh *this,EdgeBarrier *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  int *piVar6;
  int *piVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  long local_58;
  uint local_50;
  uint local_4c;
  long local_48;
  undefined4 local_40;
  uint uStack_3c;
  
  iVar13 = *(int *)(this + 0x88) + -1;
  if (-1 < iVar13) {
    piVar7 = (int *)(*(long *)(this + 0x80) + 0xc + (long)iVar13 * 0x10);
    do {
      piVar7[-1] = 0;
      if (-1 < *piVar7) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar7 + -3),*piVar7 << 2);
      }
      iVar13 = iVar13 + -1;
      piVar7[-3] = 0;
      piVar7[-2] = 0;
      *piVar7 = -0x80000000;
      piVar7 = piVar7 + -4;
    } while (iVar13 != -1);
  }
  *(undefined4 *)(this + 0x88) = 0;
  plVar5 = *(long **)(this + 0x30);
  if (plVar5 != (long *)0x0) {
    do {
      *(undefined4 *)(plVar5 + 9) = 0xffffffff;
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
    plVar5 = *(long **)(this + 0x30);
    if (plVar5 != (long *)0x0) {
      do {
        if ((int)plVar5[9] == -1) {
          local_58 = 0;
          local_50 = 0;
          local_4c = 0x80000000;
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
          *(long **)(local_58 + (long)(int)local_50 * 8) = plVar5;
          uVar12 = *(uint *)(this + 0x88);
          local_50 = local_50 + 1;
          uVar4 = uVar12;
          if (uVar12 == (*(uint *)(this + 0x8c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x80,0x10);
            uVar4 = *(uint *)(this + 0x88);
          }
          puVar8 = (undefined8 *)((long)(int)uVar4 * 0x10 + *(long *)(this + 0x80));
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          *(undefined4 *)((long)puVar8 + 0xc) = 0x80000000;
          *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
          do {
            while( true ) {
              lVar10 = (long)(int)local_50;
              local_50 = local_50 - 1;
              lVar10 = *(long *)(local_58 + -8 + lVar10 * 8);
              if (*(int *)(lVar10 + 0x48) != -1) break;
              uVar4 = *(uint *)(lVar10 + 0x50);
              *(uint *)(lVar10 + 0x48) = uVar12;
              if (((uVar4 & 1) == 0) && ((*(ulong *)(lVar10 + 0x28) & 0xfffffffffffffffc) != 0)) {
                local_40 = 0;
                local_48 = lVar10;
                cVar3 = (**(code **)(*(long *)param_1 + 0x10))
                                  (param_1,lVar10,(ulong)uStack_3c << 0x20);
                if (cVar3 == '\0') {
                  uVar14 = *(ulong *)(lVar10 + 0x28);
                  if (local_50 == (local_4c & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
                  }
                  *(ulong *)(local_58 + (long)(int)local_50 * 8) = uVar14 & 0xfffffffffffffffc;
                  local_50 = local_50 + 1;
                }
                uVar4 = *(uint *)(lVar10 + 0x50);
              }
              if (((uVar4 & 2) == 0) && ((*(ulong *)(lVar10 + 0x30) & 0xfffffffffffffffc) != 0)) {
                local_40 = 1;
                local_48 = lVar10;
                cVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1,lVar10,CONCAT44(uStack_3c,1))
                ;
                if (cVar3 == '\0') {
                  uVar14 = *(ulong *)(lVar10 + 0x30);
                  if (local_50 == (local_4c & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
                  }
                  *(ulong *)(local_58 + (long)(int)local_50 * 8) = uVar14 & 0xfffffffffffffffc;
                  local_50 = local_50 + 1;
                }
                uVar4 = *(uint *)(lVar10 + 0x50);
              }
              if (((uVar4 & 4) == 0) && ((*(ulong *)(lVar10 + 0x38) & 0xfffffffffffffffc) != 0)) {
                local_40 = 2;
                local_48 = lVar10;
                cVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1,lVar10,CONCAT44(uStack_3c,2))
                ;
                if (cVar3 == '\0') {
                  uVar14 = *(ulong *)(lVar10 + 0x38);
                  if (local_50 == (local_4c & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
                  }
                  *(ulong *)(local_58 + (long)(int)local_50 * 8) = uVar14 & 0xfffffffffffffffc;
                  local_50 = local_50 + 1;
                  break;
                }
              }
              if ((int)local_50 < 1) goto LAB_013d6acc;
            }
          } while (0 < (int)local_50);
LAB_013d6acc:
          local_50 = 0;
          if (-1 < (int)local_4c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
          }
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
      plVar5 = *(long **)(this + 0x30);
      if (plVar5 == (long *)0x0) {
LAB_013d6780:
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        if (((*(ulong *)(plVar5[3] + 0x10) <= *(ulong *)(plVar5[2] + 0x10)) &&
            (*(ulong *)(plVar5[3] + 0x10) < *(ulong *)(plVar5[2] + 0x10))) &&
           ((plVar5[5] & 0xfffffffffffffffcU) != 0)) {
          do {
            uVar14 = *(ulong *)(plVar5[4] + 0x10);
            uVar11 = *(ulong *)(plVar5[3] + 0x10);
            if (uVar11 < uVar14) {
              uVar12 = 1;
              break;
            }
            if ((uVar14 < uVar11) && ((plVar5[6] & 0xfffffffffffffffcU) != 0)) {
              uVar9 = *(ulong *)(plVar5[2] + 0x10);
              if (uVar14 < uVar9) {
                uVar12 = 2;
                break;
              }
              if ((uVar14 <= uVar9) || ((plVar5[7] & 0xfffffffffffffffcU) == 0)) {
                uVar12 = 2;
                lVar10 = 2;
                uVar11 = uVar14;
                goto LAB_013d6bda;
              }
            }
            else {
              uVar12 = 1;
              lVar10 = 1;
              uVar9 = uVar14;
LAB_013d6bda:
              if ((uVar11 <= uVar9) || ((plVar5[lVar10 + 5] & 0xfffffffffffffffcU) == 0)) break;
            }
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) goto LAB_013d6780;
            if (((*(ulong *)(plVar5[2] + 0x10) < *(ulong *)(plVar5[3] + 0x10)) ||
                (*(ulong *)(plVar5[2] + 0x10) <= *(ulong *)(plVar5[3] + 0x10))) ||
               ((plVar5[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013d6780;
          } while( true );
        }
      }
      goto LAB_013d6790;
    }
  }
  plVar5 = (long *)0x0;
  uVar12 = 0;
LAB_013d6790:
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar14 = plVar5[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
  if (uVar14 != 0) {
    iVar13 = *(int *)(uVar14 + 0x48);
    if (((int)plVar5[9] != iVar13) &&
       (((*(uint *)(uVar14 + 0x50) | *(uint *)(plVar5 + 10)) & 8) == 0)) {
      plVar1 = (long *)(*(long *)(this + 0x80) + (long)(int)plVar5[9] * 0x10);
      uVar4 = *(uint *)(plVar1 + 1);
      plVar15 = (long *)(*(long *)(this + 0x80) + (long)iVar13 * 0x10);
      if ((int)uVar4 < 1) {
LAB_013d6816:
        if (uVar4 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,4);
          iVar13 = *(int *)(uVar14 + 0x48);
          uVar4 = *(uint *)(plVar1 + 1);
        }
        *(int *)(*plVar1 + (long)(int)uVar4 * 4) = iVar13;
        *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
      }
      else if (iVar13 != *(int *)*plVar1) {
        piVar6 = (int *)*plVar1 + 1;
        piVar7 = piVar6;
        do {
          if (piVar7 == piVar6 + (uVar4 - 1)) goto LAB_013d6816;
          iVar2 = *piVar7;
          piVar7 = piVar7 + 1;
        } while (iVar13 != iVar2);
      }
      uVar4 = *(uint *)(plVar15 + 1);
      if ((int)uVar4 < 1) {
LAB_013d6866:
        if (uVar4 == (*(uint *)((long)plVar15 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar15,4);
          uVar4 = *(uint *)(plVar15 + 1);
        }
        *(int *)(*plVar15 + (long)(int)uVar4 * 4) = (int)plVar5[9];
        *(int *)(plVar15 + 1) = (int)plVar15[1] + 1;
      }
      else if (*(int *)*plVar15 != (int)plVar5[9]) {
        piVar6 = (int *)*plVar15 + 1;
        piVar7 = piVar6;
        do {
          if (piVar7 == piVar6 + (uVar4 - 1)) goto LAB_013d6866;
          iVar13 = *piVar7;
          piVar7 = piVar7 + 1;
        } while (iVar13 != (int)plVar5[9]);
      }
    }
  }
  do {
    uVar12 = 9 >> (char)uVar12 * '\x02' & 3;
    if (uVar12 != 0) goto LAB_013d68e0;
    plVar5 = (long *)*plVar5;
    while( true ) {
      if (plVar5 == (long *)0x0) {
        return;
      }
      uVar12 = 0;
      if (((*(ulong *)(plVar5[2] + 0x10) < *(ulong *)(plVar5[3] + 0x10)) ||
          (*(ulong *)(plVar5[2] + 0x10) <= *(ulong *)(plVar5[3] + 0x10))) ||
         ((plVar5[5] & 0xfffffffffffffffcU) == 0)) goto LAB_013d6790;
      uVar12 = 1;
LAB_013d68e0:
      uVar14 = *(ulong *)(plVar5[(long)(int)uVar12 + 2] + 0x10);
      uVar11 = *(ulong *)(plVar5[(ulong)(9 >> (char)uVar12 * '\x02' & 3) + 2] + 0x10);
      if (uVar14 < uVar11) goto LAB_013d6790;
      if ((uVar11 < uVar14) && ((plVar5[(long)(int)uVar12 + 5] & 0xfffffffffffffffcU) != 0)) break;
      if ((uVar14 <= uVar11) || ((plVar5[(long)(int)uVar12 + 5] & 0xfffffffffffffffcU) == 0))
      goto LAB_013d6790;
      plVar5 = (long *)*plVar5;
    }
  } while( true );
}

