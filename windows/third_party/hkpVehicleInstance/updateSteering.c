// hkpVehicleInstance::updateSteering(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&)  Windows 0x750f50

void __thiscall FUN_00750f50(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined4 local_10;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  local_10 = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = *(uint *)(param_1 + 0xc4);
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_00645390(&local_c,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc4)) {
    do {
      *(undefined4 *)(local_c + iVar2 * 4) = *(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc4));
  }
  puVar3 = &local_10;
  local_8 = uVar1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0xc))(param_2,param_1);
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  if (0 < *(int *)(param_1 + 0xc4)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar2 * 4) = puVar3[iVar2];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc4));
  }
  if (-1 < unaff_ESI) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puVar3,unaff_ESI * 4,0x18);
  }
  return;
}

