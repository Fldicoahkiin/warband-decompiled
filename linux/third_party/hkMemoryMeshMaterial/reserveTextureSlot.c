// hkMemoryMeshMaterial::reserveTextureSlot(hkMeshTexture*)  Linux 0x11cf6c0

/* hkMemoryMeshMaterial::reserveTextureSlot(hkMeshTexture*) */

int __thiscall
hkMemoryMeshMaterial::reserveTextureSlot(hkMemoryMeshMaterial *this,hkMeshTexture *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  long *plVar16;
  bool bVar17;
  long *local_38 [2];
  
  iVar2 = (**(code **)(*(long *)param_1 + 0x78))(param_1);
  iVar7 = *(int *)(this + 0x20);
  if (iVar7 < 1) {
    lVar13 = 8;
    iVar12 = 1;
    iVar3 = 0;
  }
  else {
    lVar13 = 0;
    iVar3 = 0;
    do {
      iVar12 = iVar3;
      iVar3 = (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar13) + 0x78))();
      if (iVar2 < iVar3) {
        local_38[0] = (long *)0x0;
        hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto
                  ((hkArrayBase<hkRefPtr<hkMeshTexture>> *)(this + 0x18),
                   (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar12,0,
                   (hkRefPtr *)local_38,1);
        if ((local_38[0] != (long *)0x0) && (*(short *)((long)local_38[0] + 10) != 0)) {
          do {
            uVar14 = *(uint *)(local_38[0] + 1);
            LOCK();
            bVar17 = uVar14 == *(uint *)(local_38[0] + 1);
            if (bVar17) {
              *(uint *)(local_38[0] + 1) = uVar14 - 1 & 0xffff | uVar14 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar17);
          if ((short)(uVar14 - 1) == 0) {
            (**(code **)(*local_38[0] + 0x20))();
          }
        }
        return iVar12;
      }
      iVar3 = iVar12 + 1;
      lVar13 = lVar13 + 8;
    } while (iVar3 != iVar7);
    iVar12 = iVar12 + 2;
    lVar13 = (long)iVar12 * 8;
  }
  if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < iVar12) {
    iVar7 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    if (iVar7 <= iVar12) {
      iVar7 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar7,8);
  }
  iVar7 = *(int *)(this + 0x20);
  lVar9 = *(long *)(this + 0x18);
  iVar2 = (iVar7 - iVar12) + -1;
  if (-1 < iVar2) {
    plVar16 = (long *)(lVar13 + lVar9 + (long)iVar2 * 8);
    do {
      plVar1 = (long *)*plVar16;
      if ((plVar1 != (long *)0x0) && (*(short *)((long)plVar1 + 10) != 0)) {
        do {
          uVar14 = *(uint *)(plVar1 + 1);
          LOCK();
          bVar17 = uVar14 == *(uint *)(plVar1 + 1);
          if (bVar17) {
            *(uint *)(plVar1 + 1) = uVar14 - 1 & 0xffff | uVar14 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar17);
        if ((short)(uVar14 - 1) == 0) {
          (**(code **)(*plVar1 + 0x20))();
        }
      }
      iVar2 = iVar2 + -1;
      *plVar16 = 0;
      plVar16 = plVar16 + -1;
    } while (iVar2 != -1);
    iVar7 = *(int *)(this + 0x20);
    lVar9 = *(long *)(this + 0x18);
  }
  puVar11 = (undefined8 *)(lVar9 + (long)iVar7 * 8);
  uVar14 = iVar12 - iVar7;
  if (0 < (int)uVar14) {
    uVar5 = (uint)(((ulong)puVar11 & 0xf) >> 3);
    if (uVar14 < uVar5) {
      uVar5 = uVar14;
    }
    if (uVar14 < 7) {
      uVar5 = uVar14;
    }
    if (uVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      puVar10 = puVar11;
      do {
        uVar4 = uVar4 + 1;
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      } while (uVar4 < uVar5);
      if (uVar14 == uVar5) goto LAB_011cf8f2;
    }
    uVar15 = uVar14 - uVar5 >> 1;
    if (uVar15 != 0) {
      pauVar6 = (undefined1 (*) [16])(puVar11 + uVar5);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar6 = (undefined1  [16])0x0;
        pauVar6 = pauVar6 + 1;
      } while (uVar8 < uVar15);
      uVar4 = uVar4 + uVar15 * 2;
      if (uVar14 - uVar5 == uVar15 * 2) goto LAB_011cf8f2;
    }
    puVar11 = puVar11 + (int)uVar4;
    do {
      uVar4 = uVar4 + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while ((int)uVar4 < (int)uVar14);
  }
LAB_011cf8f2:
  *(int *)(this + 0x20) = iVar12;
  return iVar3;
}

