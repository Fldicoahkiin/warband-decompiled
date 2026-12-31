// hkpVehicleLinearCastWheelCollide::removeFromWorld()  Windows 0x74e220

void __thiscall FUN_0074e220(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar2 + *(int *)(param_1 + 0x10));
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x2c) = param_2;
      }
      iVar2 = iVar2 + 0x60;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

