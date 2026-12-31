// hkpMouseSpringAction::hkpMouseSpringAction(hkpRigidBody*)  Linux 0x1327990

/* hkpMouseSpringAction::hkpMouseSpringAction(hkpRigidBody*) */

void __thiscall
hkpMouseSpringAction::hkpMouseSpringAction(hkpMouseSpringAction *this,hkpRigidBody *param_1)

{
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)param_1,0);
  *(undefined4 *)(this + 0x60) = 0x3f000000;
  *(undefined4 *)(this + 100) = 0x3e99999a;
  *(undefined4 *)(this + 0x68) = 0x437a0000;
  *(undefined4 *)(this + 0x6c) = 0x3f733333;
  *(undefined ***)this = &PTR__hkpMouseSpringAction_019d1670;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  hkStringPtr::operator=((hkStringPtr *)(this + 0x28),s_name);
  return;
}

