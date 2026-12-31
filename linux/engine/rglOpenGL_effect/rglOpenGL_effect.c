// rglOpenGL_effect::rglOpenGL_effect(rglOpenGL_effect_type)  Linux 0xe560d0

/* rglOpenGL_effect::rglOpenGL_effect(rglOpenGL_effect_type) */

void __thiscall rglOpenGL_effect::rglOpenGL_effect(rglOpenGL_effect *this)

{
  *(rglOpenGL_effect **)(this + 0x20) = this + 0x10;
  *(rglOpenGL_effect **)(this + 0x28) = this + 0x10;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(rglOpenGL_effect **)(this + 0x50) = this + 0x40;
  *(rglOpenGL_effect **)(this + 0x58) = this + 0x40;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(rglOpenGL_effect **)(this + 0x80) = this + 0x70;
  *(rglOpenGL_effect **)(this + 0x88) = this + 0x70;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(rglOpenGL_effect **)(this + 0x308) = this + 0x2f8;
  *(rglOpenGL_effect **)(this + 0x310) = this + 0x2f8;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
  *(rglOpenGL_effect **)(this + 0x338) = this + 0x328;
  *(rglOpenGL_effect **)(this + 0x340) = this + 0x328;
  *(undefined8 *)(this + 0x300) = 0;
  *(undefined8 *)(this + 0x318) = 0;
  *(rglOpenGL_effect **)(this + 0x368) = this + 0x358;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(rglOpenGL_effect **)(this + 0x370) = this + 0x358;
  *(undefined4 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x3a8) = 0;
  *(rglOpenGL_effect **)(this + 0x398) = this + 0x388;
  *(rglOpenGL_effect **)(this + 0x3a0) = this + 0x388;
                    /* try { // try from 00e5621f to 00e56223 has its CatchHandler @ 00e5622b */
  load_techniques_xml();
  return;
}

