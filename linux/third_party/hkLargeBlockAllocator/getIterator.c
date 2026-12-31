// hkLargeBlockAllocator::getIterator()  Linux 0x110f1c0

/* hkLargeBlockAllocator::getIterator() */

void hkLargeBlockAllocator::getIterator(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long in_RSI;
  undefined8 *in_RDI;
  
  *(ulong *)(*(long *)(in_RSI + 0x28) + 8) = *(ulong *)(in_RSI + 0x30) | 1;
  lVar1 = *(long *)(in_RSI + 0x180);
  if (lVar1 == in_RSI + 0x178) {
    *in_RDI = 0;
    return;
  }
  lVar2 = *(long *)(lVar1 + 0x20);
  in_RDI[1] = lVar1;
  uVar3 = *(undefined8 *)(lVar1 + 0x18);
  in_RDI[2] = lVar2 + -0x10;
  *in_RDI = uVar3;
  return;
}

