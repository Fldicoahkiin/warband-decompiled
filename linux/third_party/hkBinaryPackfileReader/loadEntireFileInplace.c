// hkBinaryPackfileReader::loadEntireFileInplace(void*, int)  Linux 0x11c93a0

/* hkBinaryPackfileReader::loadEntireFileInplace(void*, int) */

undefined4 __thiscall
hkBinaryPackfileReader::loadEntireFileInplace
          (hkBinaryPackfileReader *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  hkClass *this_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  hkIstream ahStack_98 [16];
  hkStreamReader *local_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_50;
  undefined4 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hkIstream::hkIstream(ahStack_98,param_1,param_2);
  hkString::memSet(&local_78,-1,0x40);
  local_78 = 0x57e0e057;
  local_74 = 0x10c0c010;
  local_50 = 0;
  local_40 = 0;
  iVar1 = loadFileHeader(this,local_88,(hkPackfileHeader *)&local_78);
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else {
    *(void **)(this + 0x30) = param_1;
    iVar1 = *(int *)((long)param_1 + 0x14);
    pvVar3 = param_1;
    if (0 < iVar1) {
      iVar1 = 0x30;
      if ((10 < *(int *)((long)param_1 + 0xc)) &&
         (iVar1 = 0x40, *(int *)((long)param_1 + 0xc) != 0xb)) {
        iVar1 = 0;
      }
      pvVar3 = (void *)hkPackfileHeader::getSectionHeader(param_1,param_1,param_2);
      SectionHeaderArray::init((SectionHeaderArray *)(this + 0x38),pvVar3,iVar1);
      pvVar3 = *(void **)(this + 0x30);
      if (*(int *)((long)pvVar3 + 0xc) < 4) {
        updateSectionHeaders(this);
        pvVar3 = *(void **)(this + 0x30);
      }
      iVar1 = *(int *)((long)pvVar3 + 0x14);
      if ((int)(*(uint *)(this + 0x54) & 0x3fffffff) < iVar1) {
        iVar7 = (*(uint *)(this + 0x54) & 0x3fffffff) * 2;
        if (iVar7 <= iVar1) {
          iVar7 = iVar1;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,iVar7,8);
        pvVar3 = *(void **)(this + 0x30);
      }
    }
    *(int *)(this + 0x50) = iVar1;
    if (0 < *(int *)((long)pvVar3 + 0x14)) {
      lVar10 = 0;
      do {
        iVar9 = (int)lVar10;
        lVar4 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar9);
        iVar7 = 0;
        iVar1 = *(int *)(lVar4 + 0x1c);
        lVar8 = (long)*(int *)(lVar4 + 0x14) + (long)param_1;
        piVar5 = (int *)(lVar8 + *(int *)(lVar4 + 0x18));
        if (3 < iVar1 - *(int *)(lVar4 + 0x18)) {
          do {
            if (*piVar5 != -1) {
              *(long *)(lVar8 + *piVar5) = piVar5[1] + lVar8;
              iVar1 = *(int *)(lVar4 + 0x1c);
            }
            iVar7 = iVar7 + 2;
            piVar5 = piVar5 + 2;
            iVar6 = iVar1 - *(int *)(lVar4 + 0x18);
            if (iVar6 < 0) {
              iVar6 = iVar6 + 3;
            }
          } while (iVar7 < iVar6 >> 2);
        }
        *(long *)(*(long *)(this + 0x48) + lVar10 * 8) = lVar8;
        lVar10 = lVar10 + 1;
        pvVar3 = *(void **)(this + 0x30);
      } while (iVar9 + 1 < *(int *)((long)pvVar3 + 0x14));
    }
    iVar1 = *(int *)((long)pvVar3 + 0x20);
    if (((-1 < *(int *)((long)pvVar3 + 0x24)) && (-1 < iVar1)) && (*(int *)((long)pvVar3 + 0xc) < 3)
       ) {
      this_00 = (hkClass *)(**(code **)(*(long *)this + 0x90))(this,iVar1);
      iVar7 = hkClass::getName(this_00);
      *(int *)(*(long *)(this + 0x30) + 0x24) =
           iVar7 - (int)*(undefined8 *)(*(long *)(this + 0x48) + (long)iVar1 * 8);
    }
    uVar2 = fixupGlobalReferences(this);
  }
  hkIstream::~hkIstream(ahStack_98);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

