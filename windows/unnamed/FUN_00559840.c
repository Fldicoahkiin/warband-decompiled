// FUN_00559840  Windows 0x559840

undefined1 FUN_00559840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 local_299;
  int local_298 [2];
  undefined1 local_290 [144];
  char local_200 [512];
  
  local_298[0] = 0;
  uVar1 = FUN_0051c890(param_1,param_3,local_298);
  if (0 < local_298[0]) {
    uVar2 = FUN_00452f30();
    __snprintf(local_200,0x200,"At %s.",uVar2);
    local_299 = 0;
    local_298[1] = 0xffff5555;
    FUN_00452e60(local_200);
    FUN_00462a70(local_290,local_298 + 1,&local_299);
    FUN_00452ed0();
    (**(code **)(PTR_vftable_008617a0 + 0x28))(local_200);
  }
  return uVar1;
}

