// hkpRigidBody::setFriction(float)  Linux 0x125eaf0

/* hkpRigidBody::setFriction(float) */

void __thiscall hkpRigidBody::setFriction(hkpRigidBody *this,float param_1)

{
  *(float *)(this + 0xcc) = param_1;
  return;
}

