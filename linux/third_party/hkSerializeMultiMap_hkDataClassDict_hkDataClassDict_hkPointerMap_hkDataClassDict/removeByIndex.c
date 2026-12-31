// hkSerializeMultiMap<hkDataClassDict*, hkDataClassDict*, hkPointerMap<hkDataClassDict*, int, hkContainerHeapAllocator>>::removeByIndex(hkDataClassDict*, int)  Linux 0x1355b50

/* hkSerializeMultiMap<hkDataClassDict*, hkDataClassDict*, hkPointerMap<hkDataClassDict*, int,
   hkContainerHeapAllocator> >::removeByIndex(hkDataClassDict*, int) */

int __thiscall
hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
::removeByIndex(hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
                *this,hkDataClassDict *param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = (long)param_2 * 0x10;
  lVar4 = *(long *)this;
  puVar1 = (undefined8 *)(lVar4 + lVar6);
  iVar3 = *(int *)(puVar1 + 1);
  if (iVar3 == -1) {
    iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x10),(ulong)param_1);
    lVar4 = (long)iVar3 * 0x10 + *(long *)(this + 0x10);
    iVar3 = (int)*(undefined8 *)(lVar4 + 8);
    if (param_2 == iVar3) {
      param_2 = -1;
      *(undefined8 *)(lVar4 + 8) = 0xffffffffffffffff;
    }
    else {
      lVar5 = (long)iVar3 * 0x10;
      iVar2 = *(int *)(*(long *)this + lVar5 + 8);
      if (param_2 == iVar2) {
        *(undefined4 *)(*(long *)this + lVar5 + 8) = 0xffffffff;
        param_2 = -1;
        iVar3 = iVar2;
      }
      else {
        *(long *)(lVar4 + 8) = (long)iVar2;
        *(undefined8 *)(*(long *)this + lVar6) = *(undefined8 *)(*(long *)this + lVar5);
        param_2 = -1;
        lVar6 = lVar5;
      }
    }
  }
  else {
    lVar6 = (long)iVar3 * 0x10;
    *puVar1 = *(undefined8 *)(lVar4 + lVar6);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(lVar4 + 8 + lVar6);
  }
  *(undefined4 *)(*(long *)this + 8 + lVar6) = *(undefined4 *)(this + 0x20);
  *(int *)(this + 0x20) = iVar3;
  return param_2;
}

