// FUN_00649c50  Windows 0x649c50

void FUN_00649c50(int param_1,int param_2,float param_3)

{
  int iVar1;
  
  iVar1 = 0;
  *(float *)(param_1 + param_2 * 4) = *(float *)(param_1 + param_2 * 4) * param_3;
  *(undefined2 *)(param_1 + 0x20 + param_2 * 2) = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    do {
      FUN_00649c50(*(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4),param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x34));
  }
  return;
}

