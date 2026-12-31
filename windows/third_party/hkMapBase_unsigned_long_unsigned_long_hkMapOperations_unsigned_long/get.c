// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::get(unsigned long, unsigned long*) const  Windows 0x6556b0

undefined4 __thiscall FUN_006556b0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00655620(param_2);
  if (param_1[2] < iVar1) {
    return 1;
  }
  *param_3 = *(undefined4 *)(*param_1 + 4 + iVar1 * 8);
  return 0;
}

