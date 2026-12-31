// FUN_0041df30  Windows 0x41df30

/* WARNING: Removing unreachable block (ram,0x0041df55) */

void __fastcall FUN_0041df30(int param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  uint local_c [3];
  
  if (*(int *)(param_1 + 0x330) != *(int *)(param_1 + 0x334)) {
    *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x330);
  }
  bVar3 = DAT_008b8043 != '\0';
  local_c[1] = 0x4d;
  local_c[0] = local_c[0] & 0xffffff00;
  FUN_0056f590(local_c,local_c + 1);
  iVar2 = 2;
  do {
    local_c[2] = iVar2;
    cVar1 = FUN_0041d070(iVar2,(-bVar3 & 0x5cU) + 0x15,0x4d,local_c[0]);
    if (cVar1 != '\0') {
      FUN_005a9790(local_c + 2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return;
}

