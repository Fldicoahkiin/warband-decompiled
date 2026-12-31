// FUN_00587eb0  Windows 0x587eb0

void __thiscall FUN_00587eb0(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 *puVar1;
  
  FUN_00578450(param_2);
  for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[5] != 0) {
      puVar1[1] = (float)puVar1[1] + *param_3;
      puVar1[2] = param_3[1] + (float)puVar1[2];
      puVar1[3] = param_3[2] + (float)puVar1[3];
    }
  }
  return;
}

