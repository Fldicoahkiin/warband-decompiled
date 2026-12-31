// rglConfig::use_ondemand_textures() const  macOS 0x10090d0b8

int FUN_10090d0b8(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  if (DAT_1014b37d4 == 0 && DAT_1014651ec == 0) {
    iVar3 = 0;
  }
  else {
    lVar2 = 0;
    iVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x150) + 0x170 + lVar2 * 8);
      if (((lVar1 != 0) && ((*(byte *)(lVar1 + 0xbb) & 0x10) != 0)) && (*(int *)(lVar1 + 0xf4) == 0)
         ) {
        FUN_100905786();
        iVar3 = iVar3 + 1;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 5);
  }
  return iVar3;
}

