// hkMemoryMeshMaterial::operator=(hkMemoryMeshMaterial const&)  Linux 0x11cf510

/* hkMemoryMeshMaterial::TEMPNAMEPLACEHOLDERVALUE(hkMemoryMeshMaterial const&) */

hkMemoryMeshMaterial * __thiscall
hkMemoryMeshMaterial::operator=(hkMemoryMeshMaterial *this,hkMemoryMeshMaterial *param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  
  hkStringPtr::operator=((hkStringPtr *)(this + 0x10),(hkStringPtr *)(param_1 + 0x10));
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  iVar1 = *(int *)(this + 0x20);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x38) = uVar3;
  lVar10 = *(long *)(this + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x48) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  iVar14 = iVar1 + -1;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x58) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(this + 0x68) = uVar3;
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  if (-1 < iVar14) {
    plVar11 = (long *)(lVar10 + (long)iVar14 * 8);
    do {
      plVar2 = (long *)*plVar11;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar12 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar15 = uVar12 == *(uint *)(plVar2 + 1);
          if (bVar15) {
            *(uint *)(plVar2 + 1) = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar15);
        if ((short)(uVar12 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar14 = iVar14 + -1;
      *plVar11 = 0;
      plVar11 = plVar11 + -1;
    } while (iVar14 != -1);
    iVar1 = *(int *)(this + 0x20);
    lVar10 = *(long *)(this + 0x18);
  }
  puVar6 = (undefined8 *)(lVar10 + (long)iVar1 * 8);
  uVar12 = -iVar1;
  if (0 < (int)uVar12) {
    uVar7 = (uint)(((ulong)puVar6 & 0xf) >> 3);
    if (uVar12 < uVar7) {
      uVar7 = uVar12;
    }
    if (uVar12 < 7) {
      uVar7 = uVar12;
    }
    uVar9 = 0;
    puVar5 = puVar6;
    if (uVar7 != 0) {
      do {
        uVar9 = uVar9 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      } while (uVar9 < uVar7);
      if (uVar12 == uVar7) goto LAB_011cf682;
    }
    uVar13 = uVar12 - uVar7 >> 1;
    if (uVar13 != 0) {
      pauVar8 = (undefined1 (*) [16])(puVar6 + uVar7);
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1;
        *pauVar8 = (undefined1  [16])0x0;
        pauVar8 = pauVar8 + 1;
      } while (uVar4 < uVar13);
      uVar9 = uVar9 + uVar13 * 2;
      if (uVar12 - uVar7 == uVar13 * 2) goto LAB_011cf682;
    }
    puVar6 = puVar6 + (int)uVar9;
    do {
      uVar9 = uVar9 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while ((int)uVar9 < (int)uVar12);
  }
LAB_011cf682:
  *(undefined4 *)(this + 0x20) = 0;
  hkArrayBase<hkRefPtr<hkMeshTexture>>::_append
            ((hkArrayBase<hkRefPtr<hkMeshTexture>> *)(this + 0x18),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(hkRefPtr **)(param_1 + 0x18),
             *(int *)(param_1 + 0x20));
  return this;
}

