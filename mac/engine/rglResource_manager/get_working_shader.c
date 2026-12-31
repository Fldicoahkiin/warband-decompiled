// rglResource_manager::get_working_shader(rglString const&)  macOS 0x100a5c042

undefined8 FUN_100a5c042(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = FUN_100a5c164();
  if (DAT_102822d78 == '\x01') {
    if (DAT_10384bfa0 != 0) goto LAB_100a5c110;
    FUN_100ab16ee(local_b8,"def_shader");
    DAT_10384bfa0 = FUN_100a5c164(local_b8);
    lVar2 = DAT_10384bfa0;
    if (local_b0 != local_a0) {
      _free(local_b0);
      lVar2 = DAT_10384bfa0;
    }
  }
  else {
    if (DAT_10384bfa8 != 0) goto LAB_100a5c110;
    FUN_100ab16ee(local_b8,"def_shader_ffp");
    lVar2 = FUN_100a5c164(local_b8);
    DAT_10384bfa8 = lVar2;
    if (local_b0 != local_a0) {
      _free(local_b0);
      lVar2 = DAT_10384bfa8;
    }
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to Find default shader!");
  }
LAB_100a5c110:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

