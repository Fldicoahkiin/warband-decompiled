// FUN_00433400  Windows 0x433400

void FUN_00433400(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    puVar1 = (undefined4 *)(param_3 + -4);
    param_3 = param_3 + -4;
    param_4 = param_4 + -1;
    *param_4 = *puVar1;
  } while (param_3 != param_2);
  *param_1 = param_4;
  return;
}

