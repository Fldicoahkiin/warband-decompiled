// hkStringMap<unsigned int, hkContainerHeapAllocator>::clear()  Linux 0x12a6980

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::clear() */

void __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::clear
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  if (-1 < *(int *)(this + 0xc)) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x18;
    } while (iVar1 <= *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}

