// hkRelocationInfo::applyLocalAndGlobal(void*)  macOS 0x1008631b0

void FUN_1008631b0(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  if (0 < (int)param_1[1]) {
    lVar2 = 0;
    do {
      *(long *)(param_2 + *(int *)(*param_1 + lVar2 * 8)) =
           *(int *)(*param_1 + 4 + lVar2 * 8) + param_2;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < (int)param_1[1]);
  }
  if (0 < (int)param_1[3]) {
    iVar1 = 0;
    lVar2 = 8;
    do {
      *(undefined8 *)(param_2 + *(int *)(param_1[2] + -8 + lVar2)) =
           *(undefined8 *)(param_1[2] + lVar2);
      lVar2 = lVar2 + 0x20;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[3]);
  }
  return;
}

