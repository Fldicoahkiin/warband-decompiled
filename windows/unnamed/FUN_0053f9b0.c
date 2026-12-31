// FUN_0053f9b0  Windows 0x53f9b0

uint __fastcall FUN_0053f9b0(int param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x2d0) >> 9),(char)(*(uint *)(param_1 + 0x2d0) >> 1))
         & 0xffffff01;
}

