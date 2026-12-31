// hkxMeshSection::hkxMeshSection(hkxMeshSection const&)  Linux 0x1347c50

/* hkxMeshSection::hkxMeshSection(hkxMeshSection const&) */

void __thiscall hkxMeshSection::hkxMeshSection(hkxMeshSection *this,hkxMeshSection *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  ulong *puVar19;
  long lVar20;
  bool bVar21;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkxMeshSection_019d4750;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar20 = 0;
    uVar8 = 0;
    uVar7 = 0;
    iVar17 = 0;
    while( true ) {
      lVar11 = *(long *)(param_1 + 0x18);
      if ((uVar8 & 0x3fffffff) == uVar7) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,8);
        uVar7 = *(uint *)(this + 0x20);
      }
      lVar15 = *(long *)(lVar11 + lVar20);
      lVar3 = *(long *)(this + 0x18);
      if ((lVar15 != 0) && (*(short *)(lVar15 + 10) != 0)) {
        do {
          uVar8 = *(uint *)(lVar15 + 8);
          LOCK();
          bVar21 = uVar8 == *(uint *)(lVar15 + 8);
          if (bVar21) {
            *(uint *)(lVar15 + 8) = uVar8 + 1 & 0xffff | uVar8 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        lVar15 = *(long *)(lVar11 + lVar20);
      }
      *(long *)(lVar3 + (long)(int)uVar7 * 8) = lVar15;
      iVar17 = iVar17 + 1;
      lVar20 = lVar20 + 8;
      uVar7 = *(int *)(this + 0x20) + 1;
      *(uint *)(this + 0x20) = uVar7;
      if (*(int *)(param_1 + 0x20) <= iVar17) break;
      uVar8 = *(uint *)(this + 0x24);
    }
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    uVar8 = *(uint *)(this + 0x38);
    lVar20 = 0;
    iVar17 = 0;
    do {
      lVar11 = *(long *)(param_1 + 0x30);
      if ((*(uint *)(this + 0x3c) & 0x3fffffff) == uVar8) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8);
        uVar8 = *(uint *)(this + 0x38);
      }
      lVar15 = *(long *)(lVar11 + lVar20);
      lVar3 = *(long *)(this + 0x30);
      if ((lVar15 != 0) && (*(short *)(lVar15 + 10) != 0)) {
        do {
          uVar7 = *(uint *)(lVar15 + 8);
          LOCK();
          bVar21 = uVar7 == *(uint *)(lVar15 + 8);
          if (bVar21) {
            *(uint *)(lVar15 + 8) = uVar7 + 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
        lVar15 = *(long *)(lVar11 + lVar20);
      }
      *(long *)(lVar3 + (long)(int)uVar8 * 8) = lVar15;
      iVar17 = iVar17 + 1;
      lVar20 = lVar20 + 8;
      uVar8 = *(int *)(this + 0x38) + 1;
      *(uint *)(this + 0x38) = uVar8;
    } while (iVar17 < *(int *)(param_1 + 0x38));
  }
  lVar20 = *(long *)(param_1 + 0x28);
  if ((lVar20 != 0) && (*(short *)(lVar20 + 10) != 0)) {
    do {
      uVar8 = *(uint *)(lVar20 + 8);
      LOCK();
      bVar21 = uVar8 == *(uint *)(lVar20 + 8);
      if (bVar21) {
        *(uint *)(lVar20 + 8) = uVar8 + 1 & 0xffff | uVar8 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
  }
  plVar4 = *(long **)(this + 0x28);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar8 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar21 = uVar8 == *(uint *)(plVar4 + 1);
      if (bVar21) {
        *(uint *)(plVar4 + 1) = uVar8 - 1 & 0xffff | uVar8 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
    if ((short)(uVar8 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  lVar20 = *(long *)(param_1 + 0x10);
  if ((lVar20 != 0) && (*(short *)(lVar20 + 10) != 0)) {
    do {
      uVar8 = *(uint *)(lVar20 + 8);
      LOCK();
      bVar21 = uVar8 == *(uint *)(lVar20 + 8);
      if (bVar21) {
        *(uint *)(lVar20 + 8) = uVar8 + 1 & 0xffff | uVar8 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
  }
  plVar4 = *(long **)(this + 0x10);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar8 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar21 = uVar8 == *(uint *)(plVar4 + 1);
      if (bVar21) {
        *(uint *)(plVar4 + 1) = uVar8 - 1 & 0xffff | uVar8 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
    if ((short)(uVar8 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  iVar17 = *(int *)(param_1 + 0x68);
  if ((int)(*(uint *)(this + 0x6c) & 0x3fffffff) < iVar17) {
    iVar2 = (*(uint *)(this + 0x6c) & 0x3fffffff) * 2;
    iVar18 = iVar17;
    if (iVar17 <= iVar2) {
      iVar18 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,iVar18,0x10);
  }
  iVar2 = *(int *)(this + 0x68);
  lVar20 = *(long *)(this + 0x60);
  iVar18 = (iVar2 - iVar17) + -1;
  if (-1 < iVar18) {
    puVar13 = (uint *)((long)iVar17 * 0x10 + lVar20 + 0xc + (long)iVar18 * 0x10);
    do {
      puVar13[-1] = 0;
      if (-1 < (int)*puVar13) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar13 + -3),
                   (*puVar13 & 0x3fffffff) * 2);
      }
      iVar18 = iVar18 + -1;
      puVar13[-3] = 0;
      puVar13[-2] = 0;
      *puVar13 = 0x80000000;
      puVar13 = puVar13 + -4;
    } while (iVar18 != -1);
    iVar2 = *(int *)(this + 0x68);
    lVar20 = *(long *)(this + 0x60);
  }
  puVar9 = (undefined8 *)((long)iVar2 * 0x10 + lVar20);
  if (0 < iVar17 - iVar2) {
    puVar1 = puVar9 + (ulong)((iVar17 - iVar2) - 1) * 2 + 2;
    do {
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined4 *)((long)puVar9 + 0xc) = 0x80000000;
      puVar9 = puVar9 + 2;
    } while (puVar9 != puVar1);
  }
  *(int *)(this + 0x68) = iVar17;
  lVar20 = 0;
  if (0 < *(int *)(param_1 + 0x68)) {
    do {
      puVar10 = (ulong *)(*(long *)(param_1 + 0x60) + lVar20 * 0x10);
      puVar19 = (ulong *)(lVar20 * 0x10 + *(long *)(this + 0x60));
      *(undefined4 *)(puVar19 + 1) = 0;
      uVar8 = (uint)puVar10[1];
      uVar5 = *puVar10;
      uVar7 = *(uint *)((long)puVar19 + 0xc) & 0x3fffffff;
      if ((int)uVar7 < (int)uVar8) {
        uVar7 = uVar7 * 2;
        uVar14 = uVar8;
        if ((int)uVar8 <= (int)uVar7) {
          uVar14 = uVar7;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar19,uVar14,2);
        uVar16 = *puVar19 + (long)(int)puVar19[1] * 2;
LAB_01348049:
        uVar14 = uVar8 >> 3;
        uVar7 = uVar14 * 8;
        if ((uVar5 < uVar16 + 0x10 && uVar16 < uVar5 + 0x10 || uVar8 < 0xb) || (uVar14 == 0)) {
          uVar7 = 0;
        }
        else {
          lVar11 = 0;
          uVar12 = 0;
          do {
            uVar6 = ((undefined8 *)(uVar5 + lVar11))[1];
            uVar12 = uVar12 + 1;
            *(undefined8 *)(uVar16 + lVar11) = *(undefined8 *)(uVar5 + lVar11);
            ((undefined8 *)(uVar16 + lVar11))[1] = uVar6;
            lVar11 = lVar11 + 0x10;
          } while (uVar12 < uVar14);
          if (uVar8 == uVar7) goto LAB_013480d4;
        }
        lVar11 = 0;
        do {
          *(undefined2 *)(uVar16 + (long)(int)uVar7 * 2 + lVar11 * 2) =
               *(undefined2 *)(uVar5 + (long)(int)uVar7 * 2 + lVar11 * 2);
          lVar11 = lVar11 + 1;
        } while ((int)(uVar7 + (int)lVar11) < (int)uVar8);
      }
      else {
        uVar16 = *puVar19;
        if (0 < (int)uVar8) goto LAB_01348049;
      }
LAB_013480d4:
      iVar17 = (int)lVar20;
      *(uint *)(puVar19 + 1) = uVar8;
      lVar20 = lVar20 + 1;
    } while (iVar17 + 1 < *(int *)(param_1 + 0x68));
  }
  return;
}

