// FUN_1007f8a10  macOS 0x1007f8a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f8a10(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_28 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b87c68,"hkStringObject",&DAT_103b89270,0x18,0,0,0,0,&PTR_s_string_100dbac90,
                1,0,0,0,0);
  puVar2 = PTR_vtable_100c10208 + 0x10;
  FUN_100816c00(local_28,0);
  _DAT_103b87cb8 = "hkStringObject";
  _DAT_103b87cc0 = "!hkStringObject";
  _DAT_103b87cc8 = FUN_1007f8970;
  _DAT_103b87cd0 = FUN_1007f8990;
  _DAT_103b87cd8 = puVar2;
  _DAT_103b87ce0 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

