// hkpAabbPhantom::hkpAabbPhantom(hkAabb const&, unsigned int)  Linux 0x127ed50

/* hkpAabbPhantom::hkpAabbPhantom(hkAabb const&, unsigned int) */

void __thiscall hkpAabbPhantom::hkpAabbPhantom(hkpAabbPhantom *this,hkAabb *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  hkpWorldObject::hkpWorldObject((hkpWorldObject *)this,0,2);
  this[0x40] = (hkpAabbPhantom)0xe0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0x80000000;
  *(undefined ***)this = &PTR__hkpAabbPhantom_019cba70;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  this[0x120] = (hkpAabbPhantom)0x0;
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(uint *)(this + 0x4c) = param_2;
  *(undefined8 *)(this + 0x100) = uVar1;
  *(undefined8 *)(this + 0x108) = uVar2;
  return;
}

