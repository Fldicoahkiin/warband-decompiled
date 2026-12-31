// FUN_10079a1f0  macOS 0x10079a1f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10079a1f0(void)

{
  undefined *puVar1;
  undefined8 local_a8 [18];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b84d88,"hkpStaticCompoundShapeInstance",0,0x50,0,0,0,0,
                &PTR_s_transform_100db3b90,5,0,0,0,0);
  _DAT_103b84dd8 = "hkpStaticCompoundShapeInstance";
  _DAT_103b84de0 = "!hkpStaticCompoundShape::Instance";
  _DAT_103b84de8 = 0;
  _DAT_103b84df0 = FUN_10079a1c0;
  _DAT_103b84df8 = 0;
  _DAT_103b84e00 = 0x50;
  FUN_10080e1c0(&DAT_103b84e08,"hkpStaticCompoundShape",&DAT_103b92b38,0x90,0,1,
                &PTR_s_Config_100db3d90,1,&PTR_s_numBitsForChildShapeKey_100db3c60,7,0,0,0,0);
  FUN_100757f30(local_a8,0);
  _DAT_103b84e58 = "hkpStaticCompoundShape";
  _DAT_103b84e60 = "!hkpStaticCompoundShape";
  _DAT_103b84e68 = thunk_FUN_100757f30;
  _DAT_103b84e70 = FUN_10079a1e0;
  _DAT_103b84e78 = local_a8[0];
  _DAT_103b84e80 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

