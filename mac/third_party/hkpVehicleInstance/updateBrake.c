// hkpVehicleInstance::updateBrake(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleBrake::WheelBreakingOutput&)  macOS 0x100028880

void FUN_100028880(undefined4 param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0xb8);
  uVar3 = *(uint *)(param_4 + 0x9c) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar4 = uVar3 * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,(long *)(param_4 + 0x90),iVar4,1);
  }
  *(int *)(param_4 + 0x98) = iVar1;
  iVar1 = *(int *)(param_2 + 0xb8);
  uVar3 = *(uint *)(param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar4 = uVar3 * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,param_4,iVar4,4);
  }
  *(int *)(param_4 + 8) = iVar1;
  if (0 < *(int *)(param_2 + 0xb8)) {
    lVar2 = 0;
    do {
      *(undefined1 *)(*(long *)(param_4 + 0x90) + lVar2) =
           *(undefined1 *)(*(long *)(param_2 + 0xb0) + lVar2);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_2 + 0xb8));
  }
  *(undefined4 *)(param_4 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  (**(code **)(**(long **)(param_2 + 0x60) + 0x28))
            (param_1,*(long **)(param_2 + 0x60),param_2,param_3,param_4);
  if (0 < *(int *)(param_4 + 0x98)) {
    lVar2 = 0;
    do {
      *(undefined1 *)(*(long *)(param_2 + 0xb0) + lVar2) =
           *(undefined1 *)(*(long *)(param_4 + 0x90) + lVar2);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_4 + 0x98));
  }
  *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_4 + 0xc0);
  return;
}

