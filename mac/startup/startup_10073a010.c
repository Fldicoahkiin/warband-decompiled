// FUN_10073a010  macOS 0x10073a010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10073a010(void)

{
  undefined *puVar1;
  undefined8 local_88 [13];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b77fd0,"hkSkinnedMeshShapeBoneSet",0,4,0,0,0,0,
                &PTR_s_boneBufferOffset_100db2240,2,0,0,0,0);
  _DAT_103b78020 = "hkSkinnedMeshShapeBoneSet";
  _DAT_103b78028 = "!hkSkinnedMeshShape::BoneSet";
  _DAT_103b78030 = 0;
  _DAT_103b78038 = FUN_100739f60;
  _DAT_103b78040 = 0;
  _DAT_103b78048 = 4;
  FUN_10080e1c0(&DAT_103b78050,"hkSkinnedMeshShapeBoneSection",0,0x10,0,0,0,0,
                &PTR_s_meshBuffer_100db2290,3,0,0,0,1);
  _DAT_103b780a0 = "hkSkinnedMeshShapeBoneSection";
  _DAT_103b780a8 = "!hkSkinnedMeshShape::BoneSection";
  _DAT_103b780b0 = thunk_FUN_100732f70;
  _DAT_103b780b8 = FUN_100739f80;
  _DAT_103b780c0 = 0;
  _DAT_103b780c8 = 0x10;
  FUN_10080e1c0(&DAT_103b780d0,"hkSkinnedMeshShapePart",0,0x30,0,0,0,0,&PTR_s_startVertex_100db2310,
                7,0,0,0,1);
  _DAT_103b78120 = "hkSkinnedMeshShapePart";
  _DAT_103b78128 = "!hkSkinnedMeshShape::Part";
  _DAT_103b78130 = 0;
  _DAT_103b78138 = FUN_100739fe0;
  _DAT_103b78140 = 0;
  _DAT_103b78148 = 0x30;
  FUN_10080e1c0(&DAT_103b78150,"hkSkinnedMeshShape",&DAT_103b89270,0x10,0,0,0,0,0,0,0,0,0,0);
  FUN_10080e1c0(&DAT_103b781a0,"hkStorageSkinnedMeshShape",&DAT_103b78150,0x58,0,0,0,0,
                &PTR_s_bonesBuffer_100db2430,5,0,0,0,1);
  FUN_1007338c0(local_88,0);
  _DAT_103b781f0 = "hkStorageSkinnedMeshShape";
  _DAT_103b781f8 = "!hkStorageSkinnedMeshShape";
  _DAT_103b78200 = thunk_FUN_1007338c0;
  _DAT_103b78208 = FUN_10073a000;
  _DAT_103b78210 = local_88[0];
  _DAT_103b78218 = 0x58;
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

