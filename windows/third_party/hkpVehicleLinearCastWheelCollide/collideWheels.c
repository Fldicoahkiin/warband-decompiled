// hkpVehicleLinearCastWheelCollide::collideWheels(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput*)  Windows 0x74e460

void __thiscall FUN_0074e460(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      uVar1 = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x10));
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar1;
      param_2[1] = param_2[1] + 1;
      iVar3 = iVar3 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

