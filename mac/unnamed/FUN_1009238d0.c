// FUN_1009238d0  macOS 0x1009238d0

void FUN_1009238d0(float param_1,long param_2,int *param_3,int *param_4,float *param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 < 1) {
    *param_3 = -1;
    *param_4 = -1;
  }
  else {
    iVar4 = iVar1 + -1;
    iVar5 = 0;
    lVar2 = *(long *)(param_2 + 8);
    if (2 < iVar1) {
      iVar5 = 0;
      do {
        iVar3 = iVar5 + iVar4 >> 1;
        iVar1 = iVar3;
        if (param_1 < (float)*(int *)(lVar2 + (long)iVar3 * 4)) {
          iVar1 = iVar5;
          iVar4 = iVar3;
        }
        iVar5 = iVar1;
      } while (iVar5 < iVar4 + -1);
    }
    *param_3 = iVar5;
    *param_4 = iVar4;
    iVar1 = *(int *)(lVar2 + (long)*param_3 * 4);
    *param_5 = (param_1 - (float)iVar1) / (float)(*(int *)(lVar2 + (long)iVar4 * 4) - iVar1);
  }
  return;
}

