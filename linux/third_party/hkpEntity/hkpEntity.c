// hkpEntity::hkpEntity(hkpShape const*)  Linux 0x1252ad0

/* hkpEntity::hkpEntity(hkpShape const*) */

void __thiscall hkpEntity::hkpEntity(hkpEntity *this,hkpShape *param_1)

{
  hkpWorldObject::hkpWorldObject((hkpWorldObject *)this,param_1,1);
  *(undefined4 *)(this + 0xcc) = 0x3f000000;
  *(undefined2 *)(this + 0xca) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3ecccccd;
  *(undefined8 *)(this + 0xf8) = 0;
  this[0x142] = (hkpEntity)0x3;
  *(undefined ***)this = &PTR__hkpEntity_019c8d30;
  *(undefined2 *)(this + 0x100) = 0;
  *(undefined2 *)(this + 0x102) = 0x8000;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0x80000000;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0x80000000;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined2 *)(this + 0x140) = 0;
  this[0x143] = (hkpEntity)0x1;
  hkpMotion::hkpMotion((hkpMotion *)(this + 0x150));
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined2 *)(this + 0x298) = 0;
  *(undefined2 *)(this + 0x29a) = 0x8000;
  this[0x131] = (hkpEntity)0x0;
  *(undefined ***)(this + 0x150) = &PTR__hkpMaxSizeMotion_019c8d90;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined2 *)(this + 0x2a8) = 0;
  *(undefined2 *)(this + 0x2aa) = 0x8000;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined2 *)(this + 0xf4) = 0xffff;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x134) = 0xffffffff;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xe0) = 0x3f800000;
  *(undefined4 *)(this + 0x2c0) = 0xffffffff;
  return;
}

