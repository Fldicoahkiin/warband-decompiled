// void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>(Missile const&)  Windows 0x501dc0

undefined4 * __thiscall FUN_00501dc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = rglSimple_game_object::vftable;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  *param_1 = Missile::vftable;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  param_1[7] = *(undefined4 *)(param_2 + 0x1c);
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  puVar2 = (undefined4 *)(param_2 + 0x2c);
  puVar3 = param_1 + 0xb;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1b] = *(undefined4 *)(param_2 + 0x6c);
  param_1[0x1c] = *(undefined4 *)(param_2 + 0x70);
  param_1[0x1d] = *(undefined4 *)(param_2 + 0x74);
  param_1[0x1e] = *(undefined4 *)(param_2 + 0x78);
  param_1[0x1f] = *(undefined4 *)(param_2 + 0x7c);
  param_1[0x20] = *(undefined4 *)(param_2 + 0x80);
  param_1[0x21] = *(undefined4 *)(param_2 + 0x84);
  param_1[0x22] = *(undefined4 *)(param_2 + 0x88);
  param_1[0x23] = *(undefined4 *)(param_2 + 0x8c);
  param_1[0x24] = *(undefined4 *)(param_2 + 0x90);
  param_1[0x25] = *(undefined4 *)(param_2 + 0x94);
  param_1[0x26] = *(undefined4 *)(param_2 + 0x98);
  param_1[0x27] = *(undefined4 *)(param_2 + 0x9c);
  param_1[0x28] = *(undefined4 *)(param_2 + 0xa0);
  param_1[0x29] = *(undefined4 *)(param_2 + 0xa4);
  param_1[0x2a] = *(undefined4 *)(param_2 + 0xa8);
  param_1[0x2b] = *(undefined4 *)(param_2 + 0xac);
  param_1[0x2c] = *(undefined4 *)(param_2 + 0xb0);
  param_1[0x2d] = *(undefined4 *)(param_2 + 0xb4);
  param_1[0x2e] = *(undefined4 *)(param_2 + 0xb8);
  param_1[0x2f] = *(undefined4 *)(param_2 + 0xbc);
  param_1[0x30] = *(undefined4 *)(param_2 + 0xc0);
  param_1[0x31] = *(undefined4 *)(param_2 + 0xc4);
  param_1[0x32] = *(undefined4 *)(param_2 + 200);
  param_1[0x33] = *(undefined4 *)(param_2 + 0xcc);
  param_1[0x34] = *(undefined4 *)(param_2 + 0xd0);
  param_1[0x35] = *(undefined4 *)(param_2 + 0xd4);
  param_1[0x36] = *(undefined4 *)(param_2 + 0xd8);
  _memcpy(param_1 + 0x37,(void *)(param_2 + 0xdc),8000);
  param_1[0x807] = *(undefined4 *)(param_2 + 0x201c);
  param_1[0x808] = *(undefined4 *)(param_2 + 0x2020);
  param_1[0x809] = *(undefined4 *)(param_2 + 0x2024);
  param_1[0x80a] = *(undefined4 *)(param_2 + 0x2028);
  param_1[0x80b] = *(undefined4 *)(param_2 + 0x202c);
  param_1[0x80c] = *(undefined4 *)(param_2 + 0x2030);
  param_1[0x80d] = *(undefined4 *)(param_2 + 0x2034);
  param_1[0x80e] = *(undefined4 *)(param_2 + 0x2038);
  param_1[0x80f] = *(undefined4 *)(param_2 + 0x203c);
  param_1[0x810] = *(undefined4 *)(param_2 + 0x2040);
  param_1[0x811] = *(undefined4 *)(param_2 + 0x2044);
  param_1[0x812] = *(undefined4 *)(param_2 + 0x2048);
  param_1[0x813] = *(undefined4 *)(param_2 + 0x204c);
  *(undefined1 *)(param_1 + 0x814) = *(undefined1 *)(param_2 + 0x2050);
  param_1[0x815] = *(undefined4 *)(param_2 + 0x2054);
  param_1[0x816] = *(undefined4 *)(param_2 + 0x2058);
  param_1[0x817] = *(undefined4 *)(param_2 + 0x205c);
  param_1[0x818] = *(undefined4 *)(param_2 + 0x2060);
  param_1[0x819] = *(undefined4 *)(param_2 + 0x2064);
  puVar2 = (undefined4 *)(param_2 + 0x2068);
  puVar3 = param_1 + 0x81a;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

