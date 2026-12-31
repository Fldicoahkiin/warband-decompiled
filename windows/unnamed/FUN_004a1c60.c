// FUN_004a1c60  Windows 0x4a1c60

undefined1 __fastcall FUN_004a1c60(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((((0x4f < (*(uint *)(param_1 + 0x6c8) & 0xfff)) && (-1 < *(int *)(param_1 + 0x6b4))) &&
      ((*(uint *)(**(int **)(param_1 + 0x714) + 0x98 + *(int *)(param_1 + 0x6b4) * 0x134) & 0x400)
       != 0)) || (0x4f < (*(uint *)(param_1 + 0x6f8) & 0xfff))) {
    uVar1 = 1;
  }
  return uVar1;
}

