// hkpMoppUtility::buildCode(hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  macOS 0x10088d7b0

long FUN_10088d7b0(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined1 local_68 [32];
  undefined1 local_48 [48];
  
  if (*(char *)(param_2 + 0x20) == '\0') {
    FUN_10077f4e0(local_68,param_1);
    lVar1 = FUN_10088d840(local_68);
    FUN_10077f510(local_68);
  }
  else {
    FUN_1007692c0(local_48,param_1);
    lVar1 = FUN_10088d840(local_48);
    FUN_100769300(local_48);
  }
  if (lVar1 != 0) {
    if (*(char *)(param_2 + 0x1e) == '\0') {
      *(undefined1 *)(lVar1 + 0x30) = 1;
    }
    else {
      *(undefined1 *)(lVar1 + 0x30) = 0;
    }
  }
  return lVar1;
}

