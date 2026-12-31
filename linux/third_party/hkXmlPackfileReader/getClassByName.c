// hkXmlPackfileReader::getClassByName(char const*, hkStringMap<hkClass*, hkContainerHeapAllocator>&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int, char const*) const  Linux 0x11b2930

/* hkXmlPackfileReader::getClassByName(char const*, hkStringMap<hkClass*,
   hkContainerHeapAllocator>&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int,
   char const*) const */

hkClass * __thiscall
hkXmlPackfileReader::getClassByName
          (hkXmlPackfileReader *this,char *param_1,hkStringMap *param_2,hkPointerMap *param_3,
          int param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  hkClass *phVar3;
  Dummy *pDVar4;
  char *pcVar5;
  long lVar6;
  hkStructureLayout local_48 [24];
  
  phVar3 = (hkClass *)(**(code **)(**(long **)(this + 0x70) + 0x30))();
  if (phVar3 != (hkClass *)0x0) {
    return phVar3;
  }
  pDVar4 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                               param_2,(ulong)param_1);
  cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_2,
                     pDVar4);
  if (cVar1 == '\0') {
    return (hkClass *)0x0;
  }
  phVar3 = (hkClass *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                     ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_2,
                      pDVar4);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_2,pDVar4);
  hkPackfileReader::updateMetaDataInplace(phVar3,param_4,param_5,(hkPointerMap *)(this + 0x10));
  hkStructureLayout::hkStructureLayout(local_48);
  hkStructureLayout::computeMemberOffsetsInplace(local_48,phVar3,param_3,1);
  pcVar5 = (char *)hkClass::getName(phVar3);
  iVar2 = hkString::strCmp(pcVar5,"hkxSparselyAnimatedEnum");
  if (iVar2 != 0) {
    pcVar5 = (char *)hkClass::getName(phVar3);
    iVar2 = hkString::strCmp(pcVar5,"hctAttributeDescription");
    if (iVar2 != 0) goto LAB_011b2a5e;
  }
  pcVar5 = (char *)hkClass::getName(phVar3);
  iVar2 = hkString::strCmp(pcVar5,"hkxSparselyAnimatedEnum");
  pcVar5 = "type";
  if (iVar2 != 0) {
    pcVar5 = "enum";
  }
  lVar6 = hkClass::getMemberByName(phVar3,pcVar5);
  if (*(long *)(lVar6 + 8) == 0) {
    *(undefined1 **)(lVar6 + 8) = ::hkClassEnumClass;
  }
LAB_011b2a5e:
  (**(code **)(**(long **)(this + 0x70) + 0x48))(*(long **)(this + 0x70),phVar3,0);
  return phVar3;
}

