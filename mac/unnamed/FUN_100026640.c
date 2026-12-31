// FUN_100026640  macOS 0x100026640

long FUN_100026640(long *param_1,undefined8 param_2,long param_3)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x78))();
  lVar3 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(param_3 + 0x3c);
    lVar3 = 0;
    do {
      if ((*piVar4 != 0) &&
         ((lVar3 == 0 ||
          (pfVar1 = (float *)(*(long *)(piVar4 + -3) + 0x1c),
          *pfVar1 <= *(float *)(lVar3 + 0x1c) && *(float *)(lVar3 + 0x1c) != *pfVar1)))) {
        lVar3 = *(long *)(piVar4 + -3);
      }
      piVar4 = piVar4 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return lVar3;
}

