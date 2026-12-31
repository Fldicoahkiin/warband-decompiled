// FUN_006c1290  Windows 0x6c1290

void __thiscall FUN_006c1290(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x150) + 4);
    do {
      if (*piVar2 == param_3) {
        *param_2 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < *(int *)(param_1 + 0x154));
  }
  *param_2 = 0;
  return;
}

