// hkpVehicleManager::addVehicle(hkpVehicleInstance*)  Windows 0x7536f0

void __thiscall FUN_007536f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    piVar2 = *(int **)(param_1 + 8);
    do {
      if (*piVar2 == param_2) goto LAB_00753713;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  iVar1 = -1;
LAB_00753713:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  FUN_00644830();
  return;
}

