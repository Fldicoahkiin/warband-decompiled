// rglResource_manager::get_shader(rglString const&, bool)  macOS 0x100a5c164

long FUN_100a5c164(long param_1)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  plVar1 = DAT_10384bed0;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  for (plVar3 = DAT_10384bec8; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar4 = *plVar3;
    cVar2 = FUN_100ab18fe(lVar4 + 8,param_1);
    if ((lVar4 != 0) && (cVar2 != '\0')) goto LAB_100a5c226;
  }
  if (DAT_10384bfa0 == 0) {
    FUN_100ab16ee(local_c8,"def_shader");
    DAT_10384bfa0 = FUN_100a5c164(local_c8);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
  }
  lVar4 = param_1 + 8;
  if (*(long *)(param_1 + 8) != 0) {
    lVar4 = *(long *)(param_1 + 8);
  }
  FUN_100a66fbe("Shader could not be found: %s",lVar4);
  lVar4 = DAT_10384bfa0;
LAB_100a5c226:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar4;
}

