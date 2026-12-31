// FUN_0053f970  Windows 0x53f970

uint __fastcall FUN_0053f970(int param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x364) >> 0x11),
                  (char)(*(uint *)(param_1 + 0x364) >> 9)) & 0xffffff01;
}

