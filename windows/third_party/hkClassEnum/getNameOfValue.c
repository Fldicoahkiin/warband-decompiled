// hkClassEnum::getNameOfValue(int, char const**) const  Windows 0x655200

undefined4 __thiscall FUN_00655200(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    piVar2 = *(int **)(param_1 + 4);
    do {
      if (*piVar2 == param_2) {
        *param_3 = (*(int **)(param_1 + 4))[iVar1 * 2 + 1];
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < *(int *)(param_1 + 8));
  }
  return 1;
}

