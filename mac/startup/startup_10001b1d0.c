// FUN_10001b1d0  macOS 0x10001b1d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001b1d0(void)

{
  undefined *puVar1;
  undefined1 local_88 [8];
  undefined1 local_80 [88];
  undefined1 local_28 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889398,"hkxNodeAnnotationData",0,0x10,0,0,0,0,&PTR_s_time_100c13c10,2,0,0,0,
                0);
  _DAT_1038893e8 = "hkxNodeAnnotationData";
  _DAT_1038893f0 = "!hkxNode::AnnotationData";
  _DAT_1038893f8 = FUN_10001b160;
  _DAT_103889400 = FUN_10001b170;
  _DAT_103889408 = 0;
  _DAT_103889410 = 0x10;
  FUN_10080e1c0(&DAT_103889418,"hkxNode",&DAT_10388a718,0x90,0,0,0,0,&PTR_s_name_100c13c60,10,0,0,0,
                5);
  FUN_100816c00(local_88,0);
  FUN_1007f2d80(local_80,0);
  FUN_100816c00(local_28,0);
  _DAT_103889468 = "hkxNode";
  _DAT_103889470 = "!hkxNode";
  _DAT_103889478 = FUN_10001b180;
  _DAT_103889480 = FUN_10001b1c0;
  _DAT_103889488 = &PTR_thunk_FUN_10001aa00_100c13af0;
  _DAT_103889490 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

