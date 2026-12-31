// hkpBreakableMultiMaterial::hkpBreakableMultiMaterial(hkArray<hkpBreakableMaterial*, hkContainerHeapAllocator> const&, float)  Linux 0x1281850

/* hkpBreakableMultiMaterial::hkpBreakableMultiMaterial(hkArray<hkpBreakableMaterial*,
   hkContainerHeapAllocator> const&, float) */

ulong __thiscall
hkpBreakableMultiMaterial::hkpBreakableMultiMaterial
          (hkpBreakableMultiMaterial *this,hkArray *param_1,float param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  bool bVar15;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(float *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpBreakableMultiMaterial_019cbfd0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 1) {
    lVar12 = 0;
    uVar6 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar1,8);
    uVar6 = (ulong)*(int *)(this + 0x28);
    lVar12 = *(long *)(this + 0x20);
  }
  iVar13 = ((int)uVar6 - iVar1) + -1;
  if (-1 < iVar13) {
    plVar14 = (long *)(lVar12 + (long)iVar1 * 8 + (long)iVar13 * 8);
    do {
      plVar2 = (long *)*plVar14;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar11 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar15 = uVar11 == *(uint *)(plVar2 + 1);
          if (bVar15) {
            *(uint *)(plVar2 + 1) = uVar11 - 1 & 0xffff | uVar11 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar15);
        if ((short)(uVar11 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar13 = iVar13 + -1;
      *plVar14 = 0;
      plVar14 = plVar14 + -1;
    } while (iVar13 != -1);
    uVar6 = (ulong)*(int *)(this + 0x28);
    lVar12 = *(long *)(this + 0x20);
  }
  puVar10 = (undefined8 *)(lVar12 + uVar6 * 8);
  uVar11 = iVar1 - (int)uVar6;
  if (0 < (int)uVar11) {
    uVar5 = (uint)(((ulong)puVar10 & 0xf) >> 3);
    if (uVar11 < uVar5) {
      uVar5 = uVar11;
    }
    if (uVar11 < 7) {
      uVar5 = uVar11;
    }
    uVar6 = 0;
    puVar9 = puVar10;
    if (uVar5 != 0) {
      do {
        uVar4 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar4;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (uVar4 < uVar5);
      if (uVar11 == uVar5) goto LAB_012819f2;
    }
    uVar4 = uVar11 - uVar5 >> 1;
    if (uVar4 != 0) {
      pauVar7 = (undefined1 (*) [16])(puVar10 + uVar5);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar7 = (undefined1  [16])0x0;
        pauVar7 = pauVar7 + 1;
      } while (uVar8 < uVar4);
      uVar6 = (ulong)((int)uVar6 + uVar4 * 2);
      if (uVar11 - uVar5 == uVar4 * 2) goto LAB_012819f2;
    }
    puVar10 = puVar10 + (int)uVar6;
    do {
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar5;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while ((int)uVar5 < (int)uVar11);
  }
LAB_012819f2:
  *(int *)(this + 0x28) = iVar1;
  if (0 < iVar1) {
    lVar12 = 0;
    do {
      uVar6 = *(ulong *)param_1;
      lVar3 = *(long *)(uVar6 + lVar12);
      plVar14 = (long *)(*(long *)(this + 0x20) + lVar12);
      if ((lVar3 != 0) && (*(short *)(lVar3 + 10) != 0)) {
        do {
          uVar5 = *(uint *)(lVar3 + 8);
          LOCK();
          uVar11 = *(uint *)(lVar3 + 8);
          bVar15 = uVar5 == uVar11;
          if (bVar15) {
            *(uint *)(lVar3 + 8) = uVar5 + 1 & 0xffff | uVar5 & 0xffff0000;
            uVar11 = uVar5;
          }
          uVar6 = (ulong)uVar11;
          UNLOCK();
        } while (!bVar15);
      }
      plVar2 = (long *)*plVar14;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar5 = *(uint *)(plVar2 + 1);
          LOCK();
          uVar11 = *(uint *)(plVar2 + 1);
          bVar15 = uVar5 == uVar11;
          if (bVar15) {
            *(uint *)(plVar2 + 1) = uVar5 - 1 & 0xffff | uVar5 & 0xffff0000;
            uVar11 = uVar5;
          }
          uVar6 = (ulong)uVar11;
          UNLOCK();
        } while (!bVar15);
        if ((short)(uVar5 - 1) == 0) {
          uVar6 = (**(code **)(*plVar2 + 0x20))();
        }
      }
      lVar12 = lVar12 + 8;
      *plVar14 = lVar3;
    } while (lVar12 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  return uVar6;
}

