// hkBinaryPackfileReader::loadFileHeader(hkStreamReader*, hkPackfileHeader*)  Linux 0x11c51b0

/* hkBinaryPackfileReader::loadFileHeader(hkStreamReader*, hkPackfileHeader*) */

undefined8 __thiscall
hkBinaryPackfileReader::loadFileHeader
          (hkBinaryPackfileReader *this,hkStreamReader *param_1,hkPackfileHeader *param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  plVar5 = *(long **)(this + 0xf0);
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar5 + 1);
      if (bVar7) {
        *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar5 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0xf0) = 0;
  hkPackfileData::setPackfileClassNameRegistry
            (*(hkPackfileData **)(this + 0x28),(hkClassNameRegistry *)0x0);
  *(undefined4 *)(this + 0xd8) = 0;
  plVar5 = (long *)(**(code **)(*(long *)param_1 + 0x48))(param_1);
  if (plVar5 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar5 + 0x58))(plVar5);
    *(undefined4 *)(this + 0xd8) = uVar3;
  }
  if (param_2 == (hkPackfileHeader *)0x0) {
    param_2 = (hkPackfileHeader *)
              hkMemoryRouter::easyAlloc(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),0x40)
    ;
    lVar2 = *(long *)(this + 0x28);
    uVar1 = *(uint *)(lVar2 + 0x60);
    if (uVar1 == (*(uint *)(lVar2 + 100) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x58),8);
      uVar1 = *(uint *)(lVar2 + 0x60);
    }
    *(hkPackfileHeader **)(*(long *)(lVar2 + 0x58) + (long)(int)uVar1 * 8) = param_2;
    *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + 1;
  }
  iVar4 = hkPackfileHeader::readHeader(param_1,param_2);
  if (iVar4 == 1) {
    *(undefined8 *)(this + 0x30) = 0;
    return 1;
  }
  hkPackfileHeader::readPredicates(param_2,param_1,(hkArray *)(this + 0xf8));
  *(hkPackfileHeader **)(this + 0x30) = param_2;
  pcVar6 = (char *)(param_2 + 0x28);
  if (param_2[0x28] == (hkPackfileHeader)0xff) {
    pcVar6 = "Havok-3.0.0";
    if ((*(int *)(param_2 + 0xc) != 1) && (pcVar6 = (char *)0x0, *(int *)(param_2 + 0xc) == 2)) {
      pcVar6 = "Havok-3.1.0";
    }
  }
  (**(code **)(*(long *)this + 0x68))(this,pcVar6);
  return 0;
}

