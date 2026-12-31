// hkpRigidBody::setRollingFrictionMultiplier(float)  Linux 0x125eb00

/* hkpRigidBody::setRollingFrictionMultiplier(float) */

void __thiscall hkpRigidBody::setRollingFrictionMultiplier(hkpRigidBody *this,float param_1)

{
  *(short *)(this + 0xca) = (short)((uint)(param_1 * 1.0039062) >> 0x10);
  return;
}

