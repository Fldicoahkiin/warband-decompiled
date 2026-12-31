// hkErrorFwd::messageError(int, char const*, char const*, int)  macOS 0x100812210

undefined4
FUN_100812210(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000100812231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_103b87b30 + 0x28))(DAT_103b87b30,3,param_1,param_2,param_3,param_4);
  return uVar1;
}

