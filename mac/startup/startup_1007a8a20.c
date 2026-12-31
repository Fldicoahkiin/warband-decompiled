// FUN_1007a8a20  macOS 0x1007a8a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a8a20(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b853a8,"hkcdPlanarSolidNodeStorage",&DAT_103b89270,0x38,0,0,0,0,
                &PTR_s_storage_100db46f0,3,0,0,0,1);
  _DAT_103b853f8 = "hkcdPlanarSolidNodeStorage";
  _DAT_103b85400 = "!hkcdPlanarSolid::NodeStorage";
  _DAT_103b85408 = FUN_1007a8890;
  _DAT_103b85410 = FUN_1007a88a0;
  _DAT_103b85418 = PTR_vtable_100c105c0 + 0x10;
  _DAT_103b85420 = 0x38;
  FUN_10080e1c0(&DAT_103b85358,"hkcdPlanarSolidNode",0,0x28,0,0,0,0,&PTR_s_parent_100db4770,10,0,0,0
                ,1);
  _DAT_103b85428 = "hkcdPlanarSolidNode";
  _DAT_103b85430 = "!hkcdPlanarSolid::Node";
  _DAT_103b85438 = FUN_1007a88b0;
  _DAT_103b85440 = FUN_1007a88c0;
  _DAT_103b85448 = 0;
  _DAT_103b85450 = 0x28;
  FUN_10080e1c0(&DAT_103b85458,"hkcdPlanarSolid",&DAT_103b854d8,0x30,0,0,
                &PTR_s_BuildResult_100db4a20,2,&PTR_s_nodes_100db4900,3,0,0,0,0);
  FUN_1007a6930(local_48,0);
  _DAT_103b854a8 = "hkcdPlanarSolid";
  _DAT_103b854b0 = "!hkcdPlanarSolid";
  _DAT_103b854b8 = thunk_FUN_1007a6930;
  _DAT_103b854c0 = FUN_1007a88e0;
  _DAT_103b854c8 = local_48[0];
  _DAT_103b854d0 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

