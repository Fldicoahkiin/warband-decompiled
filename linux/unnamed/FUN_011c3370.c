// FUN_011c3370  Linux 0x11c3370

void FUN_011c3370(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = *(uint *)(lVar2 + 0x70);
  if (uVar1 == (*(uint *)(lVar2 + 0x74) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x68),0x10);
    uVar1 = *(uint *)(lVar2 + 0x70);
  }
  puVar3 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)(lVar2 + 0x68));
  *puVar3 = param_2;
  *(undefined4 *)(puVar3 + 1) = param_3;
  *(undefined4 *)((long)puVar3 + 0xc) = param_4;
  *(int *)(lVar2 + 0x70) = *(int *)(lVar2 + 0x70) + 1;
  *(undefined8 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return;
}

