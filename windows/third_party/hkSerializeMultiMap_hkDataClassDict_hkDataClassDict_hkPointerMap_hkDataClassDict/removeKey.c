// hkSerializeMultiMap<hkDataClassDict*, hkDataClassDict*, hkPointerMap<hkDataClassDict*, int, hkContainerHeapAllocator>>::removeKey(hkDataClassDict*)  Windows 0x655ca0

undefined4 __thiscall FUN_00655ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_006558a0(param_2,param_3);
  if (*(int *)(param_1 + 8) < iVar1) {
    return 1;
  }
  FUN_00655950(iVar1);
  return 0;
}

