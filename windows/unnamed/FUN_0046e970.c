// FUN_0046e970  Windows 0x46e970

void FUN_0046e970(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00498120(param_1,param_2);
  for (iVar3 = 0; (0 < iVar2 && (iVar3 < 1000)); iVar3 = iVar3 + 1) {
    iVar2 = FUN_00498120(param_1,param_2);
  }
  if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (cVar1 = FUN_00497af0(), cVar1 != '\0')) {
    FUN_00497960();
    FUN_004979b0(param_1);
    FUN_00497a90();
    return;
  }
  return;
}

