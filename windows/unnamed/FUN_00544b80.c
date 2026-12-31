// FUN_00544b80  Windows 0x544b80

void __thiscall FUN_00544b80(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float unaff_retaddr;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x28))(param_3,param_4 << 0x18);
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2] -
                                    *(int *)(param_1 + 0x24)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] <
                                          *(uint *)(param_1 + 0x20)),
                                    (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] -
                                    *(uint *)(param_1 + 0x20)) / (float10)100000.0) + unaff_retaddr
          + 1.0;
  if (fVar1 < *(float *)(param_1 + 0x28)) {
    fVar1 = *(float *)(param_1 + 0x28);
  }
  *(float *)(param_1 + 0x28) = fVar1;
  return;
}

