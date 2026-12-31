// FUN_006ef2b0  Windows 0x6ef2b0

undefined4 FUN_006ef2b0(undefined4 *param_1)

{
  undefined4 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x006ef2bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
  return uVar1;
}

