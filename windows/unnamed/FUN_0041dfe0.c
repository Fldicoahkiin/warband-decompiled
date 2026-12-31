// FUN_0041dfe0  Windows 0x41dfe0

/* WARNING: Removing unreachable block (ram,0x0041e005) */

void __fastcall FUN_0041dfe0(int param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x340) != *(int *)(param_1 + 0x344)) {
    *(int *)(param_1 + 0x344) = *(int *)(param_1 + 0x340);
  }
  bVar3 = DAT_008619dc != 0x20;
  local_8 = 0x4d;
  local_c = local_c & 0xffffff00;
  FUN_0056f590(&local_c,&local_8);
  iVar2 = 2;
  do {
    local_4 = iVar2;
    cVar1 = FUN_0041d070(iVar2,bVar3 + '\x16',local_8,local_c);
    if (cVar1 != '\0') {
      FUN_005a9790(&local_4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return;
}

