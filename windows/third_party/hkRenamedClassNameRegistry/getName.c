// hkRenamedClassNameRegistry::getName() const  Windows 0x65da60

undefined4 __thiscall FUN_0065da60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_00756220(param_2,param_2);
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0065da84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
  return uVar1;
}

