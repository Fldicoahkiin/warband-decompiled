// hkMemoryResourceContainer::createResource(char const*, void*, hkClass const*)  Linux 0x137c920

/* hkMemoryResourceContainer::createResource(char const*, void*, hkClass const*) */

hkMemoryResourceHandle * __thiscall
hkMemoryResourceContainer::createResource
          (hkMemoryResourceContainer *this,char *param_1,void *param_2,hkClass *param_3)

{
  hkMemoryResourceHandle *phVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  hkMemoryResourceHandle *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  
  this_00 = (hkMemoryResourceHandle *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  hkMemoryResourceHandle::hkMemoryResourceHandle(this_00);
  (**(code **)(*(long *)this_00 + 0x38))(this_00,param_1);
  (**(code **)(*(long *)this_00 + 0x50))(this_00,param_2,param_3);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar2 = *(uint *)(this_00 + 8);
      LOCK();
      bVar5 = uVar2 == *(uint *)(this_00 + 8);
      if (bVar5) {
        *(uint *)(this_00 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  uVar2 = *(uint *)(this + 0x28);
  if (uVar2 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,8)
    ;
    uVar2 = *(uint *)(this + 0x28);
  }
  lVar4 = *(long *)(this + 0x20);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar3 = *(uint *)(this_00 + 8);
      LOCK();
      bVar5 = uVar3 == *(uint *)(this_00 + 8);
      if (bVar5) {
        *(uint *)(this_00 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  *(hkMemoryResourceHandle **)(lVar4 + (long)(int)uVar2 * 8) = this_00;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  phVar1 = this_00 + 8;
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar3 = *(uint *)(this_00 + 8);
      LOCK();
      uVar2 = *(uint *)phVar1;
      if (uVar3 == uVar2) {
        *(uint *)phVar1 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (uVar3 != uVar2);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar3 = *(uint *)(this_00 + 8);
        LOCK();
        uVar2 = *(uint *)phVar1;
        if (uVar3 == uVar2) {
          *(uint *)phVar1 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        }
        UNLOCK();
      } while (uVar3 != uVar2);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
        return this_00;
      }
    }
  }
  return this_00;
}

