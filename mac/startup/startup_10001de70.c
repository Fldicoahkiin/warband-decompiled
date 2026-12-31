// FUN_10001de70  macOS 0x10001de70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001de70(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889a18,"hkxTextureInplace",&DAT_103b89270,0x30,0,0,0,0,
                &PTR_s_fileType_100c143a0,4,0,0,0,1);
  puVar2 = PTR_vtable_100c10348 + 0x10;
  FUN_100816c00(local_28,0);
  FUN_100816c00(local_20,0);
  _DAT_103889a68 = "hkxTextureInplace";
  _DAT_103889a70 = "!hkxTextureInplace";
  _DAT_103889a78 = FUN_10001dd30;
  _DAT_103889a80 = FUN_10001dd70;
  _DAT_103889a88 = puVar2;
  _DAT_103889a90 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

