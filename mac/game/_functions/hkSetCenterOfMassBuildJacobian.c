// _hkSetCenterOfMassBuildJacobian  macOS 0x100830210

void FUN_100830210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_3;
  uVar2 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  uVar2 = param_1[3];
  puVar1[2] = param_1[2];
  puVar1[3] = uVar2;
  uVar2 = param_1[5];
  puVar1[4] = param_1[4];
  puVar1[5] = uVar2;
  uVar2 = param_2[1];
  puVar1[6] = *param_2;
  puVar1[7] = uVar2;
  uVar2 = param_2[3];
  puVar1[8] = param_2[2];
  puVar1[9] = uVar2;
  uVar2 = param_2[5];
  puVar1[10] = param_2[4];
  puVar1[0xb] = uVar2;
  *(undefined1 *)puVar1 = 0x1f;
  *param_3 = puVar1 + 0xc;
  return;
}

