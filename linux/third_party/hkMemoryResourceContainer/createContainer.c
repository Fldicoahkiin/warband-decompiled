// hkMemoryResourceContainer::createContainer(char const*)  Linux 0x137cdc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkMemoryResourceContainer::createContainer(char const*) */

hkMemoryResourceContainer * __thiscall
hkMemoryResourceContainer::createContainer(hkMemoryResourceContainer *this,char *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  short sVar3;
  hkMemoryResourceContainer *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  this_00 = (hkMemoryResourceContainer *)(**(code **)(*(long *)this + 0x78))(this,param_1,0);
  if (this_00 == (hkMemoryResourceContainer *)0x0) {
    this_00 = (hkMemoryResourceContainer *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
    hkMemoryResourceContainer(this_00,param_1);
    if ((this_00 != (hkMemoryResourceContainer *)0x0) && (*(short *)(this_00 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(this_00 + 8);
        LOCK();
        bVar4 = uVar2 == *(uint *)(this_00 + 8);
        if (bVar4) {
          *(uint *)(this_00 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
    }
    uVar2 = *(uint *)(this + 0x38);
    if (uVar2 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8);
      uVar2 = *(uint *)(this + 0x38);
    }
    puVar1 = (undefined8 *)(*(long *)(this + 0x30) + (long)(int)uVar2 * 8);
    if (this_00 == (hkMemoryResourceContainer *)0x0) {
      *puVar1 = 0;
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
      sVar3 = _DAT_0000000a;
    }
    else {
      if (*(short *)(this_00 + 10) != 0) {
        do {
          uVar2 = *(uint *)(this_00 + 8);
          LOCK();
          bVar4 = uVar2 == *(uint *)(this_00 + 8);
          if (bVar4) {
            *(uint *)(this_00 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar4);
      }
      *puVar1 = this_00;
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
      if (*(short *)(this_00 + 10) == 0) {
        *(hkMemoryResourceContainer **)(this_00 + 0x18) = this;
        return this_00;
      }
      do {
        uVar2 = *(uint *)(this_00 + 8);
        LOCK();
        bVar4 = uVar2 == *(uint *)(this_00 + 8);
        if (bVar4) {
          *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
      sVar3 = *(short *)(this_00 + 10);
    }
    *(hkMemoryResourceContainer **)(this_00 + 0x18) = this;
    if (sVar3 != 0) {
      do {
        uVar2 = *(uint *)(this_00 + 8);
        LOCK();
        bVar4 = uVar2 == *(uint *)(this_00 + 8);
        if (bVar4) {
          *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
    }
  }
  return this_00;
}

