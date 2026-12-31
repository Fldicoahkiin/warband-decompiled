// hkpMoppUtility::buildCode(hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  Windows 0x66ab60

int FUN_0066ab60(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_2c [16];
  undefined1 local_1c [28];
  
  if (*(char *)(param_2 + 0x20) == '\0') {
    FUN_006ee480(param_1);
    iVar1 = FUN_0066a8c0(local_2c,param_1,param_2,param_3);
    FUN_006ee3b0();
    *(bool *)(iVar1 + 0x2c) = *(char *)(param_2 + 0x1e) == '\0';
    return iVar1;
  }
  FUN_006ef0f0(param_1);
  iVar1 = FUN_0066a8c0(local_1c,param_1,param_2,param_3);
  FUN_006ef130();
  *(bool *)(iVar1 + 0x2c) = *(char *)(param_2 + 0x1e) == '\0';
  return iVar1;
}

