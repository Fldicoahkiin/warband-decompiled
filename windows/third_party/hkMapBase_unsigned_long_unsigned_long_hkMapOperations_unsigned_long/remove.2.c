// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::remove(unsigned long)  Windows 0x655b50

undefined4 __thiscall FUN_00655b50(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00655620(param_2);
  if (*(int *)(param_1 + 8) < iVar1) {
    return 1;
  }
  FUN_006556e0(iVar1);
  return 0;
}

