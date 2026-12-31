// FUN_1007f0770  macOS 0x1007f0770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007f0770(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b879e0,"hkpBreakableMultiMaterialInverseMappingDescriptor",0,4,0,0,0,0,
                &PTR_s_offset_100dba8e0,2,0,0,0,0);
  _DAT_103b87a30 = "hkpBreakableMultiMaterialInverseMappingDescriptor";
  _DAT_103b87a38 = "!hkpBreakableMultiMaterial::InverseMappingDescriptor";
  _DAT_103b87a40 = 0;
  _DAT_103b87a48 = FUN_1007f0740;
  _DAT_103b87a50 = 0;
  _DAT_103b87a58 = 4;
  FUN_10080e1c0(&DAT_103b87a60,"hkpBreakableMultiMaterialInverseMapping",&DAT_103b89270,0x30,0,0,0,0
                ,&PTR_s_descriptors_100dba930,2,0,0,0,0);
  FUN_1007c6610(local_48,0);
  _DAT_103b87ab0 = "hkpBreakableMultiMaterialInverseMapping";
  _DAT_103b87ab8 = "!hkpBreakableMultiMaterial::InverseMapping";
  _DAT_103b87ac0 = thunk_FUN_1007c6610;
  _DAT_103b87ac8 = FUN_1007f0760;
  _DAT_103b87ad0 = local_48[0];
  _DAT_103b87ad8 = 0x30;
  FUN_10080e1c0(&DAT_103b87ae0,"hkpBreakableMultiMaterial",&DAT_103b86c18,0x38,0,0,0,0,
                &PTR_s_subMaterials_100dba980,2,0,0,0,0);
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

