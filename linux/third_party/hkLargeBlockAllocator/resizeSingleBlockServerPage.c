// hkLargeBlockAllocator::_resizeSingleBlockServerPage(unsigned long)  Linux 0x110eaf0

/* hkLargeBlockAllocator::_resizeSingleBlockServerPage(unsigned long) */

undefined8 __thiscall
hkLargeBlockAllocator::_resizeSingleBlockServerPage(hkLargeBlockAllocator *this,ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong local_28 [3];
  
  pvVar1 = *(void **)(this + 0x180);
  local_28[0] = 0;
  uVar3 = FixedMemoryBlockServer::resize
                    ((FixedMemoryBlockServer *)(this + 0x138),pvVar1,*(int *)((long)pvVar1 + 0x14),
                     param_1,local_28);
  if ((char)uVar3 != '\0') {
    uVar2 = *(ulong *)(*(long *)(this + 0x28) + 8 + *(long *)(this + 0x30));
    lVar4 = (long)(int)((int)local_28[0] - *(int *)((long)pvVar1 + 0x14) & 0xfffffff0);
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + lVar4;
    *(long *)((long)pvVar1 + 0x20) = *(long *)((long)pvVar1 + 0x20) + lVar4;
    *(int *)((long)pvVar1 + 0x14) = (int)local_28[0];
    *(ulong *)(*(long *)(this + 0x28) + 8 + *(long *)(this + 0x30)) =
         (uVar2 & 0xfffffffffffffffc) - lVar4 | 2;
    uVar3 = 1;
  }
  return uVar3;
}

