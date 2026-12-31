// hkMemorySnapshot::addParentProvider(int, int)  Linux 0x1111ca0

/* hkMemorySnapshot::addParentProvider(int, int) */

void __thiscall hkMemorySnapshot::addParentProvider(hkMemorySnapshot *this,int param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = (long)param_1 * 0x30 + *(long *)(this + 0x18);
  uVar1 = *(uint *)(lVar2 + 0x28);
  if (uVar1 == (*(uint *)(lVar2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)this,(void *)(lVar2 + 0x20),4);
    uVar1 = *(uint *)(lVar2 + 0x28);
  }
  *(int *)(*(long *)(lVar2 + 0x20) + (long)(int)uVar1 * 4) = param_2;
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  return;
}

