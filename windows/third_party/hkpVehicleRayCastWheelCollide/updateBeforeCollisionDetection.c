// hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Windows 0x753660

int __thiscall FUN_00753660(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x24,0xb);
  *(undefined2 *)(iVar1 + 4) = 0x24;
  iVar1 = FUN_00753550();
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)*param_3;
  FUN_00644790();
  if (param_1 == -0x14) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  FUN_006b3d90(iVar2);
  if (iVar1 == -0x14) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 0x1c;
  }
  FUN_006b3e30(iVar2);
  *(int *)(iVar1 + 0x20) = param_2 + 0x10;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return iVar1;
}

