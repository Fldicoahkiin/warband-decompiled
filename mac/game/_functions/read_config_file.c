// read_config_file()  macOS 0x100a02e10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a02e10(void)

{
  bool bVar1;
  FILE *pFVar2;
  int iVar3;
  
  pFVar2 = (FILE *)FUN_100ab4656("rgl_config.txt","r");
  if ((pFVar2 == (FILE *)0x0) &&
     (pFVar2 = (FILE *)FUN_100ab47da("rgl_config.txt"), pFVar2 == (FILE *)0x0)) {
    _DAT_101465234 = 0;
    pFVar2 = (FILE *)FUN_100ab4656("rgl_config.txt","w");
    FUN_100921f6e(pFVar2);
  }
  else {
    FUN_100a05e32(pFVar2);
  }
  _fclose(pFVar2);
  if (DAT_1014b3730 != 0) {
    iVar3 = 1;
    if (DAT_101465268 < 2) {
      iVar3 = DAT_101465268;
    }
    bVar1 = 0 < DAT_101465268;
    DAT_101465268 = 0;
    if (bVar1) {
      DAT_101465268 = iVar3;
    }
  }
  return;
}

