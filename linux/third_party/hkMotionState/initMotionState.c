// hkMotionState::initMotionState(hkVector4f const&, hkQuaternionf const&)  Linux 0x1389290

/* hkMotionState::initMotionState(hkVector4f const&, hkQuaternionf const&) */

void __thiscall
hkMotionState::initMotionState(hkMotionState *this,hkVector4f *param_1,hkQuaternionf *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float local_1c;
  
  hkSweptTransformf::initSweptTransform((hkSweptTransformf *)(this + 0x40),param_1,param_2);
  hkRotationf::set((hkRotationf *)this,param_2);
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined8 *)(this + 0x38) = uVar2;
  *(undefined2 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined2 *)(this + 0xa6) = 0;
  *(undefined2 *)(this + 0xa8) = 0;
  local_1c = 0.0;
  hkUFloat8::operator=((hkUFloat8 *)(this + 0xaa),&local_1c);
  local_1c = 0.0;
  hkUFloat8::operator=((hkUFloat8 *)(this + 0xab),&local_1c);
  this[0xac] = (hkMotionState)0x0;
  return;
}

