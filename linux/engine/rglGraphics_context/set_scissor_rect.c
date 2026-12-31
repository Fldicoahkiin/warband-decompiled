// rglGraphics_context::set_scissor_rect(tagRECT const*)  Linux 0xe4de40

/* rglGraphics_context::set_scissor_rect(tagRECT const*) */

undefined8 __thiscall
rglGraphics_context::set_scissor_rect(rglGraphics_context *this,tagRECT *param_1)

{
  glScissor(*(int *)param_1,DAT_020b0e1c - *(int *)(param_1 + 0xc),
            *(int *)(param_1 + 8) - *(int *)param_1,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4))
  ;
  return 0;
}

