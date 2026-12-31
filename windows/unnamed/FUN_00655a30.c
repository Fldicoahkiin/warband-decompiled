// FUN_00655a30  Windows 0x655a30

void __fastcall FUN_00655a30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[2] + 1;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar1 = *param_1;
      *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
      *(undefined4 *)(iVar2 + 4 + iVar1) = 0xffffffff;
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[1] = param_1[1] & 0x80000000;
  return;
}

