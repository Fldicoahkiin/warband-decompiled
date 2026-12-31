// FUN_1008a6250  macOS 0x1008a6250

void FUN_1008a6250(long param_1,uint param_2,undefined2 param_3)

{
  *(undefined2 *)
   (*(long *)(param_1 + 0x38) +
   (long)(int)(param_2 & 1 |
              (param_2 & 0xfffe) +
              (*(int *)(*(long *)(param_1 + 0x28) + 0x34) + -1) * (param_2 >> 0x10) * 2) * 2) =
       param_3;
  return;
}

