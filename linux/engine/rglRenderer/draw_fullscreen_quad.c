// rglRenderer::draw_fullscreen_quad()  Linux 0xe26ab0

/* rglRenderer::draw_fullscreen_quad() */

void rglRenderer::draw_fullscreen_quad(void)

{
  glDisable(0xb44);
  (*__glewBindBuffer)(0x8892,DAT_0448fd08);
  glDrawArrays(7,0,4);
  glEnable(0xb44);
  return;
}

