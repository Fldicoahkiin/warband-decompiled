// hkFileSystem::listDirectory(char const*, hkFileSystem::DirectoryListing&)  Linux 0x10f73e0

/* hkFileSystem::listDirectory(char const*, hkFileSystem::DirectoryListing&) */

undefined8 __thiscall
hkFileSystem::listDirectory(hkFileSystem *this,char *param_1,DirectoryListing *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  hkStringPtr *this_00;
  char cVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  long *local_68 [2];
  long *local_58;
  undefined8 local_50;
  hkStringPtr local_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  int local_20;
  int local_1c;
  
  Iterator::Iterator((Iterator *)local_68,this,param_1,(char *)0x0);
  *(hkFileSystem **)(param_2 + 0x10) = this;
  while (cVar3 = Iterator::advance((Iterator *)local_68), cVar3 != '\0') {
    uVar4 = *(uint *)(param_2 + 8);
    if (uVar4 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x28);
      uVar4 = *(uint *)(param_2 + 8);
    }
    puVar1 = (undefined8 *)(*(long *)param_2 + (long)(int)uVar4 * 0x28);
    *puVar1 = local_50;
    hkStringPtr::hkStringPtr((hkStringPtr *)(puVar1 + 1),local_48);
    puVar1[2] = local_40;
    puVar1[3] = local_38;
    *(undefined4 *)(puVar1 + 4) = local_30;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  }
  uVar4 = local_20 - 1;
  if (-1 < (int)uVar4) {
    lVar5 = 0;
    lVar2 = local_28 + (long)(int)uVar4 * 8;
    do {
      this_00 = (hkStringPtr *)(lVar5 + lVar2);
      lVar5 = lVar5 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar5 != (ulong)uVar4 * -8 + -8);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c * 8);
  }
  local_1c = 0x80000000;
  local_28 = 0;
  hkStringPtr::~hkStringPtr(local_48);
  if ((local_58 != (long *)0x0) && (*(short *)((long)local_58 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(local_58 + 1);
      LOCK();
      bVar6 = uVar4 == *(uint *)(local_58 + 1);
      if (bVar6) {
        *(uint *)(local_58 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar4 - 1) == 0) {
      (**(code **)(*local_58 + 0x20))();
    }
  }
  local_58 = (long *)0x0;
  if ((local_68[0] != (long *)0x0) && (*(short *)((long)local_68[0] + 10) != 0)) {
    do {
      uVar4 = *(uint *)(local_68[0] + 1);
      LOCK();
      bVar6 = uVar4 == *(uint *)(local_68[0] + 1);
      if (bVar6) {
        *(uint *)(local_68[0] + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar4 - 1) == 0) {
      (**(code **)(*local_68[0] + 0x20))();
      return 0;
    }
  }
  return 0;
}

