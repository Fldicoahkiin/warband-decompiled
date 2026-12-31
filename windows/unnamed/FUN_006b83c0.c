// FUN_006b83c0  Windows 0x6b83c0

void __thiscall
FUN_006b83c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = param_2[3];
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0x98) = param_3[2];
  *(undefined4 *)(param_1 + 0x9c) = param_3[3];
  *(undefined4 *)(param_1 + 0x20) = *param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4[1];
  *(undefined4 *)(param_1 + 0x28) = param_4[2];
  *(undefined4 *)(param_1 + 0x2c) = param_4[3];
  if (*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) == 0.0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    param_2 = (undefined4 *)(1.0 / (float)fVar5);
  }
  *(float *)(param_1 + 0x20) = (float)param_2 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * (float)param_2;
  *(float *)(param_1 + 0x28) = (float)param_2 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = (float)param_2 * *(float *)(param_1 + 0x2c);
  fVar1 = ABS(*(float *)(param_1 + 0x20));
  fVar2 = ABS(*(float *)(param_1 + 0x24));
  if (fVar1 <= fVar2) {
    param_2 = (undefined4 *)fVar1;
  }
  else {
    param_2 = (undefined4 *)fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(param_1 + 0x28)) < (float)param_2) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x30 + param_1) = *(undefined4 *)(uVar4 * 4 + 0x20 + param_1);
  *(float *)(uVar4 * 4 + 0x30 + param_1) = -*(float *)(iVar3 + 0x20 + param_1);
  if (*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
      *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
      *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) == 0.0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    param_2 = (undefined4 *)(1.0 / (float)fVar5);
  }
  *(float *)(param_1 + 0x30) = (float)param_2 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * (float)param_2;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * (float)param_2;
  *(float *)(param_1 + 0x3c) = (float)param_2 * *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x40) =
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x38) -
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x28) -
       *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x34) -
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *param_5;
  *(undefined4 *)(param_1 + 100) = param_5[1];
  *(undefined4 *)(param_1 + 0x68) = param_5[2];
  *(undefined4 *)(param_1 + 0x6c) = param_5[3];
  if (*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
      *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
      *(float *)(param_1 + 100) * *(float *)(param_1 + 100) == 0.0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    param_2 = (undefined4 *)(1.0 / (float)fVar5);
  }
  *(float *)(param_1 + 0x60) = (float)param_2 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * (float)param_2;
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * (float)param_2;
  *(float *)(param_1 + 0x6c) = (float)param_2 * *(float *)(param_1 + 0x6c);
  fVar1 = ABS(*(float *)(param_1 + 0x60));
  fVar2 = ABS(*(float *)(param_1 + 100));
  if (fVar1 <= fVar2) {
    param_2 = (undefined4 *)fVar1;
  }
  else {
    param_2 = (undefined4 *)fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(param_1 + 0x68)) < (float)param_2) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x70 + param_1) = *(undefined4 *)(uVar4 * 4 + 0x60 + param_1);
  *(float *)(uVar4 * 4 + 0x70 + param_1) = -*(float *)(iVar3 + 0x60 + param_1);
  if (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) == 0.0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    param_2 = (undefined4 *)(1.0 / (float)fVar5);
  }
  *(float *)(param_1 + 0x70) = (float)param_2 * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = (float)param_2 * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) = (float)param_2 * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x7c) = (float)param_2 * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 100) * *(float *)(param_1 + 0x78) -
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x70) -
       *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x74) -
       *(float *)(param_1 + 100) * *(float *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}

