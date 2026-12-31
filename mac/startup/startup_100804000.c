// FUN_100804000  macOS 0x100804000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100804000(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b88748,"hkUuid",0,0x10,0,0,0,0,&PTR_s_data_100dbbc50,1,0,0,0,1);
  _DAT_103b88798 = "hkUuid";
  _DAT_103b887a0 = "!hkUuid";
  _DAT_103b887a8 = thunk_FUN_1007f2d80;
  _DAT_103b887b0 = FUN_100803fd0;
  _DAT_103b887b8 = 0;
  _DAT_103b887c0 = 0x10;
  FUN_10080e1c0(&DAT_103b887c8,"hkUuidObject",&DAT_103b89270,0x20,0,0,0,0,&PTR_s_uuid_100dbbc80,1,0,
                0,0,0);
  FUN_1007f2e80(local_38,0);
  _DAT_103b88818 = "hkUuidObject";
  _DAT_103b88820 = "!hkUuidObject";
  _DAT_103b88828 = thunk_FUN_1007f2e80;
  _DAT_103b88830 = FUN_100803ff0;
  _DAT_103b88838 = local_38[0];
  _DAT_103b88840 = 0x20;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

