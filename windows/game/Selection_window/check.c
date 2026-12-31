// Selection_window::check(float)  Windows 0x596740

void __fastcall FUN_00596740(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  iVar2 = -1;
  if (0 < *(int *)(param_1 + 0x164)) {
    piVar4 = (int *)(param_1 + 0x148);
    do {
      if (*piVar4 != 0) {
        cVar1 = (**(code **)(*(int *)*piVar4 + 0x58))(0x10000);
        if (cVar1 != '\0') {
          iVar2 = iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x164));
    if (iVar2 != -1) {
      *(int *)(param_1 + 0x160) = iVar2;
      FUN_00596460();
    }
  }
  return;
}

