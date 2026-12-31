// FUN_100738230  macOS 0x100738230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100738230(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b77cb0,"hkIndexedTransformSet",&DAT_103b89270,0x68,0,0,0,0,
                &PTR_s_matrices_100db1d00,6,0,0,0,2);
  FUN_100738750(local_88,0);
  _DAT_103b77d00 = "hkIndexedTransformSet";
  _DAT_103b77d08 = "!hkIndexedTransformSet";
  _DAT_103b77d10 = thunk_FUN_100738750;
  _DAT_103b77d18 = FUN_1007381d0;
  _DAT_103b77d20 = local_88[0];
  _DAT_103b77d28 = 0x68;
  FUN_10080e1c0(&DAT_103b77d30,"hkMeshBoneIndexMapping",0,0x10,0,0,0,0,&PTR_s_mapping_100db1df0,1,0,
                0,0,0);
  _DAT_103b77d80 = "hkMeshBoneIndexMapping";
  _DAT_103b77d88 = "!hkMeshBoneIndexMapping";
  _DAT_103b77d90 = FUN_1007381e0;
  _DAT_103b77d98 = FUN_1007381f0;
  _DAT_103b77da0 = 0;
  _DAT_103b77da8 = 0x10;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

