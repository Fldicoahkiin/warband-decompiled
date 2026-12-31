// FUN_00500160  Windows 0x500160

void __thiscall FUN_00500160(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 unaff_EDI;
  undefined4 *puVar2;
  char cVar3;
  
  FUN_004fedb0();
  param_2[0x1f1] = *(int *)(param_1 + 0x9f8) + 1;
  param_2[0x1f2] = *(int *)(param_1 + 0x9fc) + 1;
  *param_2 = 0xd;
  puVar2 = param_2 + 3;
  iVar1 = 0xb;
  do {
    puVar2[0x24] = 0xffffffff;
    FUN_00453000(&DAT_007c34bc);
    cVar3 = (char)unaff_EDI;
    puVar2 = puVar2 + 0x26;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_2[1] = 0xb;
  param_2[2] = 0xc;
  param_2[0x1c9] = 0xffffe18f;
  param_2[param_2[2] * 0x26 + 0x27] = 0xffffceeb;
  FUN_00453000(PTR_s_ground_elevation_00860f10);
  FUN_00453000(PTR_s_ground_leveling_00860f14);
  *param_2 = 0;
  if ((0x1a4 < (int)param_2[0x1f1]) || (0x1a4 < (int)param_2[0x1f2])) {
    FUN_00455da0("Illegal terrain size",cVar3);
  }
  return;
}

