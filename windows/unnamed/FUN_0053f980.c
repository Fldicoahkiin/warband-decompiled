// FUN_0053f980  Windows 0x53f980

uint __fastcall FUN_0053f980(int param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x364) >> 0x12),
                  (char)(*(uint *)(param_1 + 0x364) >> 10)) & 0xffffff01;
}

