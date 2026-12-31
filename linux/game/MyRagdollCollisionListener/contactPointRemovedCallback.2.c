// non-virtual thunk to MyRagdollCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent&)  Linux 0xe60bf0

/* non-virtual thunk to
   MyRagdollCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent&) */

void __thiscall
MyRagdollCollisionListener::contactPointRemovedCallback
          (MyRagdollCollisionListener *this,hkpContactPointRemovedEvent *param_1)

{
  contactPointRemovedCallback((hkpContactPointRemovedEvent *)(this + -0x10));
  return;
}

