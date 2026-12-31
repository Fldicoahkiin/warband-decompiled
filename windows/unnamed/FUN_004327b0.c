// FUN_004327b0  Windows 0x4327b0

void __thiscall FUN_004327b0(int param_1,int param_2,uint param_3)

{
  if ((param_2 < 3) && (*(uint *)(param_1 + 0x68 + param_2 * 4) != param_3)) {
    *(uint *)(param_1 + 0x68 + param_2 * 4) = param_3;
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))
              (*(int **)(param_1 + 0x100),param_2,4,param_3 & 0x1f);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))
              (*(int **)(param_1 + 0x100),param_2,5,(&DAT_0085f074)[(int)param_3 >> 5 & 7]);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))
              (*(int **)(param_1 + 0x100),param_2,6,(&DAT_0085f074)[(int)param_3 >> 8 & 7]);
  }
  return;
}

