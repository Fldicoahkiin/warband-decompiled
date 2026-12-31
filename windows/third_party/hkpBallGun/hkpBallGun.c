// hkpBallGun::hkpBallGun(int)  Windows 0x748690

undefined4 * __thiscall FUN_00748690(undefined4 *param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_00747a50();
  param_1[8] = 0x3e4ccccd;
  *param_1 = hkpBallGun::vftable;
  param_1[9] = 0x43480000;
  param_1[0xc] = param_2;
  param_1[10] = 0x42480000;
  param_1[0xb] = 0x42480000;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = "BallGun";
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x48);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(2,0x16);
  }
  else {
    *(int *)((int)pvVar1 + 0x4c) = *(int *)((int)pvVar1 + 0x4c) + -1;
    *(undefined4 *)((int)pvVar1 + 0x48) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    param_1[0x14] = 0;
    FUN_00746350(param_2);
    return param_1;
  }
  uVar3 = FUN_00748570(puVar2);
  param_1[0x14] = uVar3;
  FUN_00746350(param_2);
  return param_1;
}

