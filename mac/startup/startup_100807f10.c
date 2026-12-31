// FUN_100807f10  macOS 0x100807f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100807f10(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b88c90,"hkGeometryTriangle",0,0x10,0,0,0,0,&PTR_s_a_100dbc260,4,0,0,0,0);
  _DAT_103b88ce0 = "hkGeometryTriangle";
  _DAT_103b88ce8 = "!hkGeometry::Triangle";
  _DAT_103b88cf0 = 0;
  _DAT_103b88cf8 = FUN_100807ee0;
  _DAT_103b88d00 = 0;
  _DAT_103b88d08 = 0x10;
  FUN_10080e1c0(&DAT_103b88d10,"hkGeometry",&DAT_103b89270,0x30,0,0,&PTR_s_GeometryType_100dbc370,1,
                &PTR_s_vertices_100dbc300,2,0,0,0,1);
  FUN_1007fa910(local_48,0);
  _DAT_103b88d60 = "hkGeometry";
  _DAT_103b88d68 = "!hkGeometry";
  _DAT_103b88d70 = thunk_FUN_1007fa910;
  _DAT_103b88d78 = FUN_100807f00;
  _DAT_103b88d80 = local_48[0];
  _DAT_103b88d88 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

