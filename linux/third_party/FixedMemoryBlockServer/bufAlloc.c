// hkLargeBlockAllocator::FixedMemoryBlockServer::bufAlloc(int&)  Linux 0x110dcb0

/* hkLargeBlockAllocator::FixedMemoryBlockServer::bufAlloc(int&) */

undefined8 __thiscall
hkLargeBlockAllocator::FixedMemoryBlockServer::bufAlloc(FixedMemoryBlockServer *this,int *param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = *(long *)(this + 0x20);
  uVar2 = 0;
  if ((lVar1 == *(long *)(this + 8)) &&
     (iVar3 = (int)*(undefined8 *)(this + 0x18) - (int)lVar1, *param_1 <= iVar3)) {
    *(long *)(this + 0x20) = lVar1 + iVar3;
    *param_1 = iVar3;
    uVar2 = *(undefined8 *)(this + 8);
  }
  return uVar2;
}

