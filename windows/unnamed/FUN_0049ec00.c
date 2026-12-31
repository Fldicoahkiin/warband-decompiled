// FUN_0049ec00  Windows 0x49ec00

undefined4 FUN_0049ec00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = 0;
  if (((((((iVar1 == 0x80) || (iVar1 == 0x1dd)) || (iVar1 == 0xea)) ||
        (((iVar1 == 299 || (iVar1 == 0xf4)) ||
         ((iVar1 == 0xfe || ((iVar1 == 0xe0 || (iVar1 == 0x135)))))))) ||
       ((iVar1 == 0x103 || (((iVar1 == 0xe5 || (iVar1 == 0x130)) || (iVar1 == 0x108)))))) ||
      (((iVar1 == 0xef || (iVar1 == 0x126)) ||
       (((iVar1 == 0x10d || ((iVar1 == 0x1e1 || (iVar1 == 0x1e7)))) || (iVar1 == 0x1ec)))))) ||
     ((((iVar1 == 0x117 || (iVar1 == 0x112)) || (iVar1 == 0x121)) || (iVar1 == 0x11c)))) {
    uVar2 = 1;
  }
  return uVar2;
}

