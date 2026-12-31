// FUN_01334dd0  Linux 0x1334dd0

void FUN_01334dd0(long param_1,int param_2)

{
  hkpConstraintData::hkpConstraintData((hkpConstraintData *)(param_1 + 0x30));
  *(undefined ***)(param_1 + 0x30) = &PTR__hkpWheelFrictionConstraintData_019c7ef0;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  return;
}

