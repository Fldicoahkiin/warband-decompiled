// hkpReorientAction::hkpReorientAction(hkpRigidBody*, hkVector4f const&, hkVector4f const&, float, float)  Linux 0x132b2a0

/* hkpReorientAction::hkpReorientAction(hkpRigidBody*, hkVector4f const&, hkVector4f const&, float,
   float) */

void __thiscall
hkpReorientAction::hkpReorientAction
          (hkpReorientAction *this,hkpRigidBody *param_1,hkVector4f *param_2,hkVector4f *param_3,
          float param_4,float param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)param_1,0);
  *(undefined ***)this = &PTR__hkpReorientAction_019d19d0;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x48) = uVar1;
  uVar1 = *(undefined8 *)param_3;
  uVar2 = *(undefined8 *)(param_3 + 8);
  *(float *)(this + 0x60) = param_4;
  *(float *)(this + 100) = param_5;
  *(undefined8 *)(this + 0x50) = uVar1;
  *(undefined8 *)(this + 0x58) = uVar2;
  return;
}

