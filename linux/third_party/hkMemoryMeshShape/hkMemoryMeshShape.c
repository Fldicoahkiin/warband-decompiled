// hkMemoryMeshShape::hkMemoryMeshShape(hkMeshSectionCinfo const*, int)  Linux 0x11d0210

/* hkMemoryMeshShape::hkMemoryMeshShape(hkMeshSectionCinfo const*, int) */

void __thiscall
hkMemoryMeshShape::hkMemoryMeshShape
          (hkMemoryMeshShape *this,hkMeshSectionCinfo *param_1,int param_2)

{
  hkMemoryMeshShape *phVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  hkMeshSectionCinfo *phVar12;
  uint uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  long *plVar20;
  uint *puVar21;
  long lVar22;
  bool bVar23;
  hkMemoryMeshShape *local_50;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkMemoryMeshShape_019bce10;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x40));
  hkStringPtr::operator=((hkStringPtr *)(this + 0x40),(char *)0x0);
  if (param_2 < 1) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    iVar16 = 0;
    phVar12 = param_1;
    do {
      while( true ) {
        iVar6 = hkMeshPrimitiveUtil::calculateNumIndices
                          (param_1[(long)(phVar12 + (0x20 - (long)param_1))],
                           *(undefined4 *)(phVar12 + 0x24));
        if (param_1[(long)(phVar12 + (0x28 - (long)param_1))] != (hkMeshSectionCinfo)0x1) break;
        iVar16 = iVar16 + iVar6;
        phVar12 = phVar12 + 0x40;
        if (phVar12 == param_1 + (ulong)(param_2 - 1) * 0x40 + 0x40) goto LAB_011d0321;
      }
      if (param_1[(long)(phVar12 + (0x28 - (long)param_1))] == (hkMeshSectionCinfo)0x2) {
        iVar18 = iVar6 + iVar18;
      }
      phVar12 = phVar12 + 0x40;
    } while (phVar12 != param_1 + (ulong)(param_2 - 1) * 0x40 + 0x40);
