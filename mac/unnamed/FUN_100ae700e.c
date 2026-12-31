// FUN_100ae700e  macOS 0x100ae700e

int * FUN_100ae700e(int param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  two_doubles tVar4;
  
  piVar3 = (int *)FUN_100935e04();
  piVar3[0x1c] = param_1;
  piVar3[0x1d] = param_2;
  lVar2 = DAT_1018450c0;
  uVar1 = *(undefined8 *)(DAT_1018450c0 + 0x16440);
  *(undefined8 *)(piVar3 + 3) = *(undefined8 *)(DAT_1018450c0 + 0x16448);
  *(undefined8 *)(piVar3 + 1) = uVar1;
  *piVar3 = 0;
  tVar4 = FUN_1008e15d6((undefined8 *)(lVar2 + 0x164a0),(float *)(lVar2 + 0x16450));
  *(two_doubles *)(piVar3 + 9) = tVar4;
  *(undefined8 *)(piVar3 + 5) = *(undefined8 *)(piVar3 + 1);
  *(undefined8 *)(piVar3 + 7) = *(undefined8 *)(piVar3 + 3);
  if (*piVar3 == 0) {
    piVar3[0x15] = (int)(((float)piVar3[1] + (float)piVar3[2] + (float)piVar3[3]) * 10.0);
  }
  return piVar3;
}

