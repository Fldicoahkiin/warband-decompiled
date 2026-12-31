// FUN_100769790  macOS 0x100769790

void FUN_100769790(long param_1,undefined8 param_2,int param_3,long param_4,int param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = (long)param_3;
  lVar4 = (long)*(int *)(param_4 + 4) * 0x6c + *(long *)(param_1 + 0x10);
  fVar6 = *(float *)(lVar4 + 4 + lVar2 * 8);
  fVar5 = *(float *)(lVar4 + 8 + lVar2 * 8);
  if (1 < param_5) {
    piVar3 = (int *)(param_4 + 0x18);
    param_5 = param_5 + -1;
    do {
      lVar4 = (long)*piVar3 * 0x6c + *(long *)(param_1 + 0x10);
      fVar1 = *(float *)(lVar4 + 4 + lVar2 * 8);
      if (fVar1 <= fVar6) {
        fVar6 = fVar1;
      }
      fVar1 = *(float *)(lVar4 + 8 + lVar2 * 8);
      if (fVar5 <= fVar1) {
        fVar5 = fVar1;
      }
      piVar3 = piVar3 + 5;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  *param_6 = fVar6;
  *param_7 = fVar5;
  return;
}

