// rglRenderer::draw_fullscreen_quad()  macOS 0x1008f4138

void FUN_1008f4138(void)

{
  _glDisable(0xb44);
  (**(code **)PTR____glewBindBuffer_100c10668)(0x8892,DAT_1014b2688);
  _glDrawArrays(7,0,4);
  _glEnable(0xb44);
  return;
}

