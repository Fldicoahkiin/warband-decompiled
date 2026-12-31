// hkpInertiaTensorComputer::setAndScaleToMass(hkMassProperties const&, hkSimdFloat32 const&, hkpRigidBodyCinfo&)  Linux 0x1321160

/* hkpInertiaTensorComputer::setAndScaleToMass(hkMassProperties const&, hkSimdFloat32 const&,
   hkpRigidBodyCinfo&) */

void hkpInertiaTensorComputer::setAndScaleToMass
               (hkMassProperties *param_1,hkSimdFloat32 *param_2,hkpRigidBodyCinfo *param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  hkSimdFloat32 local_18 [24];
  
  auVar2 = *(undefined1 (*) [16])param_2;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_3 + 0x90) = auVar2._0_4_;
  auVar3._4_4_ = uVar1;
  auVar3._0_4_ = uVar1;
  auVar3._8_4_ = uVar1;
  auVar3._12_4_ = uVar1;
  local_18._0_16_ = divps(auVar2,auVar3);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_3 + 0x80) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_3 + 0x88) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_3 + 0x50) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_3 + 0x58) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_3 + 0x60) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_3 + 0x68) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_3 + 0x70) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_3 + 0x78) = uVar4;
  hkMatrix3f::mul((hkMatrix3f *)(param_3 + 0x50),local_18);
  return;
}

