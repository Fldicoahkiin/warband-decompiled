// hkpSpringAction::hkpSpringAction(hkpRigidBody*, hkpRigidBody*, unsigned long)  Linux 0x132e160

/* hkpSpringAction::hkpSpringAction(hkpRigidBody*, hkpRigidBody*, unsigned long) */

void __thiscall
hkpSpringAction::hkpSpringAction
          (hkpSpringAction *this,hkpRigidBody *param_1,hkpRigidBody *param_2,ulong param_3)

{
  hkpBinaryAction::hkpBinaryAction
            ((hkpBinaryAction *)this,(hkpEntity *)param_1,(hkpEntity *)param_2,param_3);
  this[0x7c] = (hkpSpringAction)0x1;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x447a0000;
  *(undefined4 *)(this + 0x78) = 0x3dcccccd;
  this[0x7d] = (hkpSpringAction)0x1;
  *(undefined ***)this = &PTR__hkpSpringAction_019d1b90;
  return;
}

