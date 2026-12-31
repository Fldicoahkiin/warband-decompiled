// FUN_1007c6eb0  macOS 0x1007c6eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007c6eb0(void)

{
  undefined *puVar1;
  undefined8 local_2e8 [90];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b86268,"hkpEntitySmallArraySerializeOverrideType",0,0x10,0,0,0,0,
                &PTR_s_data_100db7a20,3,0,0,0,1);
  _DAT_103b862b8 = "hkpEntitySmallArraySerializeOverrideType";
  _DAT_103b862c0 = "!hkpEntity::SmallArraySerializeOverrideType";
  _DAT_103b862c8 = 0;
  _DAT_103b862d0 = FUN_1007c6de0;
  _DAT_103b862d8 = 0;
  _DAT_103b862e0 = 0x10;
  FUN_10080e1c0(&DAT_103b862e8,"hkpEntitySpuCollisionCallback",0,0x10,0,0,0,0,&PTR_s_util_100db7aa0,
                4,0,0,0,0);
  _DAT_103b86338 = "hkpEntitySpuCollisionCallback";
  _DAT_103b86340 = "!hkpEntity::SpuCollisionCallback";
  _DAT_103b86348 = FUN_1007c6df0;
  _DAT_103b86350 = FUN_1007c6e00;
  _DAT_103b86358 = 0;
  _DAT_103b86360 = 0x10;
  FUN_10080e1c0(&DAT_103b86368,"hkpEntityExtendedListeners",0,0x20,0,0,0,0,
                &PTR_s_activationListeners_100db7b40,2,0,0,0,0);
  _DAT_103b863b8 = "hkpEntityExtendedListeners";
  _DAT_103b863c0 = "!hkpEntity::ExtendedListeners";
  _DAT_103b863c8 = 0;
  _DAT_103b863d0 = FUN_1007c6e10;
  _DAT_103b863d8 = 0;
  _DAT_103b863e0 = 0x20;
  FUN_10080e1c0(&DAT_103b863e8,"hkpEntity",&DAT_103b872b8,0x2d0,0,0,
                &PTR_s_SpuCollisionCallbackEventFilter_100db7f80,1,&PTR_s_material_100db7b90,0x16,
                &DAT_100b45430,0,0,3);
  FUN_1007c2630(local_2e8,0);
  _DAT_103b86438 = "hkpEntity";
  _DAT_103b86440 = "!hkpEntity";
  _DAT_103b86448 = thunk_FUN_1007c2630;
  _DAT_103b86450 = FUN_1007c6ea0;
  _DAT_103b86458 = local_2e8[0];
  _DAT_103b86460 = 0x2d0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

