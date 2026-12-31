// FUN_10001da70  macOS 0x10001da70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001da70(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_c8 [176];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_1012c4e60 = "use";
  _DAT_1012c4e68 = 0;
  _DAT_1012c4e70 = PTR_PTR_100dd7ae0;
  DAT_1012c4e78 = 0x18;
  DAT_1012c4e79 = 6;
  _DAT_1012c4e86 = 0;
  _DAT_1012c4e82 = 0;
  _DAT_1012c4e7a = 0;
  _DAT_1012c4e88 = "useIndexOrig";
  _DAT_1012c4e98 = 0;
  _DAT_1012c4e90 = 0;
  DAT_1012c4ea0 = 4;
  DAT_1012c4ea1 = 0;
  _DAT_1012c4ea2 = 0;
  _DAT_1012c4ea4 = 0;
  _DAT_1012c4ea6 = 2;
  _DAT_1012c4ea8 = 0;
  _DAT_1012c4eb0 = "useIndexLocal";
  _DAT_1012c4ec0 = 0;
  _DAT_1012c4eb8 = 0;
  DAT_1012c4ec8 = 4;
  DAT_1012c4ec9 = 0;
  _DAT_1012c4eca = 0;
  _DAT_1012c4ecc = 0;
  _DAT_1012c4ece = 3;
  _DAT_1012c4ed0 = 0;
  FUN_10080e1c0(&DAT_103889918,"hkxVertexAnimationUsageMap",0,4,0,0,0,0,&DAT_1012c4e60,3,0,0,0,0);
  _DAT_103889968 = "hkxVertexAnimationUsageMap";
  _DAT_103889970 = "!hkxVertexAnimation::UsageMap";
  _DAT_103889978 = 0;
  _DAT_103889980 = FUN_10001d3a0;
  _DAT_103889988 = 0;
  _DAT_103889990 = 4;
  FUN_10080e1c0(&DAT_103889998,"hkxVertexAnimation",&DAT_103b89270,0xb8,0,0,0,0,
                &PTR_s_time_100c14300,4,0,0,0,0);
  puVar2 = PTR_vtable_100c10370 + 0x10;
  FUN_100021af0(local_c8,0);
  _DAT_1038899e8 = "hkxVertexAnimation";
  _DAT_1038899f0 = "!hkxVertexAnimation";
  _DAT_1038899f8 = FUN_10001d3b0;
  _DAT_103889a00 = FUN_10001d3d0;
  _DAT_103889a08 = puVar2;
  _DAT_103889a10 = 0xb8;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

