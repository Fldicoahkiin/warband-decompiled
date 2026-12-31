// hkBinaryPackfileReader::loadSectionNoSeek(hkStreamReader*, int, void*)  Linux 0x11c6330

/* hkBinaryPackfileReader::loadSectionNoSeek(hkStreamReader*, int, void*) */

undefined8 __thiscall
hkBinaryPackfileReader::loadSectionNoSeek
          (hkBinaryPackfileReader *this,hkStreamReader *param_1,int param_2,void *param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  hkPackfileSectionHeader *this_00;
  int *piVar4;
  undefined8 *puVar5;
  hkClass *this_01;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  long local_48;
  int local_40;
  int local_3c;
  
  plVar2 = *(long **)(this + 0xf0);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar11 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar11) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar11);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0xf0) = 0;
  hkPackfileData::setPackfileClassNameRegistry
            (*(hkPackfileData **)(this + 0x28),(hkClassNameRegistry *)0x0);
  this_00 = (hkPackfileSectionHeader *)
            SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),param_2);
  iVar9 = *(int *)(this_00 + 0x2c);
  if (param_3 == (void *)0x0) {
    param_3 = (void *)hkMemoryRouter::easyAlloc
                                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),iVar9);
    lVar10 = *(long *)(this + 0x28);
    uVar1 = *(uint *)(lVar10 + 0x60);
    if (uVar1 == (*(uint *)(lVar10 + 100) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar10 + 0x58),8);
      uVar1 = *(uint *)(lVar10 + 0x60);
    }
    *(void **)(*(long *)(lVar10 + 0x58) + (long)(int)uVar1 * 8) = param_3;
    *(int *)(lVar10 + 0x60) = *(int *)(lVar10 + 0x60) + 1;
  }
  iVar3 = (**(code **)(*(long *)param_1 + 0x30))(param_1,param_3,iVar9);
  uVar7 = 1;
  if (iVar9 == iVar3) {
    iVar9 = *(int *)(this_00 + 0x1c);
    piVar4 = (int *)((long)param_3 + (long)*(int *)(this_00 + 0x18));
    iVar3 = 0;
    if (3 < iVar9 - *(int *)(this_00 + 0x18)) {
      do {
        if (*piVar4 != -1) {
          *(long *)((long)param_3 + (long)*piVar4) = (long)piVar4[1] + (long)param_3;
          iVar9 = *(int *)(this_00 + 0x1c);
        }
        iVar3 = iVar3 + 2;
        piVar4 = piVar4 + 2;
        iVar6 = iVar9 - *(int *)(this_00 + 0x18);
        iVar8 = iVar6 + 3;
        if (-1 < iVar6) {
          iVar8 = iVar6;
        }
      } while (iVar3 < iVar8 >> 2);
    }
    local_48 = 0;
    lVar10 = 0;
    iVar9 = 0;
    local_40 = 0;
    local_3c = -0x80000000;
    hkPackfileSectionHeader::getExports(this_00,param_3,(hkArray *)&local_48);
    if (0 < local_40) {
      do {
        iVar9 = iVar9 + 1;
        puVar5 = (undefined8 *)(local_48 + lVar10);
        lVar10 = lVar10 + 0x10;
        hkPackfileData::addExport
                  (*(hkPackfileData **)(this + 0x28),(char *)*puVar5,(void *)puVar5[1]);
      } while (iVar9 < local_40);
    }
    local_40 = 0;
    if (-1 < local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
    }
    local_40 = 0;
    local_3c = -0x80000000;
    lVar10 = 0;
    local_48 = 0;
    iVar9 = 0;
    hkPackfileSectionHeader::getImports(this_00,param_3,(hkArray *)&local_48);
    if (0 < local_40) {
      do {
        iVar9 = iVar9 + 1;
        puVar5 = (undefined8 *)(local_48 + lVar10);
        lVar10 = lVar10 + 0x10;
        hkPackfileData::addImport
                  (*(hkPackfileData **)(this + 0x28),(char *)*puVar5,(void **)puVar5[1]);
      } while (iVar9 < local_40);
    }
    local_40 = 0;
    if (-1 < local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
    }
    *(void **)(*(long *)(this + 0x48) + (long)param_2 * 8) = param_3;
    lVar10 = *(long *)(this + 0x30);
    if (((param_2 == *(int *)(lVar10 + 0x20)) && (-1 < *(int *)(lVar10 + 0x24))) &&
       (*(int *)(lVar10 + 0xc) < 3)) {
      this_01 = (hkClass *)(**(code **)(*(long *)this + 0x90))(this);
      iVar9 = hkClass::getName(this_01);
      *(int *)(*(long *)(this + 0x30) + 0x24) = iVar9 - (int)param_3;
    }
    uVar7 = 0;
  }
  return uVar7;
}

