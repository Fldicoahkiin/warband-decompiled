// hkpMoppCodeGenerator::compileCode()  Linux 0x1316690

/* hkpMoppCodeGenerator::compileCode() */

undefined8 * __thiscall hkpMoppCodeGenerator::compileCode(hkpMoppCodeGenerator *this)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *in_FS_OFFSET;
  
  validateJumpCommands();
  iVar2 = *(int *)(this + 0x10);
  iVar1 = iVar2 + 3;
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 0;
  *(undefined4 *)((long)puVar3 + 0x2c) = 0x80000000;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = &PTR__hkpMoppCode_019ce370;
  *(undefined1 *)(puVar3 + 6) = 2;
  if (0 < iVar1) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar3 + 4,iVar1,1);
    uVar4 = *(uint *)((long)puVar3 + 0x2c) & 0x3fffffff;
    if ((int)uVar4 < iVar1) {
      iVar5 = uVar4 * 2;
      if (iVar5 < iVar1) {
        iVar5 = iVar1;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar3 + 4,iVar5,1);
    }
  }
  *(int *)(puVar3 + 5) = iVar1;
  hkString::memCpy((void *)puVar3[4],
                   (void *)((long)(*(int *)(this + 0xc) - *(int *)(this + 0x10)) +
                           *(long *)(this + 0x18)),iVar2);
  hkString::memSet((void *)((long)iVar2 + puVar3[4]),0xcd,3);
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x50),*(undefined8 *)(this + 0x18),
             *(undefined4 *)(this + 0xc));
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(int *)(this + 0xc) = iVar2;
  return puVar3;
}

