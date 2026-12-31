// hkpAngularDashpotAction::hkpAngularDashpotAction(hkpRigidBody*, hkpRigidBody*, unsigned long)  Linux 0x1323a00

/* hkpAngularDashpotAction::hkpAngularDashpotAction(hkpRigidBody*, hkpRigidBody*, unsigned long) */

void __thiscall
hkpAngularDashpotAction::hkpAngularDashpotAction
          (hkpAngularDashpotAction *this,hkpRigidBody *param_1,hkpRigidBody *param_2,ulong param_3)

{
  hkpBinaryAction::hkpBinaryAction
            ((hkpBinaryAction *)this,(hkpEntity *)param_1,(hkpEntity *)param_2,param_3);
  *(undefined4 *)(this + 0x50) = 0x3dcccccd;
  *(undefined4 *)(this + 0x54) = 0x3c23d70a;
  *(undefined ***)this = &PTR__hkpAngularDashpotAction_019d0e50;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0x3f80000000000000;
  return;
}

