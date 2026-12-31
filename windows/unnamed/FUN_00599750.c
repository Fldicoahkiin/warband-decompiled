// FUN_00599750  Windows 0x599750

void __fastcall FUN_00599750(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_4;
  
  puVar1 = (undefined4 *)(param_1 + 0x1be64);
  iVar2 = 0xdf3;
  local_4 = param_1;
  do {
    FUN_0043eb20(&local_4,*puVar1,puVar1[1]);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

