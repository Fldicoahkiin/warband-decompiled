// FUN_00679fc0  Windows 0x679fc0

void __thiscall FUN_00679fc0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if ((float)param_3[4] < *(float *)(param_1 + 4)) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 4) = param_3[4];
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    puVar1[3] = param_3[3];
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = param_3[4];
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = param_3[5];
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20 + *(int *)(*(int *)(param_1 + 0xc) + 0x40) * 4) =
         0xffffffff;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}

