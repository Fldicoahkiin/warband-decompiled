// _hkSetInvMassBuildJacobian  Linux 0x124a820

void hkSetInvMassBuildJacobian(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)*param_3;
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *(undefined1 *)puVar1 = 0x1d;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  *param_3 = puVar1 + 4;
  return;
}

