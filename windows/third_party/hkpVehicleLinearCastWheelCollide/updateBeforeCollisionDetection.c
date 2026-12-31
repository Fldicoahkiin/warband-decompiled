// hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Windows 0x74e7b0

int __thiscall FUN_0074e7b0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte local_5;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x34,0xb);
  *(undefined2 *)(iVar1 + 4) = 0x34;
  iVar2 = FUN_0074e4d0();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = *(uint *)(iVar2 + 0x18) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_00645390(iVar2 + 0x10,iVar4,0x60);
  }
  *(int *)(iVar2 + 0x14) = iVar1;
  local_5 = 0;
  if (0 < iVar1) {
    uVar3 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(iVar2 + 0x10) + uVar3 * 0x60);
      puVar5[1] = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + uVar3 * 0x60);
      FUN_00644790();
      *puVar5 = *(undefined4 *)(*param_3 + uVar3 * 4);
      FUN_00644790();
      if (param_1 == -0x1c) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1 + 0x24;
      }
      FUN_006b3d90(iVar4);
      if (iVar2 == -0x1c) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar2 + 0x24;
      }
      FUN_006b3e30(iVar4);
      local_5 = local_5 + 1;
      uVar3 = (uint)local_5;
      *(int *)(iVar2 + 0x28) = param_2 + 0x10;
    } while ((int)uVar3 < iVar1);
  }
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return iVar2;
}

