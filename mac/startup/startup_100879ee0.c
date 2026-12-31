// FUN_100879ee0  macOS 0x100879ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100879ee0(void)

{
  undefined *puVar1;
  undefined1 local_98 [120];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8edb8,"hkMoppBvTreeShapeBase",&DAT_103b92b38,0x50,0,0,0,0,
                &PTR_s_code_100dc9200,4,0,0,0,0);
  FUN_10080e1c0(&DAT_103b8ee08,"hkpMoppBvTreeShape",&DAT_103b8edb8,0x70,0,0,0,0,
                &PTR_s_child_100dc92a0,2,0,0,0,0);
  FUN_100886bf0(local_98,0);
  _DAT_103b8ee58 = "hkpMoppBvTreeShape";
  _DAT_103b8ee60 = "!hkpMoppBvTreeShape";
  _DAT_103b8ee68 = FUN_100879e40;
  _DAT_103b8ee70 = FUN_100879ed0;
  _DAT_103b8ee78 = &PTR_FUN_100dcaf70;
  _DAT_103b8ee80 = 0x70;
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

