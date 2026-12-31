// FUN_10001a710  macOS 0x10001a710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001a710(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889118,"hkcdSimdTreeNode",&DAT_103889090,0x70,0,0,&PTR_s_Flags_100c13990,1,
                &PTR_s_data_100c13900,1,0,0,0,0);
  _DAT_103889168 = "hkcdSimdTreeNode";
  _DAT_103889170 = "!hkcdSimdTree::Node";
  _DAT_103889178 = FUN_10001a6d0;
  _DAT_103889180 = FUN_10001a6e0;
  _DAT_103889188 = 0;
  _DAT_103889190 = 0x70;
  FUN_10080e1c0(&DAT_103889198,"hkcdSimdTree",&DAT_103b884e8,0x18,0,0,0,0,&PTR_s_nodes_100c13930,1,0
                ,0,0,1);
  FUN_100019510(local_38,0);
  _DAT_1038891e8 = "hkcdSimdTree";
  _DAT_1038891f0 = "!hkcdSimdTree";
  _DAT_1038891f8 = thunk_FUN_100019510;
  _DAT_103889200 = FUN_10001a700;
  _DAT_103889208 = local_38[0];
  _DAT_103889210 = 0x18;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

