// FUN_006599e0  Windows 0x6599e0

void __thiscall FUN_006599e0(int param_1,int *param_2)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (0 < in_EAX) {
    piVar3 = (int *)(param_1 + 4);
    do {
      if (*piVar3 != 0) {
        iVar2 = *param_2;
        uVar1 = FUN_00648ca0();
        iVar2 = (**(code **)(iVar2 + 0x10))(uVar1);
        *piVar3 = iVar2;
      }
      piVar3 = piVar3 + 2;
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  return;
}

