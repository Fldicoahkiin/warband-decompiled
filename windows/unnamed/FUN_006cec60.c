// FUN_006cec60  Windows 0x6cec60

int __thiscall FUN_006cec60(int param_1,ushort param_2)

{
  return (uint)*(byte *)(*(int *)(param_1 + 0x20) + (uint)param_2) * 0x20 + 0x30 +
         *(int *)(param_1 + 0x3c);
}

