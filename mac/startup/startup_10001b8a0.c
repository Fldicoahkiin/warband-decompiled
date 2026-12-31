// FUN_10001b8a0  macOS 0x10001b8a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001b8a0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889598,"hkxTextureFile",&DAT_103b89270,0x28,0,0,0,0,
                &PTR_s_filename_100c13e70,3,0,0,0,1);
  puVar2 = PTR_vtable_100c10230 + 0x10;
  FUN_100816c00(local_38,0);
  FUN_100816c00(local_30,0);
  FUN_100816c00(local_28,0);
  _DAT_1038895e8 = "hkxTextureFile";
  _DAT_1038895f0 = "!hkxTextureFile";
  _DAT_1038895f8 = FUN_10001b790;
  _DAT_103889600 = FUN_10001b7d0;
  _DAT_103889608 = puVar2;
  _DAT_103889610 = 0x28;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

