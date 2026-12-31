// FUN_00596890  Windows 0x596890

void __fastcall FUN_00596890(int param_1)

{
  int iVar1;
  
  if (*(int *)(&DAT_00fb5c00 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fb5c00 + param_1));
  }
  *(undefined4 *)(&DAT_00fb5c00 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5c04 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5c08 + param_1) = 0;
  if (*(int *)(&DAT_00fb5bf0 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fb5bf0 + param_1));
  }
  *(undefined4 *)(&DAT_00fb5bf0 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5bf4 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5bf8 + param_1) = 0;
  if (*(int *)(&DAT_00fb5bdc + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fb5bdc + param_1));
  }
  *(undefined4 *)(&DAT_00fb5bdc + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5be0 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb5be4 + param_1) = 0;
  FUN_00452ed0();
  *(undefined4 *)(&DAT_00f92c74 + param_1) = 0;
  if (*(int *)(&DAT_00f92c78 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00f92c78 + param_1));
    *(undefined4 *)(&DAT_00f92c78 + param_1) = 0;
  }
  *(undefined4 *)(&DAT_00f92864 + param_1) = 0;
  if (*(int *)(&DAT_00f92868 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00f92868 + param_1));
    *(undefined4 *)(&DAT_00f92868 + param_1) = 0;
  }
  *(undefined4 *)(&DAT_00f92454 + param_1) = 0;
  if (*(int *)(&DAT_00f92458 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00f92458 + param_1));
    *(undefined4 *)(&DAT_00f92458 + param_1) = 0;
  }
  *(undefined4 *)(&DAT_00f92044 + param_1) = 0;
  if (*(int *)(&DAT_00f92048 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00f92048 + param_1));
    *(undefined4 *)(&DAT_00f92048 + param_1) = 0;
  }
  iVar1 = 0xe;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

