// FUN_00541650  Windows 0x541650

float10 __fastcall FUN_00541650(int param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0xc918) <= 0.0) {
    return (float10)*(float *)(param_1 + 0xc900);
  }
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc908) * 2] -
                                    *(int *)(param_1 + 0xc914)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc908) * 2] <
                                          *(uint *)(param_1 + 0xc910)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0xc908) * 2] -
                                    *(uint *)(param_1 + 0xc910)) / (float10)100000.0) /
          *(float *)(param_1 + 0xc918);
  if (1.0 <= fVar1) {
    return (float10)*(float *)(param_1 + 0xc904);
  }
  return (float10)((1.0 - fVar1) * *(float *)(param_1 + 0xc900) +
                  *(float *)(param_1 + 0xc904) * fVar1);
}

