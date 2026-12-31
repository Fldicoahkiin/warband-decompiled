// FUN_004788c0  Windows 0x4788c0

uint __fastcall FUN_004788c0(int param_1)

{
  int *piVar1;
  byte bVar2;
  int local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  piVar1 = (int *)(param_1 + 0x5f0);
  bVar2 = 0;
  do {
    local_10 = 0;
    if (*(int *)(param_1 + 0x5ec) < *piVar1 + 5) {
      return local_c;
    }
    local_8 = 0;
    local_4 = 4;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_10,&local_4,&local_8);
    local_c = local_c | local_10 << (bVar2 & 0x1f);
    local_10 = 0;
    local_4 = 0;
    local_8 = 1;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),piVar1,&local_10,&local_8,&local_4);
    bVar2 = bVar2 + 4;
  } while (local_10 == 1);
  return local_c;
}

