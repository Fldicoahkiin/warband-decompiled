// FUN_0114bd00  Linux 0x114bd00

int FUN_0114bd00(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_1 + 0x10),0x28
              );
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  puVar1 = (undefined4 *)(*(long *)(param_1 + 0x10) + (long)(int)uVar2 * 0x28);
  *puVar1 = 0xffffffff;
  *(undefined2 *)(puVar1 + 9) = 0xf;
  *(undefined2 *)((long)puVar1 + 0x26) = 0;
  iVar3 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar3 + 1;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0xc + (long)iVar3 * 0x28) = 0xffffffff;
  return *(int *)(param_1 + 0x18) + -1;
}

