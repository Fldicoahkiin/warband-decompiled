// FUN_011c4130  Linux 0x11c4130

void FUN_011c4130(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = *(uint *)(lVar2 + 0x60);
  if (uVar1 == (*(uint *)(lVar2 + 100) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x58),8);
    uVar1 = *(uint *)(lVar2 + 0x60);
  }
  *(undefined8 *)(*(long *)(lVar2 + 0x58) + (long)(int)uVar1 * 8) = param_2;
  *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + 1;
  return;
}

