// FUN_1008ae7d0  macOS 0x1008ae7d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008ae7d0(void)

{
  undefined *puVar1;
  undefined8 local_98 [16];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b90108,"hkpListShapeChildInfo",0,0x20,0,0,0,0,&PTR_s_shape_100dcc660,5,0,0,0
                ,1);
  _DAT_103b90158 = "hkpListShapeChildInfo";
  _DAT_103b90160 = "!hkpListShape::ChildInfo";
  _DAT_103b90168 = 0;
  _DAT_103b90170 = FUN_1008ae7a0;
  _DAT_103b90178 = 0;
  _DAT_103b90180 = 0x20;
  FUN_10080e1c0(&DAT_103b90188,"hkpListShape",&DAT_103b90a28,0x80,0,0,
                &PTR_s_ListShapeFlags_100dcc840,1,&PTR_s_childInfo_100dcc730,6,0,0,0,0);
  FUN_100884350(local_98,0);
  _DAT_103b901d8 = "hkpListShape";
  _DAT_103b901e0 = "!hkpListShape";
  _DAT_103b901e8 = thunk_FUN_100884350;
  _DAT_103b901f0 = FUN_1008ae7c0;
  _DAT_103b901f8 = local_98[0];
  _DAT_103b90200 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

