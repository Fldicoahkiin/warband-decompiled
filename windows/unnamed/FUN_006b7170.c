// FUN_006b7170  Windows 0x6b7170

void __thiscall
FUN_006b7170(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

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
  *(undefined4 *)(param_1 + 0x30) = *param_6;
  *(undefined4 *)(param_1 + 0x34) = param_6[1];
  *(undefined4 *)(param_1 + 0x38) = param_6[2];
  *(undefined4 *)(param_1 + 0x3c) = param_6[3];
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
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * (float)param_4;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * (float)param_4;
  *(float *)(param_1 + 0x3c) = (float)param_4 * *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x40) =
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x38) -
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x30) -
       *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x20) -
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = param_2[3];
  *(undefined4 *)(param_1 + 0x60) = *param_5;
  *(undefined4 *)(param_1 + 100) = param_5[1];
  *(undefined4 *)(param_1 + 0x68) = param_5[2];
  *(undefined4 *)(param_1 + 0x6c) = param_5[3];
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
  *(undefined4 *)(param_1 + 0x70) = *param_7;
  *(undefined4 *)(param_1 + 0x74) = param_7[1];
  *(undefined4 *)(param_1 + 0x78) = param_7[2];
  *(undefined4 *)(param_1 + 0x7c) = param_7[3];
  if (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) == 0.0) {
    param_4 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_4 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x70) = (float)param_4 * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = (float)param_4 * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) = (float)param_4 * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x7c) = (float)param_4 * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 100) * *(float *)(param_1 + 0x78) -
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x68) -
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x74) -
       *(float *)(param_1 + 0x70) * *(float *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0x98) = param_3[2];
  *(undefined4 *)(param_1 + 0x9c) = param_3[3];
  return;
}

