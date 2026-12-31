// FUN_00459ec0  Windows 0x459ec0

void __thiscall FUN_00459ec0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  *(undefined4 *)(param_1 + 0x4928) = *param_2;
  *(undefined4 *)(param_1 + 0x492c) = param_2[1];
  if (0.95 < *(float *)(param_1 + 0x4928)) {
    *(undefined4 *)(param_1 + 0x4928) = 0x3f733333;
  }
  if (*(float *)(param_1 + 0x4928) < 0.05) {
    *(undefined4 *)(param_1 + 0x4928) = 0x3d4ccccd;
  }
  if (*(int *)(param_1 + 0xb08) != 0) {
    FUN_00459200(&local_20,&local_10,0);
    if (0.011 <= local_20 + *(float *)(param_1 + 0x4928)) {
      if (0.989 < local_10 + *(float *)(param_1 + 0x4928)) {
        *(float *)(param_1 + 0x4928) = 0.989 - local_10;
      }
    }
    else {
      *(float *)(param_1 + 0x4928) = 0.011 - local_20;
    }
    fVar1 = 0.061;
    if ((local_1c + *(float *)(param_1 + 0x492c) < 0.061) ||
       (fVar1 = 0.739, local_1c = local_c, 0.739 < local_c + *(float *)(param_1 + 0x492c))) {
      *(float *)(param_1 + 0x492c) = fVar1 - local_1c;
      return;
    }
  }
  return;
}

