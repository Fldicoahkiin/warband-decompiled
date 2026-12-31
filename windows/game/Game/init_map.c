// Game::init_map()  Windows 0x5b62c0

void FUN_005b62c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_00dd7d70 == '\0') {
    FUN_00502400();
    iVar1 = FUN_00624936(0x374);
    if (iVar1 == 0) {
      DAT_00dd7f94 = 0;
    }
    else {
      local_8 = 5;
      local_4 = 5;
      local_c = 0;
      DAT_00dd7f94 = FUN_0050e160(DAT_00dd7f98 + 0x44,DAT_00dd7f98 + 0x54,&local_4,&local_8,&local_c
                                 );
    }
    local_4 = 1;
    local_8 = 0;
    local_c = 7;
    if (DAT_00a6f1f0 == 0) {
      uVar3 = 0xffffd8ef;
      uVar2 = 0xffffd8f0;
    }
    else {
      uVar3 = 8;
      uVar2 = 7;
    }
    FUN_00587dd0(&local_c,&local_8,&local_4,uVar2,uVar3);
    local_4 = 7;
    local_8 = 0;
    local_c = 7;
    FUN_0057d5e0(&local_c,&local_8,&local_4);
    FUN_0050f170(DAT_00dd7f98);
  }
  return;
}

