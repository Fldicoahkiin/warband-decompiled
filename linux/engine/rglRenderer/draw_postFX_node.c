// rglRenderer::draw_postFX_node(rglRender_context const*, rglRender_postFX_Node*)  Linux 0xe2d4d0

/* rglRenderer::draw_postFX_node(rglRender_context const*, rglRender_postFX_Node*) */

void __thiscall
rglRenderer::draw_postFX_node
          (rglRenderer *this,rglRender_context *param_1,rglRender_postFX_Node *param_2)

{
  if (*(int *)(param_2 + 0xc0) < 1) {
    FUN_00e2d030();
    return;
  }
  *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + -1;
  return;
}

