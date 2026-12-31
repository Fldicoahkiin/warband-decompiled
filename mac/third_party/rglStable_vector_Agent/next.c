// rglStable_vector<Agent>::next(int&)  macOS 0x1009b9b9c

void FUN_1009b9b9c(int *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_2;
  *param_2 = uVar3 - 1;
  if (*param_1 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 8) + (ulong)(uVar4 >> 4) * 8) + 8 +
                  (ulong)(uVar4 & 0xf) * 0x94a0) != 0) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *param_1);
  }
  if ((int)uVar4 < (int)uVar3) {
    lVar2 = *(long *)(param_1 + 8);
    do {
      uVar1 = uVar3 - 1;
      if (*(int *)(*(long *)(lVar2 + (ulong)(uVar1 >> 4) * 8) + 8 + (ulong)(uVar1 & 0xf) * 0x94a0)
          != 0) {
        return;
      }
      *param_2 = uVar3 - 2;
      uVar3 = uVar1;
    } while ((int)uVar4 < (int)uVar1);
  }
  return;
}

