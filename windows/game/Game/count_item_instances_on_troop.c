// Game::count_item_instances_on_troop(int, int, bool)  Windows 0x5404c0

int __thiscall FUN_005404c0(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x140f0);
  iVar4 = 0;
  iVar2 = FUN_0048b4c0();
  if (0 < iVar2) {
    piVar3 = (int *)(param_3 * 0xfc8 + iVar1 + 0x2d0);
    do {
      if (*piVar3 == param_2) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_4 != '\0') {
    if (*(int *)(iVar1 + 0xf68 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf70 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf78 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf80 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf88 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf90 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xf98 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 4000 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xfa8 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
    if (*(int *)(iVar1 + 0xfb0 + param_3 * 0xfc8) == param_2) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}

