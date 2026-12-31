// FUN_007626c0  Windows 0x7626c0

uint FUN_007626c0(int param_1,int param_2)

{
  return *(uint *)(param_1 + 0x14 + param_2 * 4) & 0xfffffffc;
}

