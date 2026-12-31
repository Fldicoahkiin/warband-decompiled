// FUN_10001fb60  macOS 0x10001fb60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001fb60(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_28 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889f18,"hkxBlobMeshShape",&DAT_103b77f00,0x38,0,0,0,0,&PTR_s_blob_100c147f0,
                2,0,0,0,0);
  puVar2 = PTR_vtable_100c10290 + 0x10;
  FUN_100816c00(local_28,0);
  _DAT_103889f68 = "hkxBlobMeshShape";
  _DAT_103889f70 = "!hkxBlobMeshShape";
  _DAT_103889f78 = FUN_10001f9c0;
  _DAT_103889f80 = FUN_10001f9f0;
  _DAT_103889f88 = puVar2;
  _DAT_103889f90 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

