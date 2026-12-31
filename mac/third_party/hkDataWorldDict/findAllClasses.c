// hkDataWorldDict::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const  macOS 0x100866800

void FUN_100866800(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  Dummy *pDVar7;
  
  lVar2 = *(long *)(param_1 + 0x10);
  iVar1 = *(int *)(lVar2 + 0x10);
  uVar6 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < iVar1) {
    iVar3 = uVar6 * 2;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f50,param_2,iVar3,8);
  }
  pDVar7 = (Dummy *)(lVar2 + 8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while( true ) {
    cVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar7);
    if (cVar4 == '\0') break;
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(pDVar7);
    *(undefined8 *)(*param_2 + (long)(int)param_2[1] * 8) = uVar5;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(pDVar7);
  }
  return;
}

