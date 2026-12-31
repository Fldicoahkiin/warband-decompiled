// Game::remove_items_from_troop(int, int, int, bool)  Windows 0x5405f0

int __thiscall FUN_005405f0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  iVar2 = FUN_0048b4c0();
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      if (param_4 < 1) break;
      piVar1 = (int *)(*(int *)(param_1 + 0x140f0) + 0x2d0 + (param_2 * 0x1f9 + iVar5) * 8);
      if (*piVar1 == param_3) {
        iVar3 = FUN_0053f220();
        local_4 = local_4 + iVar3;
        param_4 = param_4 + -1;
        *piVar1 = -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  if (param_5 != '\0') {
    iVar2 = 0;
    do {
      if (param_4 < 1) {
        return local_4;
      }
      iVar5 = *(int *)(param_1 + 0x140f0);
      iVar3 = param_2 * 0x1f9 + iVar2;
      if (*(int *)(iVar5 + 0xf68 + iVar3 * 8) == param_3) {
        iVar4 = FUN_0053f220();
        local_4 = local_4 + iVar4;
        param_4 = param_4 + -1;
        *(undefined4 *)(iVar5 + 0xf68 + iVar3 * 8) = 0xffffffff;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
  }
  return local_4;
}

