// rglGraphics_context::set_alpha_blend_mode(rglAlpha_blend_mode)  macOS 0x10090392c

void FUN_10090392c(long param_1,ulong param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pcVar1 = *(char **)(param_1 + 0x200 + (param_2 & 0xffffffff) * 8);
  if (pcVar1 != *(char **)(param_1 + 0x278)) {
    if (*pcVar1 == '\0') {
      _glDisable(0xbe2);
    }
    else {
      _glEnable(0xbe2);
      uVar3 = 0x8006;
      if (*(int *)(pcVar1 + 0xc) - 2U < 4) {
        uVar3 = *(undefined4 *)(&DAT_100b4d260 + (long)(int)(*(int *)(pcVar1 + 0xc) - 2U) * 4);
      }
      (**(code **)PTR____glewBlendEquation_100c10680)(uVar3);
      uVar2 = 1;
      uVar3 = 1;
      if (*(int *)(pcVar1 + 4) - 1U < 0xf) {
        uVar3 = *(undefined4 *)
                 ((long)&PTR___mh_execute_header_100b4f980 +
                 (long)(int)(*(int *)(pcVar1 + 4) - 1U) * 4);
      }
      if (*(int *)(pcVar1 + 8) - 1U < 0xf) {
        uVar2 = *(undefined4 *)
                 ((long)&PTR___mh_execute_header_100b4f980 +
                 (long)(int)(*(int *)(pcVar1 + 8) - 1U) * 4);
      }
      _glBlendFunc(uVar3,uVar2);
    }
    *(char **)(param_1 + 0x278) = pcVar1;
  }
  return;
}

