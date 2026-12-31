// FUN_00475690  Windows 0x475690

void __thiscall FUN_00475690(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2 != 0) {
    piVar1 = *(int **)(param_1 + 0xf8);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_2) {
        piVar1[uVar2] = *(int *)(*(int *)(param_1 + 0xfc) + -4);
        if ((*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) & 0xfffffffcU) != 0) {
          *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -4;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xfc) - (int)piVar1 >> 2));
  }
  if (param_2 != 0) {
    FUN_0043ea00();
    FUN_00624159(param_2);
  }
  return;
}

