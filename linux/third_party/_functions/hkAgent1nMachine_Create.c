// _hkAgent1nMachine_Create  Linux 0x1223420

void hkAgent1nMachine_Create(undefined8 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *in_FS_OFFSET;
  
  uVar3 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar1 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if (uVar1 < 4) {
    uVar1 = uVar1 * 2;
    uVar3 = 4;
    if (3 < uVar1) {
      uVar3 = uVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,uVar3,8);
    uVar3 = *(uint *)(param_1 + 1);
    if (uVar3 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
      uVar3 = *(uint *)(param_1 + 1);
    }
  }
  *(uint *)(param_1 + 1) = uVar3 + 1;
  puVar2 = (undefined4 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
  *puVar2 = 0;
  *(undefined4 **)*param_1 = puVar2;
  *(undefined1 *)((long)puVar2 + 0x13) = 0x10;
  *(undefined1 *)(puVar2 + 4) = 1;
  puVar2[6] = 0xffffffff;
  puVar2[5] = 0xffffffff;
  *puVar2 = 0x10;
  return;
}

