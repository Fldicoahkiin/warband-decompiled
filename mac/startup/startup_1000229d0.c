// FUN_1000229d0  macOS 0x1000229d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000229d0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_38 [32];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_1012c5450 = "name";
  _DAT_1012c5460 = 0;
  _DAT_1012c5458 = 0;
  DAT_1012c5468 = 0x21;
  DAT_1012c5469 = 0;
  _DAT_1012c546a = 0;
  _DAT_1012c546c = 0;
  _DAT_1012c546e = 0x10;
  _DAT_1012c5470 = 0;
  _DAT_1012c5478 = "type";
  _DAT_1012c5480 = 0;
  _DAT_1012c5488 = PTR_PTR_100dd7bc0;
  DAT_1012c5490 = 0x18;
  DAT_1012c5491 = 4;
  _DAT_1012c5492 = 0;
  _DAT_1012c5494 = 0;
  _DAT_1012c5496 = 0x18;
  _DAT_1012c5498 = 0;
  _DAT_1012c54a0 = "data";
  _DAT_1012c54b0 = 0;
  _DAT_1012c54a8 = 0;
  DAT_1012c54b8 = 0x16;
  DAT_1012c54b9 = 4;
  _DAT_1012c54ba = 0;
  _DAT_1012c54bc = 0;
  _DAT_1012c54be = 0x20;
  _DAT_1012c54c0 = 0;
  FUN_10080e1c0(&DAT_10388ac48,"hkxMaterialEffect",&DAT_103b89270,0x30,0,0,
                &PTR_s_EffectType_100c15510,1,&DAT_1012c5450,3,0,0,0,1);
  puVar2 = PTR_vtable_100c10338 + 0x10;
  FUN_100816c00(local_38,0);
  _DAT_10388ac98 = "hkxMaterialEffect";
  _DAT_10388aca0 = "!hkxMaterialEffect";
  _DAT_10388aca8 = FUN_1000228b0;
  _DAT_10388acb0 = FUN_1000228d0;
  _DAT_10388acb8 = puVar2;
  _DAT_10388acc0 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

