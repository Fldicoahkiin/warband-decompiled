// hkpVehicleRayCastWheelCollide::init(hkpVehicleInstance const*)  Windows 0x753590

void __thiscall FUN_00753590(int *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined1 local_30 [44];
  
  (**(code **)(*param_1 + 0x34))(param_2,local_30);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xd0,0x31);
  *(undefined2 *)(iVar1 + 4) = 0xd0;
  iVar1 = FUN_006c2c80(auStack_38,param_1[3]);
  param_1[4] = iVar1;
  param_1[8] = *(int *)(param_2 + 0x18) + 0x10;
  if (param_1 == (int *)0xffffffec) {
    FUN_006b3e30(0);
    return;
  }
  FUN_006b3e30(param_1 + 7);
  return;
}

