// FUN_100958ef0  macOS 0x100958ef0

long FUN_100958ef0(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  
  lVar1 = param_2[1];
  lVar2 = *param_1;
  lVar4 = lVar1;
  if (lVar2 != param_3) {
    lVar3 = param_3;
    do {
      lVar3 = lVar3 + -0x98;
      FUN_100ab1754((undefined4 *)(lVar4 + -0x98),lVar3);
      lVar4 = param_2[1] + -0x98;
      param_2[1] = lVar4;
    } while (lVar2 != lVar3);
  }
  lVar2 = param_1[1];
  if (lVar2 != param_3) {
    puVar5 = (undefined4 *)param_2[2];
    do {
      FUN_100ab1754(puVar5,param_3);
      param_3 = param_3 + 0x98;
      puVar5 = (undefined4 *)(param_2[2] + 0x98);
      param_2[2] = puVar5;
    } while (lVar2 != param_3);
    lVar4 = param_2[1];
  }
  lVar2 = *param_1;
  *param_1 = lVar4;
  param_2[1] = lVar2;
  lVar2 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar2;
  lVar2 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar2;
  *param_2 = param_2[1];
  return lVar1;
}

