// FUN_0053f990  Windows 0x53f990

uint __fastcall FUN_0053f990(int param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x364) >> 0x13),
                  (char)(*(uint *)(param_1 + 0x364) >> 0xb)) & 0xffffff01;
}

