// FUN_1008c4750  macOS 0x1008c4750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c4750(void)

{
  undefined *puVar1;
  undefined8 local_a8 [18];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b90c48,"hkpStorageMeshShapeSubpartStorage",&DAT_103b89270,0x70,0,0,0,0,
                &PTR_s_vertices_100dce1b0,6,0,0,0,0);
  FUN_1008b3f80(local_a8,0);
  _DAT_103b90c98 = "hkpStorageMeshShapeSubpartStorage";
  _DAT_103b90ca0 = "!hkpStorageMeshShape::SubpartStorage";
  _DAT_103b90ca8 = thunk_FUN_1008b3f80;
  _DAT_103b90cb0 = FUN_1008c4720;
  _DAT_103b90cb8 = local_a8[0];
  _DAT_103b90cc0 = 0x70;
  FUN_10080e1c0(&DAT_103b90cc8,"hkpStorageMeshShape",&DAT_103b926b8,0x90,0,0,0,0,
                &PTR_s_storage_100dce2a0,1,0,0,0,0);
  FUN_1008b3f90(local_a8,0);
  _DAT_103b90d18 = "hkpStorageMeshShape";
  _DAT_103b90d20 = "!hkpStorageMeshShape";
  _DAT_103b90d28 = thunk_FUN_1008b3f90;
  _DAT_103b90d30 = FUN_1008c4740;
  _DAT_103b90d38 = local_a8[0];
  _DAT_103b90d40 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

