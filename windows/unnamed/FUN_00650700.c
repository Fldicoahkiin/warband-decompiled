// FUN_00650700  Windows 0x650700

void __fastcall FUN_00650700(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int extraout_EDX;
  
  iVar3 = 0;
  if (0 < param_1[1] + -1) {
    do {
      iVar1 = *param_1;
      uVar2 = FUN_006500e0(*(undefined1 *)(iVar1 + iVar3));
      *(undefined1 *)(iVar1 + iVar3) = uVar2;
      iVar3 = extraout_EDX + 1;
    } while (iVar3 < param_1[1] + -1);
  }
  return;
}

