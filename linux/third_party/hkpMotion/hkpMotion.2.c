// hkpMotion::hkpMotion(hkVector4f const&, hkQuaternionf const&, bool)  Linux 0x12574e0

/* hkpMotion::hkpMotion(hkVector4f const&, hkQuaternionf const&, bool) */

void __thiscall
hkpMotion::hkpMotion(hkpMotion *this,hkVector4f *param_1,hkQuaternionf *param_2,bool param_3)

{
  hkpMotion hVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)this = &PTR__hkpMotion_019c98f0;
  hkMotionState::initMotionState((hkMotionState *)(this + 0x20),param_1,param_2);
  this[0xc] = (hkpMotion)0x0;
  *(undefined2 *)(this + 0xc4) = 0;
  hVar1 = (hkpMotion)0xff;
  *(undefined2 *)(this + 0xc6) = 0;
  if (param_3) {
    hVar1 = (hkpMotion)((byte)(int)*(float *)param_1 & 0xf);
  }
  this[0xd] = hVar1;
  *(undefined2 *)(this + 0xe) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined2 *)(this + 0x132) = 0x3f80;
  return;
}

