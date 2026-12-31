// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::get(unsigned long, unsigned long*) const  Linux 0x10f85c0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long> >::get(unsigned long,
   unsigned long*) const */

bool __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::get
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,ulong param_1
          ,ulong *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = findKey(this,param_1);
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 >= iVar2) {
    *param_2 = *(ulong *)((long)iVar2 * 0x10 + *(long *)this + 8);
  }
  return iVar1 < iVar2;
}

