// FUN_00681270  Windows 0x681270

undefined1 * FUN_00681270(undefined1 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = 8;
  if (0.001 < ABS(*(float *)(param_2 + 0x20) - *(float *)(param_3 + 0x20))) {
    bVar2 = 0;
  }
  if (0.001 < ABS(*(float *)(param_2 + 0x24) - *(float *)(param_3 + 0x24))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 4;
  }
  if (0.001 < ABS(*(float *)(param_2 + 0x28) - *(float *)(param_3 + 0x28))) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  if ((byte)(bVar3 | bVar1 | bVar2) == 0xe) {
    bVar2 = 8;
    if (0.001 < ABS(*(float *)(param_2 + 0x30) - *(float *)(param_3 + 0x30))) {
      bVar2 = 0;
    }
    if (0.001 < ABS(*(float *)(param_2 + 0x34) - *(float *)(param_3 + 0x34))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 4;
    }
    if (0.001 < ABS(*(float *)(param_2 + 0x38) - *(float *)(param_3 + 0x38))) {
      bVar3 = 0;
    }
    else {
      bVar3 = 2;
    }
    if ((byte)(bVar3 | bVar1 | bVar2) == 0xe) {
      if (0.001 < ABS(*(float *)(param_2 + 0x40) - *(float *)(param_3 + 0x40))) {
        bVar2 = 0;
      }
      else {
        bVar2 = 8;
      }
      if (0.001 < ABS(*(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44))) {
        bVar1 = 0;
      }
      else {
        bVar1 = 4;
      }
      if (0.001 < ABS(*(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48))) {
        bVar3 = 0;
      }
      else {
        bVar3 = 2;
      }
      if ((byte)(bVar3 | bVar1 | bVar2) == 0xe) {
        *param_1 = 1;
        return param_1;
      }
    }
  }
  *param_1 = 0;
  return param_1;
}

