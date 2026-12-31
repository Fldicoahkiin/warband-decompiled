// hkpDashpotAction::hkpDashpotAction(hkpRigidBody*, hkpRigidBody*, unsigned long)  Linux 0x1324f20

/* hkpDashpotAction::hkpDashpotAction(hkpRigidBody*, hkpRigidBody*, unsigned long) */

void __thiscall
hkpDashpotAction::hkpDashpotAction
          (hkpDashpotAction *this,hkpRigidBody *param_1,hkpRigidBody *param_2,ulong param_3)

{
  hkpBinaryAction::hkpBinaryAction
            ((hkpBinaryAction *)this,(hkpEntity *)param_1,(hkpEntity *)param_2,param_3);
  *(undefined4 *)(this + 0x60) = 0x3dcccccd;
  *(undefined4 *)(this + 100) = 0x3c23d70a;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined ***)this = &PTR__hkpDashpotAction_019d1130;
  return;
}

