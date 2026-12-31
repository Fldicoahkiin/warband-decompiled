// Mission::add_troop_or_horse_to_cur_tableau(int, int, rglMatrix_frame const&, int const&, int const&)  Windows 0x4f8b00

void FUN_004f8b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 local_70 [112];
  
  if ((DAT_00dd9ba8 - DAT_00dd9ba4 & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(DAT_00dd9ba4 + -4 + (DAT_00dd9ba8 - DAT_00dd9ba4 >> 2) * 4);
    FUN_004f8620(iVar1,param_1,param_2,param_3,param_4,param_5,local_70,
                 *(undefined4 *)(iVar1 + 0x374),*(undefined4 *)(iVar1 + 0x378),iVar1 + 0x37c);
  }
  return;
}

