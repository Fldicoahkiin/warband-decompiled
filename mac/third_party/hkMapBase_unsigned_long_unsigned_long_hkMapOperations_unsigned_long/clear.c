// hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear  macOS 0x1008083b0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::clear() */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  int iVar1;
  long lVar2;
  
  if (-1 < *(int *)(this + 0xc)) {
    iVar1 = *(int *)(this + 0xc) + 1;
    lVar2 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0x80000000;
  return;
}

