// FUN_0043b9c0  Windows 0x43b9c0

bool __fastcall FUN_0043b9c0(int param_1)

{
  int iVar1;
  size_t sVar2;
  bool bVar3;
  size_t _Size;
  FILE *_File;
  
  bVar3 = false;
  if (*(char *)(param_1 + 0x139) != '\0') {
    if (*(int *)(param_1 + 0x9c) < *(int *)(param_1 + 0xb0)) {
      _File = *(FILE **)(param_1 + 0x134);
      sVar2 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0x9c);
      _Size = 1;
      iVar1 = FUN_00452f30();
      sVar2 = _fwrite((void *)(iVar1 + *(int *)(param_1 + 0x9c)),_Size,sVar2,_File);
      bVar3 = sVar2 != *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0x9c);
      _fflush(*(FILE **)(param_1 + 0x134));
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xb0);
    }
  }
  return bVar3;
}

