// FUN_00745550  Windows 0x745550

void __thiscall FUN_00745550(int param_1,float *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (0.001 < ABS(*param_2 - *(float *)(param_1 + 0x30))) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.001 < ABS(param_2[1] - *(float *)(param_1 + 0x34))) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.001 < ABS(param_2[2] - *(float *)(param_1 + 0x38))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  if ((((byte)(bVar1 | bVar2 | bVar3) != 0xe) && (*(int *)(param_1 + 0x18) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x18) + 8) != 0)) {
    FUN_006a39a0();
  }
  *(float *)(param_1 + 0x30) = *param_2;
  *(float *)(param_1 + 0x34) = param_2[1];
  *(float *)(param_1 + 0x38) = param_2[2];
  *(float *)(param_1 + 0x3c) = param_2[3];
  return;
}

