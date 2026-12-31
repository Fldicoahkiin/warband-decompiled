// FUN_0107d3a0  Linux 0x107d3a0

undefined4 FUN_0107d3a0(long param_1)

{
  if (*(int *)(param_1 + 0x2d0) < 0) {
    return 0;
  }
  return *(undefined4 *)
          ((long)*(int *)(param_1 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ec);
}

