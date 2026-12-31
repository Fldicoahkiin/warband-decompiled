// hkpCharacterProxy::fireContactRemoved(hkpRootCdPoint const&) const  Windows 0x73e0b0

void __thiscall FUN_0073e0b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + iVar1 * 4) + 0xc))(param_2);
  }
  return;
}

