// FUN_10001e740  macOS 0x10001e740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001e740(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889b98,"hkxMaterialShaderSet",&DAT_103b89270,0x20,0,0,0,0,
                &PTR_s_shaders_100c14500,1,0,0,0,1);
  FUN_10001cb50(local_38,0);
  _DAT_103889be8 = "hkxMaterialShaderSet";
  _DAT_103889bf0 = "!hkxMaterialShaderSet";
  _DAT_103889bf8 = thunk_FUN_10001cb50;
  _DAT_103889c00 = FUN_10001e730;
  _DAT_103889c08 = local_38[0];
  _DAT_103889c10 = 0x20;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

