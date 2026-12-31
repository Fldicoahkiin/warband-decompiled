// FUN_00681530  Windows 0x681530

undefined1 * FUN_00681530(undefined1 *param_1,float *param_2,float *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (0.001 < ABS(*(float *)(param_4 + 0x20) - *param_2)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.001 < ABS(*(float *)(param_4 + 0x24) - param_2[1])) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.001 < ABS(*(float *)(param_4 + 0x28) - param_2[2])) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
    if (0.001 < ABS(*(float *)(param_4 + 0x30) - *param_2)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 8;
    }
    if (0.001 < ABS(*(float *)(param_4 + 0x34) - param_2[1])) {
      bVar2 = 0;
    }
    else {
      bVar2 = 4;
    }
    if (0.001 < ABS(*(float *)(param_4 + 0x38) - param_2[2])) {
      bVar1 = 0;
    }
    else {
      bVar1 = 2;
    }
    if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
      if (0.001 < ABS(*(float *)(param_4 + 0x40) - *param_2)) {
        bVar3 = 0;
      }
      else {
        bVar3 = 8;
      }
      if (0.001 < ABS(*(float *)(param_4 + 0x44) - param_2[1])) {
        bVar2 = 0;
      }
      else {
        bVar2 = 4;
      }
      if (0.001 < ABS(*(float *)(param_4 + 0x48) - param_2[2])) {
        bVar1 = 0;
      }
      else {
        bVar1 = 2;
      }
      if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
        *param_1 = 0;
        return param_1;
      }
    }
  }
  if (0.001 < ABS(*(float *)(param_4 + 0x20) - *param_3)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.001 < ABS(*(float *)(param_4 + 0x24) - param_3[1])) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.001 < ABS(*(float *)(param_4 + 0x28) - param_3[2])) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
    if (0.001 < ABS(*(float *)(param_4 + 0x30) - *param_3)) {
      bVar3 = 0;
    }
    else {
      bVar3 = 8;
    }
    if (0.001 < ABS(*(float *)(param_4 + 0x34) - param_3[1])) {
      bVar2 = 0;
    }
    else {
      bVar2 = 4;
    }
    if (0.001 < ABS(*(float *)(param_4 + 0x38) - param_3[2])) {
      bVar1 = 0;
    }
    else {
      bVar1 = 2;
    }
    if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
      if (0.001 < ABS(*(float *)(param_4 + 0x40) - *param_3)) {
        bVar3 = 0;
      }
      else {
        bVar3 = 8;
      }
      if (0.001 < ABS(*(float *)(param_4 + 0x44) - param_3[1])) {
        bVar2 = 0;
      }
      else {
        bVar2 = 4;
      }
      if (0.001 < ABS(*(float *)(param_4 + 0x48) - param_3[2])) {
        bVar1 = 0;
      }
      else {
        bVar1 = 2;
      }
      if ((byte)(bVar1 | bVar2 | bVar3) != 0xe) {
        *param_1 = 0;
        return param_1;
      }
    }
  }
  *param_1 = 1;
  return param_1;
}

