// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::clear()  Linux 0x10f87d0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::clear() */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(this + 0xc);
  if (-1 < iVar1) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
      lVar2 = lVar2 + 0x10;
    } while (lVar2 != ((long)iVar1 + 1) * 0x10);
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) & 0x80000000;
  return;
}

