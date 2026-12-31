// hkMassProperties::scaleToMass(hkSimdFloat32 const&)  Linux 0x13aee60

/* hkMassProperties::scaleToMass(hkSimdFloat32 const&) */

void __thiscall hkMassProperties::scaleToMass(hkMassProperties *this,hkSimdFloat32 *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  hkSimdFloat32 local_18 [24];
  
  auVar2 = *(undefined1 (*) [16])param_1;
  uVar1 = *(undefined4 *)(this + 4);
  *(int *)(this + 4) = auVar2._0_4_;
  auVar3._4_4_ = uVar1;
  auVar3._0_4_ = uVar1;
  auVar3._8_4_ = uVar1;
  auVar3._12_4_ = uVar1;
  local_18._0_16_ = divps(auVar2,auVar3);
  hkMatrix3f::mul((hkMatrix3f *)(this + 0x20),local_18);
  return;
}

