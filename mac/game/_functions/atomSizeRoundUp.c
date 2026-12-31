// atomSizeRoundUp(int)  macOS 0x1007ce020

int FUN_1007ce020(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  if (((((0x10 < param_1) && (iVar1 = 0x20, 0x20 < param_1)) && (iVar1 = 0x30, 0x30 < param_1)) &&
      (((iVar1 = 0x40, 0x40 < param_1 && (iVar1 = 0x60, 0x60 < param_1)) &&
       ((iVar1 = 0x80, 0x80 < param_1 &&
        ((iVar1 = 0xa0, 0xa0 < param_1 && (iVar1 = 0xc0, 0xc0 < param_1)))))))) &&
     ((iVar1 = 0x100, 0x100 < param_1 &&
      (((((iVar1 = 0x140, 0x140 < param_1 && (iVar1 = 0x200, 0x200 < param_1)) &&
         (iVar1 = 0x280, 0x280 < param_1)) &&
        ((iVar1 = 0x400, 0x400 < param_1 && (iVar1 = 0x800, 0x800 < param_1)))) &&
       ((iVar1 = 0x1000, 0x1000 < param_1 && (iVar1 = 0x2000, 0x1fff < param_1)))))))) {
    iVar1 = param_1;
  }
  return iVar1;
}

