// hkpWheelFrictionConstraintData::init(hkpWheelFrictionConstraintAtom::Axle*, float)  Linux 0x1249a60

/* hkpWheelFrictionConstraintData::init(hkpWheelFrictionConstraintAtom::Axle*, float) */

void __thiscall
hkpWheelFrictionConstraintData::init
          (hkpWheelFrictionConstraintData *this,Axle *param_1,float param_2)

{
  *(Axle **)(this + 0xc0) = param_1;
  this[0xb3] = (hkpWheelFrictionConstraintData)0x1;
  this[0xb4] = (hkpWheelFrictionConstraintData)0x2;
  *(undefined4 *)(this + 0xd0) = 0x7f7fffee;
  this[0xb2] = (hkpWheelFrictionConstraintData)0x1;
  *(float *)(this + 0xb8) = param_2;
  return;
}

