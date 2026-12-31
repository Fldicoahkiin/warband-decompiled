// hkpVehicleLinearCastWheelCollide::addToWorld(hkpWorld*)  Windows 0x74e1f0

void __fastcall FUN_0074e1f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      FUN_006a5470(*(undefined4 *)(iVar1 + *(int *)(param_1 + 0x10)));
      iVar1 = iVar1 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

