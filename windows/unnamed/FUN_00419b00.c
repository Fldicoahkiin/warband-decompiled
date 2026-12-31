// FUN_00419b00  Windows 0x419b00

char __fastcall FUN_00419b00(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xa0);
  cVar2 = '\0';
  if ((uVar1 & 0x20000000) != 0) {
    cVar2 = '\x01';
    if ((int)uVar1 < 0) {
      cVar2 = ((uVar1 & 0x40000000) != 0) + '\x03';
    }
    else if ((uVar1 & 0x40000000) != 0) {
      cVar2 = '\x02';
    }
  }
  if ((uVar1 & 0x20000) != 0) {
    cVar2 = '\x05';
  }
  return cVar2;
}

