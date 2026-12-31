// FUN_005797a0  Windows 0x5797a0

void __fastcall FUN_005797a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  undefined1 local_4 [4];
  
  iVar2 = (*(int *)(*(int *)(param_1 + 0x1c) + 0xa8) - *(int *)(*(int *)(param_1 + 0x1c) + 0xa4)) /
          0x1c;
  if (0 < iVar2) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    do {
      local_8 = (float)*(int *)(param_1 + 0x20);
      FUN_00572fe0(&local_10,&local_c,local_4,&local_8);
      puVar1[-1] = local_10;
      local_8 = (float)*(int *)(param_1 + 0x24);
      FUN_00572fe0(&local_10,&local_c,local_4,&local_8);
      *puVar1 = local_c;
      puVar1 = puVar1 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

