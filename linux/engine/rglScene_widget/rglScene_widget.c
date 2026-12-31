// rglScene_widget::rglScene_widget()  Linux 0xf13140

/* rglScene_widget::rglScene_widget() */

void __thiscall rglScene_widget::rglScene_widget(rglScene_widget *this)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = rgl_cur_msec;
  *(undefined ***)this = &PTR__rglWidget_base_01417f40;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 0x20) = uVar1;
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined8 *)(this + 0x40) = uVar1;
  *(undefined8 *)(this + 0x50) = uVar1;
  *(undefined8 *)(this + 0x60) = uVar1;
  *(undefined8 *)(this + 0x70) = uVar1;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  rglString::rglString((rglString *)(this + 0xe8));
  uVar1 = rgl_cur_msec;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = uVar1;
                    /* try { // try from 00f131d2 to 00f131d6 has its CatchHandler @ 00f1344a */
  rglString::rglString((rglString *)(this + 0x230));
  this[0x198] = (rglScene_widget)0x1;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(long *)(this + 0x10) = (&rgl_cur_msec)[*(int *)(this + 8)] + -100000;
  lVar2 = 0;
  do {
    *(undefined8 *)(this + lVar2 * 8 + 0x1c8) = 0;
    this[lVar2 + 0x218] = (rglScene_widget)0x0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 10);
  this[0x218] = (rglScene_widget)0x1;
  this[0x21c] = (rglScene_widget)0x1;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x2dc) = 0x11;
  *(undefined4 *)(this + 0x2c8) = 0x3ba3d70a;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0x3cc49ba6;
  *(undefined4 *)(this + 0x2d4) = 0x3cc49ba6;
  *(undefined4 *)(this + 0x2e0) = 0xff000000;
  *(undefined4 *)(this + 0x2e4) = 0xff000000;
  this[0x2d8] = (rglScene_widget)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 1;
  *(undefined4 *)(this + 0x304) = 0;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = 0x3f800000;
  this[0x222] = (rglScene_widget)0x0;
  this[0x223] = (rglScene_widget)0x0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x78) = 0xbf800000;
  *(undefined4 *)(this + 0x7c) = 0xbf800000;
  *(undefined4 *)(this + 0x80) = 0xbf800000;
  *(undefined4 *)(this + 0x84) = 0xbf800000;
  *(undefined4 *)(this + 0x88) = 0xbf800000;
  *(undefined4 *)(this + 0x8c) = 0xbf800000;
  this[0xd0] = (rglScene_widget)0x0;
  this[0xd1] = (rglScene_widget)0x0;
  this[0xd2] = (rglScene_widget)0x0;
  this[0xd3] = (rglScene_widget)0x0;
  this[0xd4] = (rglScene_widget)0x0;
  this[0xd5] = (rglScene_widget)0x0;
  *(undefined4 *)(this + 0x19c) = 0x3f800000;
  *(undefined4 *)(this + 0x1a0) = 0x3f800000;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined ***)this = &PTR__rglScene_widget_0142edb0;
  rglRender_context::rglRender_context((rglRender_context *)(this + 800));
  this[0x50a] = (rglScene_widget)0x1;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1b4) = 0x3f800000;
  *(undefined4 *)(this + 0x1b8) = 0x3f400000;
  *(undefined4 *)(this + 0x53c) = 0x200;
  this[0x380] = (rglScene_widget)0x1;
  this[0x640] = (rglScene_widget)0x0;
  return;
}

