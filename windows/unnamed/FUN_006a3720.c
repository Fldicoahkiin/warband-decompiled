// FUN_006a3720  Windows 0x6a3720

void __thiscall FUN_006a3720(int param_1,ushort param_2,ushort param_3,int param_4)

{
  if (((byte)param_4 & 3) < (*(byte *)(param_1 + 9) & 3)) {
    param_2 = ~param_2;
  }
  if (param_4 < (int)(uint)*(byte *)(param_1 + 9)) {
    param_3 = ~param_3;
  }
  *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) & 0x3fff | param_2 << 0xe;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0x3fff | param_3 << 0xe;
  return;
}

