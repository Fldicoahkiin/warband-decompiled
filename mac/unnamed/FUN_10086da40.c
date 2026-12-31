// FUN_10086da40  macOS 0x10086da40

void FUN_10086da40(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_1 != 0) {
    lVar4 = (long)(int)param_2[1] * 0x20 + *param_2;
    lVar6 = param_1;
    do {
      iVar2 = *(int *)(lVar6 + 0x48);
      lVar5 = (long)iVar2;
      if (0 < lVar5) {
        puVar1 = (undefined8 *)(lVar4 + lVar5 * -0x20 + 0x18);
        puVar3 = (undefined8 *)(*(long *)(lVar6 + 0x40) + 0x18);
        do {
          puVar1[-3] = puVar3[-3];
          puVar1[-2] = param_1;
          puVar1[-1] = puVar3[-1];
          *puVar1 = *puVar3;
          puVar1 = puVar1 + 4;
          puVar3 = puVar3 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      lVar4 = lVar4 + lVar5 * -0x20;
      lVar6 = *(long *)(lVar6 + 0x28);
    } while (lVar6 != 0);
  }
  return;
}

