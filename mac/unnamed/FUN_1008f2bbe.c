// FUN_1008f2bbe  macOS 0x1008f2bbe

void FUN_1008f2bbe(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (param_1[7] == lVar1) {
      param_1[7] = 0;
    }
    *param_1 = 0;
  }
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (param_1[7] == lVar1) {
      param_1[7] = 0;
    }
    param_1[3] = 0;
  }
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (param_1[9] == lVar1) {
      param_1[9] = 0;
    }
    param_1[2] = 0;
  }
  if (param_1[1] != 0) {
    *(undefined4 *)(param_1[1] + 0xa0) = 0;
    param_1[1] = 0;
  }
  if (param_1[9] != 0) {
    *(undefined4 *)(param_1[9] + 0xa0) = 0;
    param_1[9] = 0;
  }
  return;
}

