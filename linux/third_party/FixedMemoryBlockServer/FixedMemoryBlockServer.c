// hkLargeBlockAllocator::FixedMemoryBlockServer::FixedMemoryBlockServer(void*, int)  Linux 0x110e050

/* hkLargeBlockAllocator::FixedMemoryBlockServer::FixedMemoryBlockServer(void*, int) */

void __thiscall
hkLargeBlockAllocator::FixedMemoryBlockServer::FixedMemoryBlockServer
          (FixedMemoryBlockServer *this,void *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  *(undefined ***)this = &PTR__FixedMemoryBlockServer_0196d2f0;
  uVar1 = (long)param_1 + 0xfU & 0xfffffffffffffff0;
  uVar2 = (long)param_1 + (long)param_2 & 0xfffffffffffffff0;
  *(ulong *)(this + 8) = uVar1;
  *(ulong *)(this + 0x10) = uVar2;
  *(ulong *)(this + 0x18) = uVar2;
  *(ulong *)(this + 0x20) = uVar1;
  return;
}

