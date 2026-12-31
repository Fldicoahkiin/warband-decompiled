// FUN_0058a850  Windows 0x58a850

void __thiscall FUN_0058a850(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  thunk_FUN_00572f62();
  param_1[2] = param_2;
  iVar3 = (param_2 & 0xf) * 0x118;
  *(undefined1 *)(param_1 + 0x10) = 1;
  param_1[0x4e] = 0;
  param_1[0x51] = 1;
  param_1[4] = 1;
  param_1[5] = 3;
  iVar2 = (param_2 >> 4) * 4;
  iVar4 = *(int *)(*(int *)(DAT_008b82a0 + 2000) + iVar2);
  iVar1 = *(int *)(iVar4 + 0xd4 + iVar3);
  iVar4 = iVar4 + iVar3;
  if (*(int *)(DAT_008b82a0 + 0x6cc) == iVar1) {
    *param_1 = *(int *)(iVar4 + 0xd8);
    param_1[1] = -1;
    param_1[9] = 1;
    param_1[0x51] = 1;
  }
  else if (*(int *)(DAT_008b82a0 + 0x6cc) == *(int *)(iVar4 + 0xd8)) {
    *param_1 = iVar1;
    param_1[1] = -1;
    param_1[9] = 0;
    param_1[0x51] = 1;
  }
  else if (*(int *)(iVar4 + 0x10) == 1) {
    *param_1 = *(int *)(iVar4 + 0xd8);
    param_1[1] = *(int *)(*(int *)(*(int *)(DAT_008b82a0 + 2000) + iVar2) + 0xd4 + iVar3);
    param_1[4] = 0x11;
    param_1[0x51] = 0;
    param_1[9] = 2;
    param_1[5] = 4;
  }
  *(undefined1 *)(DAT_008b82a0 + 0x14108) = 1;
  return;
}

