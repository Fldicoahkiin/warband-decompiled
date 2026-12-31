// FUN_00455c30  Windows 0x455c30

bool __fastcall FUN_00455c30(int param_1)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  size_t _Size;
  FILE *_File;
  
  if (*(char *)(param_1 + 0x13a) != '\0') {
    FUN_00453200();
    return false;
  }
  bVar3 = false;
  if (*(char *)(param_1 + 0x139) != '\0') {
    if (*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0xb0)) {
      _File = *(FILE **)(param_1 + 0x134);
      sVar1 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0x9c);
      _Size = 1;
      iVar2 = FUN_00452f30();
      sVar1 = _fwrite((void *)(iVar2 + *(int *)(param_1 + 0x9c)),_Size,sVar1,_File);
      bVar3 = sVar1 != *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0x9c);
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0xb0);
      _fflush(*(FILE **)(param_1 + 0x134));
    }
  }
  return bVar3;
}

