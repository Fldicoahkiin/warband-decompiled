// FUN_1007a57d0  macOS 0x1007a57d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a57d0(void)

{
  undefined *puVar1;
  undefined8 local_da8 [434];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b84fd8,"hkcdPlanarGeometryPolygonCollection",&DAT_103b852d8,0xd90,0,0,0,0,0,
                0,0,0,0,0);
  FUN_1007a56d0(local_da8,0);
  _DAT_103b85028 = "hkcdPlanarGeometryPolygonCollection";
  _DAT_103b85030 = "!hkcdPlanarGeometryPolygonCollection";
  _DAT_103b85038 = thunk_FUN_1007a56d0;
  _DAT_103b85040 = FUN_1007a57c0;
  _DAT_103b85048 = local_da8[0];
  _DAT_103b85050 = 0xd90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

