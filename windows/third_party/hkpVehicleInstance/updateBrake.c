// hkpVehicleInstance::updateBrake(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleBrake::WheelBreakingOutput&)  Windows 0x750c60

void __thiscall FUN_00750c60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_4 + 0xc);
  iVar4 = *(int *)(param_1 + 0xa4);
  uVar2 = *(uint *)(param_4 + 0x14) & 0x3fffffff;
  if ((int)uVar2 < iVar4) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    FUN_00645390(piVar1,iVar3,1);
  }
  *(int *)(param_4 + 0x10) = iVar4;
  iVar4 = *(int *)(param_1 + 0xa4);
  uVar2 = *(uint *)(param_4 + 8) & 0x3fffffff;
  if ((int)uVar2 < iVar4) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    FUN_00645390(param_4,iVar3,4);
  }
  iVar3 = 0;
  *(int *)(param_4 + 4) = iVar4;
  if (0 < *(int *)(param_1 + 0xa4)) {
    do {
      *(undefined1 *)(iVar3 + *piVar1) = *(undefined1 *)(iVar3 + *(int *)(param_1 + 0xa0));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xa4));
  }
  *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(param_1 + 0xac);
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(param_2,param_1,param_3,param_4);
  iVar4 = 0;
  if (0 < *(int *)(param_4 + 0x10)) {
    do {
      *(undefined1 *)(iVar4 + *(int *)(param_1 + 0xa0)) = *(undefined1 *)(iVar4 + *piVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_4 + 0x10));
  }
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_4 + 0x18);
  return;
}

