// hkBinaryPackfileReader::loadSectionHeadersNoSeek(hkStreamReader*, hkPackfileSectionHeader*)  Linux 0x11c5e80

/* hkBinaryPackfileReader::loadSectionHeadersNoSeek(hkStreamReader*, hkPackfileSectionHeader*) */

undefined8 __thiscall
hkBinaryPackfileReader::loadSectionHeadersNoSeek
          (hkBinaryPackfileReader *this,hkStreamReader *param_1,hkPackfileSectionHeader *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  bool bVar14;
  
  plVar1 = *(long **)(this + 0xf0);
  if ((plVar1 != (long *)0x0) && (*(short *)((long)plVar1 + 10) != 0)) {
    do {
      uVar10 = *(uint *)(plVar1 + 1);
      LOCK();
      bVar14 = uVar10 == *(uint *)(plVar1 + 1);
      if (bVar14) {
        *(uint *)(plVar1 + 1) = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar14);
    if ((short)(uVar10 - 1) == 0) {
      (**(code **)(*plVar1 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0xf0) = 0;
  hkPackfileData::setPackfileClassNameRegistry
            (*(hkPackfileData **)(this + 0x28),(hkClassNameRegistry *)0x0);
  if (param_2 == (hkPackfileSectionHeader *)0x0) {
    param_2 = (hkPackfileSectionHeader *)
              hkMemoryRouter::easyAlloc
                        (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                         *(int *)(*(long *)(this + 0x30) + 0x14) << 6);
    lVar2 = *(long *)(this + 0x28);
    uVar10 = *(uint *)(lVar2 + 0x60);
    if (uVar10 == (*(uint *)(lVar2 + 100) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x58),8);
      uVar10 = *(uint *)(lVar2 + 0x60);
    }
    *(hkPackfileSectionHeader **)(*(long *)(lVar2 + 0x58) + (long)(int)uVar10 * 8) = param_2;
    *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + 1;
  }
  lVar2 = *(long *)(this + 0x30);
  if (*(int *)(lVar2 + 0xc) < 0xb) {
    iVar13 = 0x30;
    iVar12 = *(int *)(lVar2 + 0x14) * 0x30;
  }
  else {
    iVar12 = 0;
    iVar13 = 0;
    if (*(int *)(lVar2 + 0xc) == 0xb) {
      iVar13 = 0x40;
      iVar12 = *(int *)(lVar2 + 0x14) << 6;
    }
  }
  iVar3 = (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2,iVar12);
  if (iVar3 != iVar12) {
    return 1;
  }
  SectionHeaderArray::init((SectionHeaderArray *)(this + 0x38),param_2,iVar13);
  iVar12 = *(int *)(*(long *)(this + 0x30) + 0x14);
  if ((int)(*(uint *)(this + 0x54) & 0x3fffffff) < iVar12) {
    iVar13 = (*(uint *)(this + 0x54) & 0x3fffffff) * 2;
    iVar3 = iVar12;
    if (iVar12 <= iVar13) {
      iVar3 = iVar13;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,iVar3,8);
  }
  uVar10 = iVar12 - *(int *)(this + 0x50);
  puVar9 = (undefined8 *)(*(long *)(this + 0x48) + (long)*(int *)(this + 0x50) * 8);
  if (0 < (int)uVar10) {
    uVar5 = (uint)(((ulong)puVar9 & 0xf) >> 3);
    if (uVar10 < uVar5) {
      uVar5 = uVar10;
    }
    if (uVar10 < 7) {
      uVar5 = uVar10;
    }
    uVar4 = 0;
    puVar8 = puVar9;
    if (uVar5 != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar4 < uVar5);
      if (uVar10 == uVar5) goto LAB_011c6052;
    }
    uVar11 = uVar10 - uVar5 >> 1;
    if (uVar11 != 0) {
      pauVar6 = (undefined1 (*) [16])(puVar9 + uVar5);
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *pauVar6 = (undefined1  [16])0x0;
        pauVar6 = pauVar6 + 1;
      } while (uVar7 < uVar11);
      uVar4 = uVar4 + uVar11 * 2;
      if (uVar10 - uVar5 == uVar11 * 2) goto LAB_011c6052;
    }
    puVar9 = puVar9 + (int)uVar4;
    do {
      uVar4 = uVar4 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while ((int)uVar4 < (int)uVar10);
  }
LAB_011c6052:
  *(int *)(this + 0x50) = iVar12;
  if (*(int *)(*(long *)(this + 0x30) + 0xc) < 4) {
    updateSectionHeaders(this);
  }
  return 0;
}

