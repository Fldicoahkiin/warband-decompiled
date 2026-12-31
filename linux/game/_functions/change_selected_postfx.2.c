// change_selected_postfx(rglString const&)  Linux 0xe2cf90

/* change_selected_postfx(rglString const&) */

undefined8 change_selected_postfx(rglString *param_1)

{
  char cVar1;
  long lVar2;
  int iVar3;
  rglPostFX_params *prVar4;
  
  iVar3 = 0;
  lVar2 = 0;
  if (num_game_postfx_params < 1) {
LAB_00e2d020:
    prVar4 = game_postfx_params;
  }
  else {
    do {
      cVar1 = rglString::same_as((rglString *)(game_postfx_params + lVar2),param_1);
      prVar4 = (rglPostFX_params *)0x0;
      if (cVar1 != '\0') {
        prVar4 = game_postfx_params + lVar2;
      }
      iVar3 = iVar3 + 1;
      if (num_game_postfx_params <= iVar3) {
        if (prVar4 == (rglPostFX_params *)0x0) goto LAB_00e2d020;
        break;
      }
      lVar2 = lVar2 + 0xd0;
    } while (prVar4 == (rglPostFX_params *)0x0);
  }
  change_selected_postfx(prVar4);
  if (rgl_auto_reset_postfx != 0) {
    rglRenderer::reset_postfx_editor_vector((rglRenderer *)rgl_renderer,true);
  }
  return 1;
}

