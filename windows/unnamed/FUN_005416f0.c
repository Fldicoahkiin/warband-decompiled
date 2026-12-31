// FUN_005416f0  Windows 0x5416f0

char __fastcall FUN_005416f0(int param_1)

{
  char cVar1;
  
  cVar1 = 0 < *(int *)(param_1 + 0xbc1c);
  if (0 < *(int *)(param_1 + 0xbc34)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbc4c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbc64)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbc7c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbc94)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbcac)) {
    cVar1 = cVar1 + '\x01';
  }
  if (0 < *(int *)(param_1 + 0xbcc4)) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}

