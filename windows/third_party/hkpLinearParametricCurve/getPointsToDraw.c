// hkpLinearParametricCurve::getPointsToDraw(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Windows 0x6bec40

void __thiscall FUN_006bec40(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      FUN_00646150(param_2,*(int *)(param_1 + 0x20) + iVar1);
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

