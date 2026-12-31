// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::tryInsert(hkMemoryAllocator&, unsigned long, unsigned long, hkResult&)  Linux 0x10f8bb0

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::tryInsert(hkMemoryAllocator&, unsigned long, unsigned long, hkResult&) */

undefined8 __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::tryInsert
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,ulong param_2,ulong param_3,hkResult *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(this + 0xc) < *(int *)(this + 8) * 2) {
    iVar1 = resizeTable(this,param_1,*(int *)(this + 0xc) * 2 + 2);
    *(int *)param_4 = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    *(undefined4 *)param_4 = 0;
  }
  uVar2 = insert(this,param_1,param_2,param_3);
  return uVar2;
}

