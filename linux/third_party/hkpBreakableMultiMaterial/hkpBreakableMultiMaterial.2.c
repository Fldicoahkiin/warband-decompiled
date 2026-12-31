// hkpBreakableMultiMaterial::hkpBreakableMultiMaterial(hkpBreakableMultiMaterial const&)  Linux 0x1281ae0

/* hkpBreakableMultiMaterial::hkpBreakableMultiMaterial(hkpBreakableMultiMaterial const&) */

void __thiscall
hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
          (hkpBreakableMultiMaterial *this,hkpBreakableMultiMaterial *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  long *plVar17;
  bool bVar18;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpBreakableMaterial_019cdd70;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(undefined ***)this = &PTR__hkpBreakableMultiMaterial_019cbfd0;
  uVar5 = 0;
  lVar14 = *(long *)(param_1 + 0x30);
  if ((lVar14 != 0) && (*(short *)(lVar14 + 10) != 0)) {
    do {
      uVar5 = *(uint *)(lVar14 + 8);
      LOCK();
      bVar18 = uVar5 == *(uint *)(lVar14 + 8);
      if (bVar18) {
        *(uint *)(lVar14 + 8) = uVar5 + 1 & 0xffff | uVar5 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar18);
    lVar14 = *(long *)(param_1 + 0x30);
    uVar5 = *(uint *)(this + 0x2c) & 0x3fffffff;
  }
  *(long *)(this + 0x30) = lVar14;
  iVar1 = *(int *)(param_1 + 0x28);
  if ((int)uVar5 < iVar1) {
    iVar9 = iVar1;
    if (iVar1 <= (int)(uVar5 * 2)) {
      iVar9 = uVar5 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar9,8);
  }
  iVar9 = *(int *)(this + 0x28);
  lVar14 = *(long *)(this + 0x20);
  iVar16 = (iVar9 - iVar1) + -1;
  if (-1 < iVar16) {
    plVar15 = (long *)(lVar14 + (long)iVar1 * 8 + (long)iVar16 * 8);
    do {
      plVar17 = (long *)*plVar15;
      if ((plVar17 != (long *)0x0) && (*(short *)((long)plVar17 + 10) != 0)) {
        do {
          uVar5 = *(uint *)(plVar17 + 1);
          LOCK();
          bVar18 = uVar5 == *(uint *)(plVar17 + 1);
          if (bVar18) {
            *(uint *)(plVar17 + 1) = uVar5 - 1 & 0xffff | uVar5 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
        if ((short)(uVar5 - 1) == 0) {
          (**(code **)(*plVar17 + 0x20))();
        }
      }
      iVar16 = iVar16 + -1;
      *plVar15 = 0;
      plVar15 = plVar15 + -1;
    } while (iVar16 != -1);
    iVar9 = *(int *)(this + 0x28);
    lVar14 = *(long *)(this + 0x20);
  }
  puVar12 = (undefined8 *)(lVar14 + (long)iVar9 * 8);
  uVar5 = iVar1 - iVar9;
  if (0 < (int)uVar5) {
    uVar7 = (uint)(((ulong)puVar12 & 0xf) >> 3);
    if (uVar5 < uVar7) {
      uVar7 = uVar5;
    }
    if (uVar5 < 7) {
      uVar7 = uVar5;
    }
    uVar6 = 0;
    puVar11 = puVar12;
    if (uVar7 != 0) {
      do {
        uVar6 = uVar6 + 1;
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      } while (uVar6 < uVar7);
      if (uVar5 == uVar7) goto LAB_01281cd2;
    }
    uVar13 = uVar5 - uVar7 >> 1;
    if (uVar13 != 0) {
      pauVar8 = (undefined1 (*) [16])(puVar12 + uVar7);
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        *pauVar8 = (undefined1  [16])0x0;
        pauVar8 = pauVar8 + 1;
      } while (uVar10 < uVar13);
      uVar6 = uVar6 + uVar13 * 2;
      if (uVar5 - uVar7 == uVar13 * 2) goto LAB_01281cd2;
    }
    puVar12 = puVar12 + (int)uVar6;
    do {
      uVar6 = uVar6 + 1;
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    } while ((int)uVar6 < (int)uVar5);
  }
LAB_01281cd2:
  *(int *)(this + 0x28) = iVar1;
  uVar5 = iVar1 - 1;
  if (-1 < (int)uVar5) {
    lVar14 = (long)(int)uVar5 * 8;
    do {
      plVar17 = (long *)(*(long *)(param_1 + 0x20) + lVar14);
      lVar3 = *plVar17;
      plVar15 = (long *)(*(long *)(this + 0x20) + lVar14);
      if ((lVar3 != 0) && (*(short *)(lVar3 + 10) != 0)) {
        do {
          uVar7 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar18 = uVar7 == *(uint *)(lVar3 + 8);
          if (bVar18) {
            *(uint *)(lVar3 + 8) = uVar7 + 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
      }
      plVar4 = (long *)*plVar15;
      if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
        do {
          uVar7 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar18 = uVar7 == *(uint *)(plVar4 + 1);
          if (bVar18) {
            *(uint *)(plVar4 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
        if ((short)(uVar7 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
        }
      }
      lVar14 = lVar14 + -8;
      *plVar15 = *plVar17;
    } while (lVar14 != ((long)(int)uVar5 - (ulong)uVar5) * 8 + -8);
  }
  return;
}

