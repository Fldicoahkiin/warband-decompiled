// FUN_00565310  Windows 0x565310

undefined4 * __thiscall FUN_00565310(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = rglSimple_game_object::vftable;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  *param_1 = Mission_object::vftable;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  puVar2 = (undefined4 *)(param_2 + 0x18);
  puVar3 = param_1 + 6;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0x58);
  puVar3 = param_1 + 0x16;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0x98);
  puVar3 = param_1 + 0x26;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0xd8);
  puVar3 = param_1 + 0x36;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_2 + 0x118);
  puVar3 = param_1 + 0x46;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x56] = *(undefined4 *)(param_2 + 0x158);
  param_1[0x57] = *(undefined4 *)(param_2 + 0x15c);
  param_1[0x58] = *(undefined4 *)(param_2 + 0x160);
  param_1[0x59] = *(undefined4 *)(param_2 + 0x164);
  param_1[0x5a] = *(undefined4 *)(param_2 + 0x168);
  param_1[0x5b] = *(undefined4 *)(param_2 + 0x16c);
  param_1[0x5c] = *(undefined4 *)(param_2 + 0x170);
  param_1[0x5d] = *(undefined4 *)(param_2 + 0x174);
  param_1[0x5e] = *(undefined4 *)(param_2 + 0x178);
  param_1[0x5f] = *(undefined4 *)(param_2 + 0x17c);
  param_1[0x60] = *(undefined4 *)(param_2 + 0x180);
  param_1[0x61] = *(undefined4 *)(param_2 + 0x184);
  param_1[0x62] = *(undefined4 *)(param_2 + 0x188);
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)(param_2 + 0x18c);
  param_1[100] = *(undefined4 *)(param_2 + 400);
  param_1[0x65] = *(undefined4 *)(param_2 + 0x194);
  param_1[0x66] = *(undefined4 *)(param_2 + 0x198);
  param_1[0x67] = *(undefined4 *)(param_2 + 0x19c);
  param_1[0x68] = *(undefined4 *)(param_2 + 0x1a0);
  param_1[0x69] = *(undefined4 *)(param_2 + 0x1a4);
  param_1[0x6a] = *(undefined4 *)(param_2 + 0x1a8);
  param_1[0x6b] = *(undefined4 *)(param_2 + 0x1ac);
  param_1[0x6c] = *(undefined4 *)(param_2 + 0x1b0);
  FUN_004536e0(param_2 + 0x1b4);
  param_1[0x91] = *(undefined4 *)(param_2 + 0x244);
  param_1[0x92] = *(undefined4 *)(param_2 + 0x248);
  param_1[0x93] = *(undefined4 *)(param_2 + 0x24c);
  param_1[0x94] = *(undefined4 *)(param_2 + 0x250);
  param_1[0x95] = *(undefined4 *)(param_2 + 0x254);
  param_1[0x96] = *(undefined4 *)(param_2 + 600);
  param_1[0x97] = *(undefined4 *)(param_2 + 0x25c);
  param_1[0x98] = *(undefined4 *)(param_2 + 0x260);
  param_1[0x99] = *(undefined4 *)(param_2 + 0x264);
  *(undefined1 *)(param_1 + 0x9a) = *(undefined1 *)(param_2 + 0x268);
  param_1[0x9c] = *(undefined4 *)(param_2 + 0x270);
  param_1[0x9d] = *(undefined4 *)(param_2 + 0x274);
  param_1[0x9e] = *(undefined4 *)(param_2 + 0x278);
  param_1[0x9f] = *(undefined4 *)(param_2 + 0x27c);
  FUN_00456520(param_2 + 0x280);
  param_1[0xa4] = *(undefined4 *)(param_2 + 0x290);
  return param_1;
}

