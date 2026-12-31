// hkpRigidBody::getStoredDynamicMotion() const  Linux 0x125e8c0

/* hkpRigidBody::getStoredDynamicMotion() const */

undefined8 __thiscall hkpRigidBody::getStoredDynamicMotion(hkpRigidBody *this)

{
  if ((this[0x15c] == (hkpRigidBody)0x4) || (this[0x15c] == (hkpRigidBody)0x5)) {
    return *(undefined8 *)(this + 0x278);
  }
  return 0;
}

