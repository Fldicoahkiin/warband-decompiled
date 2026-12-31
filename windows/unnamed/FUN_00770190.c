// FUN_00770190  Windows 0x770190

void FUN_00770190(int *param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < param_1[1]) {
    iVar4 = 0;
    do {
      pfVar1 = (float *)(*param_1 + 0xc + iVar4);
      pfVar2 = (float *)(*param_1 + 0xc + iVar4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
      *pfVar2 = *pfVar1 - param_2;
    } while (iVar3 < param_1[1]);
  }
  return;
}

