// FUN_0058bc60  Windows 0x58bc60

int FUN_0058bc60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 extraout_ST0_00;
  
  iVar1 = FUN_00624870();
  iVar3 = 0;
  fVar4 = extraout_ST0;
  do {
    FUN_004a5ae0((float)fVar4,0x3f800000);
    iVar3 = iVar3 + 1;
    iVar2 = FUN_00624870();
    if (iVar1 < iVar2) {
      return iVar3;
    }
    fVar4 = extraout_ST0_00;
  } while (iVar3 < 1000);
  return iVar3;
}

