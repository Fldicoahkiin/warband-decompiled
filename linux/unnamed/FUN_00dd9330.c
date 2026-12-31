// FUN_00dd9330  Linux 0xdd9330

void FUN_00dd9330(int param_1,undefined4 *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)param_1;
  if (param_1 < 0x80) {
    *param_3 = bVar2;
    *param_2 = 1;
    return;
  }
  bVar1 = (byte)(param_1 >> 6);
  if (param_1 < 0x7ff) {
    *param_3 = bVar1 | 0xc0;
    *param_4 = bVar2 & 0x3f | 0x80;
    *param_2 = 2;
    return;
  }
  *param_3 = (byte)(param_1 >> 0xc) | 0xe0;
  *param_4 = bVar1 & 0x3f | 0x80;
  *param_5 = bVar2 & 0x3f | 0x80;
  *param_2 = 3;
  return;
}

