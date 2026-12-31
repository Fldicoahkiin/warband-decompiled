// hkBinaryPackfileReader::unloadSection(int)  Linux 0x11c6100

/* hkBinaryPackfileReader::unloadSection(int) */

undefined8 __thiscall
hkBinaryPackfileReader::unloadSection(hkBinaryPackfileReader *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  long *plVar5;
  int *piVar6;
  hkPackfileSectionHeader *this_00;
  int iVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  bool bVar12;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar11 = (long)param_1;
  lVar8 = 0;
  iVar7 = 0;
  this_00 = (hkPackfileSectionHeader *)
            SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),param_1);
  pvVar4 = *(void **)(*(long *)(this + 0x48) + lVar11 * 8);
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  hkPackfileSectionHeader::getImports(this_00,pvVar4,(hkArray *)&local_48);
  if (0 < local_40) {
    do {
      iVar7 = iVar7 + 1;
      puVar1 = (undefined8 *)(local_48 + 8 + lVar8);
      lVar8 = lVar8 + 0x10;
      hkPackfileData::removeImport(*(hkPackfileData **)(this + 0x28),(void **)*puVar1);
    } while (iVar7 < local_40);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  local_48 = 0;
  lVar8 = 0;
  iVar7 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  hkPackfileSectionHeader::getExports(this_00,pvVar4,(hkArray *)&local_48);
  if (0 < local_40) {
    do {
      iVar7 = iVar7 + 1;
      puVar1 = (undefined8 *)(local_48 + 8 + lVar8);
      lVar8 = lVar8 + 0x10;
      hkPackfileData::removeExport(*(hkPackfileData **)(this + 0x28),(void *)*puVar1);
    } while (iVar7 < local_40);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  iVar7 = *(int *)(this_00 + 0x24) - *(int *)(this_00 + 0x20);
  if (iVar7 != 0) {
    piVar9 = (int *)((long)*(int *)(this_00 + 0x20) + (long)pvVar4);
    iVar10 = iVar7 + 3;
    if (-1 < iVar7) {
      iVar10 = iVar7;
    }
    iVar10 = ((iVar10 >> 2) / 3) * 3;
    iVar7 = piVar9[iVar10];
    piVar6 = piVar9 + (long)iVar10 + -3;
    while (iVar7 < 0) {
      iVar10 = iVar10 + -3;
      iVar7 = *piVar6;
      piVar6 = piVar6 + -3;
    }
    if (0 < iVar10 + 3) {
      iVar7 = 0;
      do {
        iVar2 = *piVar9;
        iVar7 = iVar7 + 3;
        piVar9 = piVar9 + 3;
        BinaryPackfileData::untrackAndDestructObject
                  (*(BinaryPackfileData **)(this + 0x28),(void *)((long)iVar2 + (long)pvVar4));
      } while (iVar7 < iVar10 + 3);
    }
  }
  plVar5 = *(long **)(this + 0xf0);
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(plVar5 + 1);
      LOCK();
      bVar12 = uVar3 == *(uint *)(plVar5 + 1);
      if (bVar12) {
        *(uint *)(plVar5 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*plVar5 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0xf0) = 0;
  hkPackfileData::setPackfileClassNameRegistry
            (*(hkPackfileData **)(this + 0x28),(hkClassNameRegistry *)0x0);
  BinaryPackfileData::freeSection
            (*(BinaryPackfileData **)(this + 0x28),*(void **)(*(long *)(this + 0x48) + lVar11 * 8));
  *(undefined8 *)(*(long *)(this + 0x48) + lVar11 * 8) = 0;
  return 0;
}

