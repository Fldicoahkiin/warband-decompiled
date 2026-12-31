// Troop::raise_attribute_level(int, int)  Windows 0x542af0

void __thiscall FUN_00542af0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_3 < 0) {
    param_3 = -param_3;
    iVar2 = -1;
  }
  if ((param_2 < 4) && (0 < param_3)) {
    do {
      iVar1 = *(int *)(param_1 + 0x270 + param_2 * 4) + iVar2;
      if ((-1 < iVar1) && (iVar1 < 0x40)) {
        if (param_2 == 2) {
          *(int *)(param_1 + 700) = *(int *)(param_1 + 700) + iVar2;
        }
        else if (param_2 == 0) {
          if (iVar2 == 1) {
            *(float *)(param_1 + 0x2b8) = *(float *)(param_1 + 0x2b8) + 1.0;
          }
          else if (iVar2 == -1) {
            *(float *)(param_1 + 0x2b8) = *(float *)(param_1 + 0x2b8) - 1.0;
          }
        }
        FUN_00542a50(param_2,*(int *)(param_1 + 0x270 + param_2 * 4) + iVar2);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

