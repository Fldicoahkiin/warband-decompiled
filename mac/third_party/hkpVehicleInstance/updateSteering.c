// hkpVehicleInstance::updateSteering(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&)  macOS 0x100028720

void FUN_100028720(undefined4 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  int local_a0;
  int local_9c;
  undefined1 local_98 [128];
  
  local_a8 = local_98;
  local_a0 = 0;
  local_9c = -0x7fffffe0;
  local_b0 = *(undefined4 *)(param_2 + 0xd0);
  local_ac = *(undefined4 *)(param_2 + 0xd4);
  iVar1 = *(int *)(param_2 + 0xe0);
  iVar2 = iVar1;
  if (0x20 < iVar1) {
    iVar2 = 0x40;
    if (0x3f < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_a8,iVar2,4);
    iVar2 = *(int *)(param_2 + 0xe0);
  }
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      *(undefined4 *)(local_a8 + lVar3 * 4) = *(undefined4 *)(*(long *)(param_2 + 0xd8) + lVar3 * 4)
      ;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_2 + 0xe0));
  }
  local_a0 = iVar1;
  (**(code **)(**(long **)(param_2 + 0x48) + 0x28))
            (param_1,*(long **)(param_2 + 0x48),param_2,param_3,&local_b0);
  *(undefined4 *)(param_2 + 0xd0) = local_b0;
  *(undefined4 *)(param_2 + 0xd4) = local_ac;
  if (0 < *(int *)(param_2 + 0xe0)) {
    lVar3 = 0;
    do {
      *(undefined4 *)(*(long *)(param_2 + 0xd8) + lVar3 * 4) = *(undefined4 *)(local_a8 + lVar3 * 4)
      ;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_2 + 0xe0));
  }
  local_a0 = 0;
  if (-1 < local_9c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_a8,local_9c << 2);
  }
  return;
}

