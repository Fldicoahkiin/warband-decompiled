// atomSizeRoundUp(int)  Linux 0x1297d00

/* atomSizeRoundUp(int) */

int atomSizeRoundUp(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  if (((((param_1 < 0x11) || (iVar1 = 0x20, param_1 < 0x21)) || (iVar1 = 0x30, param_1 < 0x31)) ||
      (((iVar1 = 0x40, param_1 < 0x41 || (iVar1 = 0x60, param_1 < 0x61)) ||
       ((iVar1 = 0x80, param_1 < 0x81 ||
        ((iVar1 = 0xa0, param_1 < 0xa1 || (iVar1 = 0xc0, param_1 < 0xc1)))))))) ||
     ((iVar1 = 0x100, param_1 < 0x101 ||
      (((((iVar1 = 0x140, param_1 < 0x141 || (iVar1 = 0x200, param_1 < 0x201)) ||
         (iVar1 = 0x280, param_1 < 0x281)) ||
        ((iVar1 = 0x400, param_1 < 0x401 || (iVar1 = 0x800, param_1 < 0x801)))) ||
       (iVar1 = 0x1000, param_1 < 0x1001)))))) {
    return iVar1;
  }
  iVar1 = 0x2000;
  if (0x1fff < param_1) {
    iVar1 = param_1;
  }
  return iVar1;
}

