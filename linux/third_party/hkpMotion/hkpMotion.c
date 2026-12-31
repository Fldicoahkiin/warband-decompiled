// hkpMotion::hkpMotion()  Linux 0x1257420

/* hkpMotion::hkpMotion() */

void __thiscall hkpMotion::hkpMotion(hkpMotion *this)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_28 = 0;
  uStack_20 = 0;
  *(undefined ***)this = &PTR__hkpMotion_019c98f0;
  local_18 = 0;
  uStack_10 = 0x3f80000000000000;
  hkMotionState::initMotionState
            ((hkMotionState *)(this + 0x20),(hkVector4f *)&local_28,(hkQuaternionf *)&local_18);
  this[0xc] = (hkpMotion)0x0;
  *(undefined2 *)(this + 0xc4) = 0;
  *(undefined2 *)(this + 0xc6) = 0;
  this[0xd] = (hkpMotion)0xff;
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

