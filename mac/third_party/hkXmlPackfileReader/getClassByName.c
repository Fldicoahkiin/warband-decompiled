// hkXmlPackfileReader::getClassByName(char const*, hkStringMap<hkClass*, hkContainerHeapAllocator>&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int, char const*) const  macOS 0x1005a2c80

long FUN_1005a2c80(long param_1,undefined8 param_2,Dummy *param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined1 local_38 [8];
  
  lVar3 = (**(code **)(**(long **)(param_1 + 0x70) + 0x30))();
  if (lVar3 != 0) {
    return lVar3;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)param_3);
  cVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  lVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(param_3);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(param_3);
  FUN_10059fb30(lVar3,param_5,param_6,param_1 + 0x10);
  FUN_100855df0(local_38);
  FUN_100855e10(local_38,lVar3,param_4,1);
  pcVar4 = (char *)FUN_10080e230(lVar3);
  iVar2 = _strcmp(pcVar4,"hkxSparselyAnimatedEnum");
  if (iVar2 != 0) {
    pcVar4 = (char *)FUN_10080e230(lVar3);
    iVar2 = _strcmp(pcVar4,"hctAttributeDescription");
    if (iVar2 != 0) goto LAB_1005a2da5;
  }
  pcVar4 = (char *)FUN_10080e230(lVar3);
  iVar2 = _strcmp(pcVar4,"hkxSparselyAnimatedEnum");
  pcVar4 = "enum";
  if (iVar2 == 0) {
    pcVar4 = "type";
  }
  lVar5 = FUN_10080e550(lVar3,pcVar4);
  if (*(long *)(lVar5 + 8) == 0) {
    *(undefined **)(lVar5 + 8) = &DAT_103b87ed0;
  }
LAB_1005a2da5:
  (**(code **)(**(long **)(param_1 + 0x70) + 0x48))(*(long **)(param_1 + 0x70),lVar3,0);
  return lVar3;
}

