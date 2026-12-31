// FUN_0041b150  Windows 0x41b150

void __thiscall FUN_0041b150(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0041b030(param_3);
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
  piVar3 = (int *)*piVar1;
  piVar1 = (int *)piVar1[1];
  if (piVar1 != piVar3) {
    do {
      if (*param_3 <= piVar3[2]) {
        if (*param_3 < piVar3[2]) {
          *param_2 = *(undefined4 *)(param_1 + 8);
          return;
        }
        *param_2 = piVar3;
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar1 != piVar3);
  }
  *param_2 = *(undefined4 *)(param_1 + 8);
  return;
}

