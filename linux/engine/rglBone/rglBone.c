// rglBone::rglBone()  Linux 0xe1a710

/* rglBone::rglBone() */

void __thiscall rglBone::rglBone(rglBone *this)

{
  rglBone *prVar1;
  long lVar2;
  
  *(undefined ***)this = &PTR_add_particle_system_01419c70;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  lVar2 = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0xf8) = 0x3f800000;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x238) = 0x3f800000;
  *(undefined4 *)(this + 0x23c) = 0x3f800000;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0x3f800000;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0x3f800000;
  prVar1 = this;
  do {
    *(undefined4 *)(prVar1 + 0x170) = 0x3f800000;
    *(undefined4 *)(prVar1 + 0x174) = 0;
    *(undefined4 *)(prVar1 + 0x178) = 0;
    *(undefined4 *)(prVar1 + 0x17c) = 0;
    *(undefined4 *)(prVar1 + 0x1b0) = 0x3f800000;
    *(undefined4 *)(prVar1 + 0x1b4) = 0;
    *(undefined4 *)(prVar1 + 0x1b8) = 0;
    *(undefined4 *)(prVar1 + 0x1bc) = 0;
    *(undefined4 *)(this + lVar2 + 0x14c) = 0xfffffc18;
    *(undefined4 *)(prVar1 + 0x180) = 0x3f800000;
    *(undefined4 *)(prVar1 + 0x184) = 0;
    *(undefined4 *)(prVar1 + 0x188) = 0;
    *(undefined4 *)(prVar1 + 0x18c) = 0;
    *(undefined4 *)(prVar1 + 0x1c0) = 0x3f800000;
    *(undefined4 *)(prVar1 + 0x1c4) = 0;
    *(undefined4 *)(prVar1 + 0x1c8) = 0;
    *(undefined4 *)(prVar1 + 0x1cc) = 0;
    *(undefined4 *)(this + lVar2 + 0x150) = 0xfffffc18;
    *(undefined8 *)(this + lVar2 + 0x160) = 0;
    lVar2 = lVar2 + 8;
    prVar1 = prVar1 + 0x20;
  } while (lVar2 != 0x10);
  return;
}

