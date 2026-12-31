// hkSerializeMultiMap<hkDataClassDict*, hkDataClassDict*, hkPointerMap<hkDataClassDict*, int, hkContainerHeapAllocator>>::removeKey(hkDataClassDict*)  Linux 0x1355af0

/* hkSerializeMultiMap<hkDataClassDict*, hkDataClassDict*, hkPointerMap<hkDataClassDict*, int,
   hkContainerHeapAllocator> >::removeKey(hkDataClassDict*) */

void __thiscall
hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
::removeKey(hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
            *this,hkDataClassDict *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  Dummy *pDVar4;
  int iVar5;
  
  pDVar4 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(this + 0x10),(ulong)param_1);
  uVar3 = *(undefined8 *)((long)(int)pDVar4 * 0x10 + *(long *)(this + 0x10) + 8);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             pDVar4);
  iVar5 = (int)uVar3;
  if (iVar5 != -1) {
    iVar2 = iVar5;
    do {
      lVar1 = *(long *)this + (long)iVar2 * 0x10;
      iVar2 = *(int *)(lVar1 + 8);
    } while (iVar2 != -1);
    *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(this + 0x20);
    *(int *)(this + 0x20) = iVar5;
  }
  return;
}

