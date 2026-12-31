// FUN_006b48d0  Windows 0x6b48d0

void __thiscall
FUN_006b48d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  float10 fVar1;
  
  *(undefined4 *)(param_1 + 0x20) = *param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4[1];
  *(undefined4 *)(param_1 + 0x28) = param_4[2];
  *(undefined4 *)(param_1 + 0x2c) = param_4[3];
  if (*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) == 0.0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_4 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x20) = (float)param_4 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * (float)param_4;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * (float)param_4;
  *(float *)(param_1 + 0x2c) = (float)param_4 * *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = param_2[1];
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x3c) = param_2[3];
  if (*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
      *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
      *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) == 0.0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_4 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x30) = (float)param_4 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = (float)param_4 * *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = (float)param_4 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = (float)param_4 * *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x40) =
       *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x24) -
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x30) -
       *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x20) -
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = *param_5;
  *(undefined4 *)(param_1 + 0x54) = param_5[1];
  *(undefined4 *)(param_1 + 0x58) = param_5[2];
  *(undefined4 *)(param_1 + 0x5c) = param_5[3];
  if (*(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
      *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
      *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) == 0.0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_4 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x50) = (float)param_4 * *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * (float)param_4;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * (float)param_4;
  *(float *)(param_1 + 0x5c) = (float)param_4 * *(float *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *param_3;
  *(undefined4 *)(param_1 + 100) = param_3[1];
  *(undefined4 *)(param_1 + 0x68) = param_3[2];
  *(undefined4 *)(param_1 + 0x6c) = param_3[3];
  if (*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
      *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
      *(float *)(param_1 + 100) * *(float *)(param_1 + 100) == 0.0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_4 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x60) = (float)param_4 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * (float)param_4;
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * (float)param_4;
  *(float *)(param_1 + 0x6c) = (float)param_4 * *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x70) =
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x54) -
       *(float *)(param_1 + 0x58) * *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x74) =
       *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x60) -
       *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x78) =
       *(float *)(param_1 + 0x50) * *(float *)(param_1 + 100) -
       *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  return;
}

