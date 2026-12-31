// FUN_00748610  Windows 0x748610

undefined4 * __thiscall FUN_00748610(undefined4 *param_1,int param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_00747a80(param_2);
  *param_1 = hkpBallGun::vftable;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 2) = 1;
    pvVar1 = TlsGetValue(DAT_02dad240);
    puVar2 = *(undefined4 **)((int)pvVar1 + 0x48);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00645580(2,0x16);
    }
    else {
      *(int *)((int)pvVar1 + 0x4c) = *(int *)((int)pvVar1 + 0x4c) + -1;
      *(undefined4 *)((int)pvVar1 + 0x48) = *puVar2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_00748570(puVar2);
      param_1[0x14] = uVar3;
      FUN_00746350(param_1[0xc]);
      return param_1;
    }
    param_1[0x14] = 0;
    FUN_00746350(param_1[0xc]);
  }
  return param_1;
}

