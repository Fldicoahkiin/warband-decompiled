// FUN_100026c80  macOS 0x100026c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100026c80(void)

{
  undefined *puVar1;
  undefined1 local_e0 [200];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_10388b188,"hkpVehicleInstanceWheelInfo",0,0xe0,0,0,0,0,
                &PTR_s_contactPoint_100c15dc0,0x12,0,0,0,2);
  _DAT_10388b1d8 = "hkpVehicleInstanceWheelInfo";
  _DAT_10388b1e0 = "!hkpVehicleInstance::WheelInfo";
  _DAT_10388b1e8 = 0;
  _DAT_10388b1f0 = FUN_100026bd0;
  _DAT_10388b1f8 = 0;
  _DAT_10388b200 = 0xe0;
  FUN_10080e1c0(&DAT_10388b208,"hkpVehicleInstance",&DAT_103b874d8,0xf0,0,0,0,0,
                &PTR_s_data_100c16090,0x1a,&DAT_100af2344,0,0,2);
  FUN_100816c00(local_e0,0);
  _DAT_10388b258 = "hkpVehicleInstance";
  _DAT_10388b260 = "!hkpVehicleInstance";
  _DAT_10388b268 = FUN_100026be0;
  _DAT_10388b270 = FUN_100026c70;
  _DAT_10388b278 = &PTR_thunk_FUN_1000278f0_100c165f0;
  _DAT_10388b280 = 0xf0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

