// FUN_10086d920  macOS 0x10086d920

void FUN_10086d920(long *param_1,int param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  if (param_1 != (long *)0x0) {
    param_2 = param_2 - iVar2;
    do {
      param_2 = param_2 + (int)param_1[9];
      if (-1 < param_2) {
        lVar1 = param_1[8];
        lVar3 = (long)param_2 * 0x20;
        *param_3 = *(undefined8 *)(lVar1 + lVar3);
        param_3[1] = param_1;
        param_3[2] = *(undefined8 *)(lVar1 + 0x10 + lVar3);
        param_3[3] = *(undefined8 *)(lVar1 + 0x18 + lVar3);
        return;
      }
      param_1 = (long *)param_1[5];
    } while (param_1 != (long *)0x0);
  }
  return;
}

