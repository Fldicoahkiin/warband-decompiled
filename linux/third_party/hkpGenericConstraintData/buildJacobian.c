// hkpGenericConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1291460

/* hkpGenericConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpGenericConstraintData::buildJacobian
          (hkpGenericConstraintData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  (**(code **)(param_1 + 0x88))(param_1,param_2,*(undefined8 *)(param_2 + 8),8);
  hatchScheme(this,(hkpGenericConstraintDataScheme *)(this + 0x40),param_1,param_2);
  return;
}

