// rglGraphics_context::set_alpha_blend_mode(rglAlpha_blend_mode)  Linux 0xe4dfb0

/* rglGraphics_context::set_alpha_blend_mode(rglAlpha_blend_mode) */

void __thiscall rglGraphics_context::set_alpha_blend_mode(rglGraphics_context *this,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar1 = *(char **)(this + (long)param_2 * 8 + 0x200);
  if (pcVar1 != *(char **)(this + 0x278)) {
    if (*pcVar1 == '\0') {
      glDisable();
    }
    else {
      glEnable(0xbe2);
      pcVar2 = __glewBlendEquation;
      uVar3 = d3d_blend_op_to_gl_blend_op(*(undefined4 *)(pcVar1 + 0xc));
      (*pcVar2)(uVar3);
      uVar3 = d3d_blend_to_gl_blend(*(undefined4 *)(pcVar1 + 8));
      uVar4 = d3d_blend_to_gl_blend(*(undefined4 *)(pcVar1 + 4));
      glBlendFunc(uVar4,uVar3);
    }
    *(char **)(this + 0x278) = pcVar1;
  }
  return;
}

