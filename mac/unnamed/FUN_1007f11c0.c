// FUN_1007f11c0  macOS 0x1007f11c0

undefined8
FUN_1007f11c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  FUN_100800fb0(&DAT_101450ad0,param_1);
  thunk_FUN_1007f1360(&DAT_101450c80,&DAT_101450ad0,&DAT_101450ad8,param_3);
  thunk_FUN_100813cf0(&DAT_101452220,param_1,&DAT_101450c80,&DAT_101450c88,param_4);
  DAT_103b88d90 = &DAT_101452220;
  DAT_101459c30 = &DAT_101450ad0;
  DAT_101459c38 = &DAT_101450c80;
  FUN_100816590(&DAT_101452220);
  DAT_103b88d98 = FUN_1007f1280;
                    /* WARNING: Could not recover jumptable at 0x0001007f1279. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(DAT_101452220 + 0x10))(&DAT_101452220,param_2,3);
  return uVar1;
}

