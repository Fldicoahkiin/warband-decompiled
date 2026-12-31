// hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Windows 0x74e7b0

int __thiscall FUN_0074e7b0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  LPVOID this;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte local_5;
  
  this = TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(this,0x34,0xb);
  *(undefined2 *)(puVar2 + 1) = 0x34;
  iVar3 = FUN_0074e4d0(puVar2);
  iVar1 = *(int *)(param_1 + 0x14);
  uVar4 = *(uint *)(iVar3 + 0x18) & 0x3fffffff;
  if ((int)uVar4 < iVar1) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    FUN_00645390(iVar3 + 0x10,iVar5,0x60);
  }
  *(int *)(iVar3 + 0x14) = iVar1;
  local_5 = 0;
  if (0 < iVar1) {
    uVar4 = 0;
    do {
      piVar6 = (int *)(*(int *)(iVar3 + 0x10) + uVar4 * 0x60);
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 4 + uVar4 * 0x60);
      piVar6[1] = iVar5;
      FUN_00644790(iVar5);
      iVar5 = *(int *)(*param_3 + uVar4 * 4);
      *piVar6 = iVar5;
      FUN_00644790(iVar5);
      if (param_1 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_1 + 0x24;
      }
      FUN_006b3d90(iVar5);
      if (iVar3 == -0x1c) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar3 + 0x24;
      }
      FUN_006b3e30(iVar5);
      local_5 = local_5 + 1;
      uVar4 = (uint)local_5;
      *(int *)(iVar3 + 0x28) = param_2 + 0x10;
    } while ((int)uVar4 < iVar1);
  }
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return iVar3;
}

