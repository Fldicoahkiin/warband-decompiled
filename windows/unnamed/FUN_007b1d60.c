// FUN_007b1d60  Windows 0x7b1d60

bool __fastcall FUN_007b1d60(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  if (0.0 < ABS(*(float *)(param_1 + 0xc) - 0.0)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.0 < ABS(*(float *)(param_1 + 0x1c) - 0.0)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.0 < ABS(*(float *)(param_1 + 0x2c) - 0.0)) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  return (byte)(bVar1 | bVar2 | bVar3) == 0xe;
}

