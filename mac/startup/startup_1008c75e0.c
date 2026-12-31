// FUN_1008c75e0  macOS 0x1008c75e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c75e0(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b921d0,"hkpCylinderShape",&DAT_103b927b8,0x70,0,0,
                &PTR_s_VertexIdEncoding_100dceaf0,1,&PTR_s_cylRadius_100dce9b0,6,&DAT_100b4b0b4,0,0,
                0);
  FUN_1008aa870(local_88,0);
  _DAT_103b92220 = "hkpCylinderShape";
  _DAT_103b92228 = "!hkpCylinderShape";
  _DAT_103b92230 = thunk_FUN_1008aa870;
  _DAT_103b92238 = FUN_1008c75d0;
  _DAT_103b92240 = local_88[0];
  _DAT_103b92248 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

