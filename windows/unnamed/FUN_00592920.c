// FUN_00592920  Windows 0x592920

void __fastcall FUN_00592920(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[0xb0] = 0;
  FUN_0058a980(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
  FUN_0058a980(*param_1);
  FUN_0058a980(param_1[1]);
  if (-1 < (int)param_1[param_1[0x4e]]) {
    FUN_0058a710(DAT_008b82a0 + 0x17254,param_1[param_1[0x4e]]);
  }
  if (-1 < (int)param_1[1 - param_1[0x4e]]) {
    FUN_0058a710(DAT_008b82a0 + 0x18254,param_1[1 - param_1[0x4e]]);
  }
  uVar1 = FUN_00588da0();
  param_1[0x5b] = 0;
  param_1[0x5a] = uVar1;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  param_1[0xe] = 0;
  param_1[6] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  puVar2 = (undefined4 *)
           (*(int *)(DAT_008b82a0 + 0x6e4) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0) + 0x2d0);
  iVar3 = 0x60;
  do {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

