// Starting_window::check(float)  Linux 0xf59df0

/* Starting_window::check(float) */

void Starting_window::check(float param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  Starting_window *in_RDI;
  long in_FS_OFFSET;
  float fVar7;
  float fVar8;
  
  iVar1 = *(int *)(in_RDI + 0x208);
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  cVar5 = do_load(in_RDI);
  iVar6 = *(int *)(in_RDI + 0x208);
  if (iVar1 != iVar6) {
    (**(code **)(**(long **)(in_RDI + 0x158) + 0x198))(*(long **)(in_RDI + 0x158),in_RDI + 0x170);
    iVar6 = *(int *)(in_RDI + 0x208);
  }
  fVar7 = (float)iVar6;
  if (1 < *(int *)(in_RDI + 0x210)) {
    fVar7 = fVar7 + (float)*(int *)(in_RDI + 0x20c) / (float)*(int *)(in_RDI + 0x210);
  }
  plVar3 = *(long **)(in_RDI + 0x160);
  fVar7 = fVar7 / 7.0;
  if (*(code **)(*plVar3 + 0x98) == rglProgressbar_widget::set_value_f) {
    if (fVar7 < 0.01) {
      fVar8 = 0.01;
    }
    else {
      fVar8 = 1.0;
      if (fVar7 <= 1.0) {
        fVar8 = fVar7;
      }
    }
    *(float *)((long)plVar3 + 0x304) = fVar8;
    *(undefined1 *)(plVar3 + 0x65) = 1;
  }
  else {
    (**(code **)(*plVar3 + 0x98))();
  }
  if (cVar5 == '\0') {
    if (lVar2 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else {
    if (basic_game[0x7f6c] == '\0') {
      Game_screen::set_active_window((Game_screen *)&game_screen,4);
    }
    else {
      if (rgl_HLSL_mode != 0) {
        initialize_dx_effect();
        rglResource_manager::restore_hlsl_techniques();
      }
      rglRenderer::restore_hardcoded_fxs();
      lVar4 = DAT_040f3f98;
      *(undefined4 *)(DAT_040f3f98 + 0x1c) = 4;
      *(undefined4 *)(lVar4 + 8) = 4;
      *(undefined4 *)(lVar4 + 0x368) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,3);
    }
    if (lVar2 == *(long *)(in_FS_OFFSET + 0x28)) {
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Finished All...\n");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

