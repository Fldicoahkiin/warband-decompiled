// rglRenderer::restore_resources()  macOS 0x10091c624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091c624(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100926c3a();
  _DAT_1014b2660 = *(undefined4 *)(param_1 + 0xc);
  FUN_100926e08();
  _DAT_1014b2560 = 0;
  FUN_1008fdd52(0x3f800000,&DAT_1014b2580,0,0,3,0xff000000,0);
  DAT_1014b1848 = DAT_1014b1848 + 1;
  FUN_100ab16ee(local_b8,"render_to_depth_shader");
  _DAT_1014a4fa8 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_to_depth_skin_shader");
  _DAT_1014a4fb0 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_to_depth_biased_shader");
  _DAT_1014a4fb8 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_character_shadow");
  _DAT_1014a4fc0 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_character_shadow_with_skin");
  _DAT_1014a4fc8 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_to_light_depth_shader");
  _DAT_1014a4fd0 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  FUN_100ab16ee(local_b8,"render_to_light_depth_skin_shader");
  _DAT_1014a4fd8 = FUN_100a5c164(local_b8);
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  iVar2 = 0;
  _DAT_1014b2570 = 0;
  _DAT_1014b2568 = 0;
  _DAT_1014b2578 = 0xffffffff;
  DAT_1014b197c = 3;
  _DAT_1014a4f68 = 0xffffffff;
  _DAT_1014a4f70 = 0xffffffff;
  _DAT_1014a4f60 = 0xffffffff00000000;
  for (plVar1 = DAT_10384be98; plVar1 != DAT_10384bea0; plVar1 = plVar1 + 1) {
    if (0 < *(int *)(*plVar1 + 0xa0)) {
      if ((*(byte *)(*plVar1 + 0xbb) & 0x20) == 0) {
        FUN_100905d84();
      }
      else if (iVar2 < 0x14) {
        FUN_100905d84();
        iVar2 = iVar2 + 1;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

