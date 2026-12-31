// Basic_game::fill_personal_screenshots_filename(char*, int const&)  Windows 0x4dd4d0

void FUN_004dd4d0(void)

{
  undefined4 uVar1;
  CHAR aCStack_21c [8];
  undefined1 *puStack_214;
  undefined1 auStack_118 [20];
  undefined1 local_104 [244];
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  puStack_214 = local_104;
  aCStack_21c[4] = '\0';
  aCStack_21c[5] = '\0';
  aCStack_21c[6] = '\0';
  aCStack_21c[7] = '\0';
  aCStack_21c[0] = '\0';
  aCStack_21c[1] = '\0';
  aCStack_21c[2] = '\0';
  aCStack_21c[3] = '\0';
  SHGetFolderPathA(0,5);
  uVar1 = FUN_00452f30();
  FUN_00404380(aCStack_21c,0x104,"%s/%s/Screenshots",auStack_118,uVar1);
  CreateDirectoryA(aCStack_21c,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_00404380(aCStack_21c,0x104,&DAT_007c48d8,uStack_10);
  uVar1 = FUN_00452f30(aCStack_21c);
  FUN_00404380(uStack_10,*puStack_c,"%s/%s/Screenshots/%s",auStack_118,uVar1);
  return;
}

