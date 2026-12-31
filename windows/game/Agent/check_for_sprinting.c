// Agent::check_for_sprinting()  Windows 0x4a3510

void __fastcall FUN_004a3510(int param_1)

{
  int iVar1;
  
  if ((((((*(int *)(param_1 + 0x28) == 0) && (0 < *(int *)(param_1 + 0x5fb8))) &&
        (*(int *)(param_1 + 0x114) < 0)) &&
       ((*(int *)(param_1 + 0x6e4) == -1 && (iVar1 = *(int *)(param_1 + 0x6b4), iVar1 != 3)))) &&
      ((iVar1 != 4 && ((iVar1 != 5 && (iVar1 != 6)))))) &&
     (((*(uint *)(param_1 + 0x61d4) & 0x100) == 0 &&
      (*(undefined1 *)(param_1 + 0x2d5) = 1, *(char *)(param_1 + 0x2d4) == '\0')))) {
    FUN_00448e50(0xc0000000);
  }
  return;
}

