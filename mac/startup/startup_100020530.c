// FUN_100020530  macOS 0x100020530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100020530(void)

{
  undefined *puVar1;
  undefined *local_48 [4];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_10388a118,"hkxMeshUserChannelInfo",&DAT_10388a718,0x30,0,0,0,0,
                &PTR_s_name_100c148f0,2,0,0,0,0);
  local_48[0] = PTR_vtable_100c10630 + 0x10;
  FUN_100816c00(local_28,0);
  FUN_100816c00(local_20,0);
  _DAT_10388a168 = "hkxMeshUserChannelInfo";
  _DAT_10388a170 = "!hkxMesh::UserChannelInfo";
  _DAT_10388a178 = FUN_100020430;
  _DAT_10388a180 = FUN_100020470;
  _DAT_10388a188 = local_48[0];
  _DAT_10388a190 = 0x30;
  FUN_10080e1c0(&DAT_10388a198,"hkxMesh",&DAT_103b89270,0x30,0,0,0,0,&PTR_s_sections_100c14940,2,0,0
                ,0,1);
  FUN_10001ef40(local_48,0);
  _DAT_10388a1e8 = "hkxMesh";
  _DAT_10388a1f0 = "!hkxMesh";
  _DAT_10388a1f8 = thunk_FUN_10001ef40;
  _DAT_10388a200 = FUN_100020490;
  _DAT_10388a208 = local_48[0];
  _DAT_10388a210 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

