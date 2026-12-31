// FUN_1007a0340  macOS 0x1007a0340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a0340(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b84e88,"hkcdPlanarGeometryPlanesCollection",&DAT_103b89270,0x40,0,0,
                &PTR_s_Bounds_100db3ed0,1,&PTR_s_offsetAndScale_100db3dc0,4,0,0,0,0);
  FUN_1007a8fd0(local_58,0);
  _DAT_103b84ed8 = "hkcdPlanarGeometryPlanesCollection";
  _DAT_103b84ee0 = "!hkcdPlanarGeometryPlanesCollection";
  _DAT_103b84ee8 = thunk_FUN_1007a8fd0;
  _DAT_103b84ef0 = FUN_1007a0330;
  _DAT_103b84ef8 = local_58[0];
  _DAT_103b84f00 = 0x40;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

