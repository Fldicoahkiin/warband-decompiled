// hkpCharacterProxy::fireConstraintsProcessed(hkArray<hkpRootCdPoint, hkContainerHeapAllocator> const&, hkSimplexSolverInput&) const  Windows 0x73e040

void __thiscall FUN_0073e040(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + iVar1 * 4) + 4))(param_2,param_3);
  }
  return;
}

