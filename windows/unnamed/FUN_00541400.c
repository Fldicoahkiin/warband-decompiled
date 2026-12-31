// FUN_00541400  Windows 0x541400

float10 __fastcall FUN_00541400(int param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0xc8c4) <= 0.0) {
    return (float10)*(float *)(param_1 + 0xc8bc);
  }
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8c8) * 2] -
                                    *(int *)(param_1 + 0xc8d4)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] <
                                          *(uint *)(param_1 + 0xc8d0)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0xc8c8) * 2] -
                                    *(uint *)(param_1 + 0xc8d0)) / (float10)100000.0) /
          *(float *)(param_1 + 0xc8c4);
  if (1.0 <= fVar1) {
    return (float10)*(float *)(param_1 + 0xc8c0);
  }
  return (float10)((1.0 - fVar1) * *(float *)(param_1 + 0xc8bc) +
                  *(float *)(param_1 + 0xc8c0) * fVar1);
}

