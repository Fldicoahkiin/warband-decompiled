// FUN_10080a5b0  macOS 0x10080a5b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10080a5b0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_98 [96];
  undefined1 local_38 [16];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b88e20,"hkLocalFrame",&DAT_103b89270,0x10,0,0,0,0,0,0,0,0,0,0);
  FUN_10080e1c0(&DAT_103b88e70,"hkLocalFrameGroup",&DAT_103b89270,0x18,0,0,0,0,&PTR_s_name_100dbc430
                ,1,0,0,0,0);
  puVar2 = PTR_vtable_100c102a0 + 0x10;
  FUN_100816c00(local_98,0);
  _DAT_103b88ec0 = "hkLocalFrameGroup";
  _DAT_103b88ec8 = "!hkLocalFrameGroup";
  _DAT_103b88ed0 = FUN_10080a4e0;
  _DAT_103b88ed8 = FUN_10080a500;
  _DAT_103b88ee8 = 0x18;
  _DAT_103b88ee0 = puVar2;
  FUN_10080e1c0(&DAT_103b88ef0,"hkSimpleLocalFrame",&DAT_103b88e20,0x80,0,0,0,0,
                &PTR_s_transform_100dbc460,5,0,0,0,1);
  FUN_100816c00(local_38,0);
  _DAT_103b88f40 = "hkSimpleLocalFrame";
  _DAT_103b88f48 = "!hkSimpleLocalFrame";
  _DAT_103b88f50 = FUN_10080a510;
  _DAT_103b88f58 = FUN_10080a530;
  _DAT_103b88f60 = &PTR_thunk_FUN_10080c970_100dbc8a0;
  _DAT_103b88f68 = 0x80;
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

