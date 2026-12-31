// FUN_1009ecf94  macOS 0x1009ecf94

void FUN_1009ecf94(long param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < 1) {
    *param_2 = -1;
    *param_3 = -1;
  }
  else {
    iVar5 = iVar2 + -1;
    iVar6 = 0;
    fVar1 = *param_5;
    lVar3 = *(long *)(param_1 + 8);
    if (2 < iVar2) {
      iVar6 = 0;
      do {
        iVar4 = iVar6 + iVar5 >> 1;
        iVar2 = iVar4;
        if (fVar1 < (float)*(int *)(lVar3 + (long)iVar4 * 4)) {
          iVar2 = iVar6;
          iVar5 = iVar4;
        }
        iVar6 = iVar2;
      } while (iVar6 < iVar5 + -1);
    }
    *param_2 = iVar6;
    *param_3 = iVar5;
    iVar2 = *(int *)(lVar3 + (long)*param_2 * 4);
    *param_4 = (fVar1 - (float)iVar2) / (float)(*(int *)(lVar3 + (long)iVar5 * 4) - iVar2);
  }
  return;
}

