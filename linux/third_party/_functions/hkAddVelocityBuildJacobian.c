// _hkAddVelocityBuildJacobian  Linux 0x124a840

void hkAddVelocityBuildJacobian(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)*param_3;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar1 + 2) = param_2;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  *(undefined1 *)puVar1 = 0x1e;
  *param_3 = puVar1 + 4;
  return;
}

