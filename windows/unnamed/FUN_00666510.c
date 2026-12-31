// FUN_00666510  Windows 0x666510

float10 __thiscall FUN_00666510(int param_1,int param_2,int param_3)

{
  return (float10)((float)*(ushort *)
                           (*(int *)(param_1 + 0x60) +
                           (*(int *)(param_1 + 0x10) * param_3 + param_2) * 2) *
                   *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x70));
}

