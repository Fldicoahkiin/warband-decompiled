// FUN_100a46416  macOS 0x100a46416

bool FUN_100a46416(float param_1,int *param_2,float *param_3)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  float fVar4;
  
  if ((long)*param_2 < 1) {
    bVar1 = true;
  }
  else {
    piVar3 = param_2 + 6;
    lVar2 = 1;
    do {
      fVar4 = (float)((ulong)*(undefined8 *)piVar3 >> 0x20) *
              ((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) -
              (float)((ulong)*(undefined8 *)(piVar3 + -4) >> 0x20)) +
              (*param_3 - (float)piVar3[-5]) * (float)piVar3[-1] +
              (float)*(undefined8 *)piVar3 *
              ((float)*(undefined8 *)(param_3 + 1) - (float)*(undefined8 *)(piVar3 + -4));
      if (fVar4 < -param_1) break;
      piVar3 = piVar3 + 8;
      bVar1 = lVar2 < *param_2;
      lVar2 = lVar2 + 1;
    } while (bVar1);
    bVar1 = -param_1 <= fVar4;
  }
  return bVar1;
}

