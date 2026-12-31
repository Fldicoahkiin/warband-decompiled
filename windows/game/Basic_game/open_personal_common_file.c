// Basic_game::open_personal_common_file(char*, char*)  Windows 0x4dd0c0

FILE * FUN_004dd0c0(void)

{
  undefined4 uVar1;
  FILE *pFVar2;
  int *piVar3;
  CHAR aCStack_21c [12];
  undefined1 *puStack_210;
  undefined1 auStack_118 [20];
  undefined1 local_104 [244];
  undefined4 uStack_10;
  char *pcStack_c;
  
  puStack_210 = local_104;
  aCStack_21c[8] = '\0';
  aCStack_21c[9] = '\0';
  aCStack_21c[10] = '\0';
  aCStack_21c[0xb] = '\0';
  aCStack_21c[4] = '\0';
  aCStack_21c[5] = '\0';
  aCStack_21c[6] = '\0';
  aCStack_21c[7] = '\0';
  aCStack_21c[0] = '\x05';
  aCStack_21c[1] = '\0';
  aCStack_21c[2] = '\0';
  aCStack_21c[3] = '\0';
  SHGetFolderPathA(0);
  uVar1 = FUN_00452f30();
  FUN_00404380(aCStack_21c,0x104,"%s/%s",auStack_118,uVar1);
  CreateDirectoryA(aCStack_21c,(LPSECURITY_ATTRIBUTES)0x0);
  uVar1 = FUN_00452f30(uStack_10);
  FUN_00404380(aCStack_21c,0x104,"%s/%s/%s",auStack_118,uVar1);
  pFVar2 = _fopen(aCStack_21c,pcStack_c);
  piVar3 = __errno();
  _strerror((char *)*piVar3);
  return pFVar2;
}

