// hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Windows 0x753660

int __thiscall FUN_00753660(int param_1,int param_2,undefined4 *param_3)

{
  LPVOID this;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  this = TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(this,0x24,0xb);
  *(undefined2 *)(puVar1 + 1) = 0x24;
  iVar2 = FUN_00753550(puVar1);
  iVar3 = *(int *)*param_3;
  *(int *)(iVar2 + 0x10) = iVar3;
  FUN_00644790(iVar3);
  if (param_1 == -0x14) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x1c;
  }
  FUN_006b3d90(iVar3);
  if (iVar2 == -0x14) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + 0x1c;
  }
  FUN_006b3e30(iVar3);
  *(int *)(iVar2 + 0x20) = param_2 + 0x10;
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return iVar2;
}

