// FUN_00542770  Windows 0x542770

void __thiscall FUN_00542770(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 < 1) {
    param_2 = 0x60;
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      if (*(int *)(param_1 + iVar3 * 8) == -1) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  iVar1 = iVar3 + 1;
  if (iVar1 < param_2) {
    puVar2 = (undefined4 *)(param_1 + iVar3 * 8);
    do {
      if (*(int *)(param_1 + iVar1 * 8) != -1) {
        if (param_2 <= iVar1) break;
        *puVar2 = *(undefined4 *)(param_1 + iVar1 * 8);
        puVar2[1] = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(param_1 + iVar1 * 8) = 0xffffffff;
        puVar2 = puVar2 + 2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  FUN_0053f740(iVar3);
  return;
}