LAB_011d0321:
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar16) {
      iVar6 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      if (iVar16 < iVar6) {
        iVar16 = iVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar16,2);
    }
  }
  local_50 = this + 0x20;
  phVar1 = this + 0x30;
  if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < iVar18) {
    iVar16 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
    if (iVar16 <= iVar18) {
      iVar16 = iVar18;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar16,4);
  }
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_2) {
    iVar18 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar16 = param_2;
    if (param_2 <= iVar18) {
      iVar16 = iVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar16,0x38);
  }
  iVar18 = *(int *)(this + 0x18);
  lVar9 = *(long *)(this + 0x10);
  lVar22 = lVar9 + (long)param_2 * 0x38;
  iVar16 = (iVar18 - param_2) + -1;
  if (-1 < iVar16) {
    lVar3 = lVar22 + (long)iVar16 * 0x38;
    lVar9 = lVar3 + 0x10;
    lVar8 = (long)iVar16 * 0x38 - lVar9;
    puVar21 = (uint *)(lVar3 + 0x1c);
    do {
      *(undefined4 *)((long)puVar21 + lVar22 + lVar8 + 0xc) = 0;
      if (-1 < (int)*puVar21) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar21 + -3),
                   (*puVar21 & 0x3fffffff) * 2);
      }
      puVar21[-3] = 0;
      puVar21[-2] = 0;
      *puVar21 = 0x80000000;
      plVar20 = *(long **)((long)puVar21 + lVar3 + 8 + (-0xc - lVar9));
      if ((plVar20 != (long *)0x0) && (*(short *)((long)plVar20 + 10) != 0)) {
        do {
          uVar19 = *(uint *)(plVar20 + 1);
          LOCK();
          bVar23 = uVar19 == *(uint *)(plVar20 + 1);
          if (bVar23) {
            *(uint *)(plVar20 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        if ((short)(uVar19 - 1) == 0) {
          (**(code **)(*plVar20 + 0x20))();
        }
      }
      *(undefined8 *)((long)puVar21 + lVar3 + 8 + (-0xc - lVar9)) = 0;
      plVar20 = *(long **)((long)puVar21 + lVar22 + lVar8 + -0xc);
      if ((plVar20 != (long *)0x0) && (*(short *)((long)plVar20 + 10) != 0)) {
        do {
          uVar19 = *(uint *)(plVar20 + 1);
          LOCK();
          bVar23 = uVar19 == *(uint *)(plVar20 + 1);
          if (bVar23) {
            *(uint *)(plVar20 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        if ((short)(uVar19 - 1) == 0) {
          (**(code **)(*plVar20 + 0x20))();
        }
      }
      *(undefined8 *)((long)puVar21 + lVar22 + lVar8 + -0xc) = 0;
      iVar16 = iVar16 + -1;
      puVar21 = puVar21 + -0xe;
    } while (iVar16 != -1);
    iVar18 = *(int *)(this + 0x18);
    lVar9 = *(long *)(this + 0x10);
  }
  puVar14 = (undefined8 *)(lVar9 + (long)iVar18 * 0x38);
  if (0 < param_2 - iVar18) {
    puVar2 = puVar14 + (ulong)((param_2 - iVar18) - 1) * 7 + 7;
    do {
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *(undefined4 *)(puVar14 + 3) = 0;
      *(undefined4 *)((long)puVar14 + 0x1c) = 0x80000000;
      *(undefined4 *)((long)puVar14 + 0x24) = 0;
      *(undefined4 *)((long)puVar14 + 0x34) = 0;
      puVar14 = puVar14 + 7;
    } while (puVar14 != puVar2);
  }
  *(int *)(this + 0x18) = param_2;
  if (0 < param_2) {
    lVar22 = 0;
    phVar12 = param_1;
    do {
      lVar9 = *(long *)phVar12;
      plVar20 = (long *)(*(long *)(this + 0x10) + lVar22);
      if ((lVar9 != 0) && (*(short *)(lVar9 + 10) != 0)) {
        do {
          uVar19 = *(uint *)(lVar9 + 8);
          LOCK();
          bVar23 = uVar19 == *(uint *)(lVar9 + 8);
          if (bVar23) {
            *(uint *)(lVar9 + 8) = uVar19 + 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
      }
      plVar4 = (long *)*plVar20;
      if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
        do {
          uVar19 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar23 = uVar19 == *(uint *)(plVar4 + 1);
          if (bVar23) {
            *(uint *)(plVar4 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        if ((short)(uVar19 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
        }
      }
      *plVar20 = lVar9;
      lVar9 = *(long *)(param_1 + (long)(phVar12 + (8 - (long)param_1)));
      if ((lVar9 != 0) && (*(short *)(lVar9 + 10) != 0)) {
        do {
          uVar19 = *(uint *)(lVar9 + 8);
          LOCK();
          bVar23 = uVar19 == *(uint *)(lVar9 + 8);
          if (bVar23) {
            *(uint *)(lVar9 + 8) = uVar19 + 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
      }
      plVar4 = (long *)plVar20[1];
      if (plVar4 == (long *)0x0) {
        plVar20[1] = lVar9;
        *(undefined4 *)(plVar20 + 3) = 0;
        uVar19 = *(uint *)(phVar12 + 0x18);
        uVar17 = *(ulong *)(phVar12 + 0x10);
        uVar7 = *(uint *)((long)plVar20 + 0x1c) & 0x3fffffff;
        if ((int)uVar19 <= (int)uVar7) goto LAB_011d0720;
LAB_011d0924:
        uVar13 = uVar19;
        if ((int)uVar19 <= (int)(uVar7 * 2)) {
          uVar13 = uVar7 * 2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar20 + 2,uVar13,2);
        uVar15 = plVar20[2] + (long)(int)plVar20[3] * 2;
LAB_011d0730:
        uVar13 = uVar19 >> 3;
        uVar7 = uVar13 * 8;
        if ((uVar17 < uVar15 + 0x10 && uVar15 < uVar17 + 0x10 || uVar19 < 0xb) || (uVar13 == 0)) {
          uVar7 = 0;
        }
        else {
          lVar9 = 0;
          uVar10 = 0;
          do {
            uVar5 = ((undefined8 *)(uVar17 + lVar9))[1];
            uVar10 = uVar10 + 1;
            *(undefined8 *)(uVar15 + lVar9) = *(undefined8 *)(uVar17 + lVar9);
            ((undefined8 *)(uVar15 + lVar9))[1] = uVar5;
            lVar9 = lVar9 + 0x10;
          } while (uVar10 < uVar13);
          if (uVar7 == uVar19) goto LAB_011d07b6;
        }
        lVar9 = 0;
        do {
          *(undefined2 *)(uVar15 + (long)(int)uVar7 * 2 + lVar9 * 2) =
               *(undefined2 *)(uVar17 + (long)(int)uVar7 * 2 + lVar9 * 2);
          lVar9 = lVar9 + 1;
        } while ((int)(uVar7 + (int)lVar9) < (int)uVar19);
      }
      else {
        if (*(short *)((long)plVar4 + 10) != 0) {
          do {
            uVar19 = *(uint *)(plVar4 + 1);
            LOCK();
            bVar23 = uVar19 == *(uint *)(plVar4 + 1);
            if (bVar23) {
              *(uint *)(plVar4 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar23);
          if ((short)(uVar19 - 1) == 0) {
            (**(code **)(*plVar4 + 0x20))();
          }
        }
        plVar20[1] = lVar9;
        *(undefined4 *)(plVar20 + 3) = 0;
        uVar19 = *(uint *)(phVar12 + 0x18);
        uVar17 = *(ulong *)(phVar12 + 0x10);
        uVar7 = *(uint *)((long)plVar20 + 0x1c) & 0x3fffffff;
        if ((int)uVar7 < (int)uVar19) goto LAB_011d0924;
LAB_011d0720:
        uVar15 = plVar20[2];
        if (0 < (int)uVar19) goto LAB_011d0730;
      }
LAB_011d07b6:
      *(uint *)(plVar20 + 3) = uVar19;
      *(hkMeshSectionCinfo *)(plVar20 + 4) = phVar12[0x20];
      *(undefined4 *)((long)plVar20 + 0x24) = *(undefined4 *)(phVar12 + 0x24);
      *(hkMeshSectionCinfo *)(plVar20 + 5) = phVar12[0x28];
      *(undefined4 *)((long)plVar20 + 0x2c) = *(undefined4 *)(phVar12 + 0x38);
      *(undefined4 *)(plVar20 + 6) = *(undefined4 *)(phVar12 + 0x3c);
      if (param_1[(long)(phVar12 + (0x28 - (long)param_1))] == (hkMeshSectionCinfo)0x1) {
        iVar16 = hkMeshPrimitiveUtil::calculateNumIndices
                           (param_1[(long)(phVar12 + (0x20 - (long)param_1))],
                            *(undefined4 *)(phVar12 + 0x24));
        *(undefined4 *)((long)plVar20 + 0x34) = *(undefined4 *)(this + 0x28);
        iVar18 = *(int *)(this + 0x28);
        iVar6 = iVar16 + iVar18;
        if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar6) {
          iVar11 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
          if (iVar11 <= iVar6) {
            iVar11 = iVar6;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_50,iVar11,2);
          iVar6 = *(int *)(this + 0x28) + iVar16;
        }
        *(int *)(this + 0x28) = iVar6;
        hkString::memCpy((void *)(*(long *)local_50 + (long)iVar18 * 2),*(void **)(phVar12 + 0x30),
                         iVar16 * 2);
      }
      else if (param_1[(long)(phVar12 + (0x28 - (long)param_1))] == (hkMeshSectionCinfo)0x2) {
        iVar16 = hkMeshPrimitiveUtil::calculateNumIndices
                           (param_1[(long)(phVar12 + (0x20 - (long)param_1))],
                            *(undefined4 *)(phVar12 + 0x24));
        *(undefined4 *)((long)plVar20 + 0x34) = *(undefined4 *)(this + 0x38);
        iVar18 = *(int *)(this + 0x38);
        iVar6 = iVar16 + iVar18;
        if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < iVar6) {
          iVar11 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
          if (iVar11 <= iVar6) {
            iVar11 = iVar6;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar11,4);
          iVar6 = *(int *)(this + 0x38) + iVar16;
        }
        *(int *)(this + 0x38) = iVar6;
        hkString::memCpy((void *)(*(long *)phVar1 + (long)iVar18 * 4),*(void **)(phVar12 + 0x30),
                         iVar16 * 4);
      }
      lVar22 = lVar22 + 0x38;
      phVar12 = phVar12 + 0x40;
    } while (lVar22 != ((ulong)(param_2 - 1) + 1) * 0x38);
  }
  return;
}

