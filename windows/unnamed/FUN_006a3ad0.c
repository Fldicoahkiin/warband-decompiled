// FUN_006a3ad0  Windows 0x6a3ad0

void __fastcall FUN_006a3ad0(int param_1)

{
  int iVar1;
  undefined1 auStack_2 [2];
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x90) != 0)) {
    FUN_006a4f30(auStack_2 + -6);
    return;
  }
  iVar1 = *(int *)(param_1 + 200);
  if (((iVar1 == 0) || ((*(byte *)(iVar1 + 0x26) >> 2 & 3) == 0)) &&
     ((*(char *)(param_1 + 0xe8) != '\x05' && (*(int *)(param_1 + 8) != 0)))) {
    *(undefined2 *)(param_1 + 0xea) = 0;
    *(undefined2 *)(param_1 + 0xec) = 0;
    FUN_006c6e80(*(int *)(param_1 + 8),iVar1);
    iVar1 = *(int *)(param_1 + 8);
    FUN_006a3720(*(undefined1 *)(iVar1 + 0x2f5),*(undefined1 *)(iVar1 + 0x2f6),
                 *(undefined1 *)(iVar1 + 0x2f7));
  }
  return;
}

