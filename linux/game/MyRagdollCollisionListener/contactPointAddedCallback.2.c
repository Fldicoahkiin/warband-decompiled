// non-virtual thunk to MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&)  Linux 0xe615b0

/* non-virtual thunk to
   MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&) */

void __thiscall
MyRagdollCollisionListener::contactPointAddedCallback
          (MyRagdollCollisionListener *this,hkpContactPointAddedEvent *param_1)

{
  contactPointAddedCallback(this + -0x10,param_1);
  return;
}

