// hkpBroadPhaseBorder::postSimulationCallback(hkpWorld*)  Windows 0x6d2440

void __fastcall FUN_006d2440(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if (1 < iVar1) {
      FUN_006d2960(*(undefined4 *)(param_1 + 0x28),0,iVar1 + -1,FUN_006d2380);
    }
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      do {
        (**(code **)(*(int *)(param_1 + -0x10) + 0xc))
                  (*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x2c));
    }
    FUN_006449c0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),4);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}

