// FUN_00474a50  Windows 0x474a50

void __thiscall FUN_00474a50(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  puVar2 = (undefined4 *)(param_2 + 0x2c);
  puVar4 = (undefined4 *)(param_1 + 0x2c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0xd8);
  puVar2 = (undefined4 *)(param_1 + 0xdc);
  iVar1 = param_2 - param_1;
  iVar3 = 500;
  do {
    *puVar2 = *(undefined4 *)(iVar1 + (int)puVar2);
    puVar2[1] = *(undefined4 *)(iVar1 + 4 + (int)puVar2);
    puVar2[2] = *(undefined4 *)(iVar1 + 8 + (int)puVar2);
    puVar2[3] = *(undefined4 *)(iVar1 + 0xc + (int)puVar2);
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x201c) = *(undefined4 *)(param_2 + 0x201c);
  *(undefined4 *)(param_1 + 0x2020) = *(undefined4 *)(param_2 + 0x2020);
  *(undefined4 *)(param_1 + 0x2024) = *(undefined4 *)(param_2 + 0x2024);
  *(undefined4 *)(param_1 + 0x2028) = *(undefined4 *)(param_2 + 0x2028);
  *(undefined4 *)(param_1 + 0x202c) = *(undefined4 *)(param_2 + 0x202c);
  *(undefined4 *)(param_1 + 0x2030) = *(undefined4 *)(param_2 + 0x2030);
  *(undefined4 *)(param_1 + 0x2034) = *(undefined4 *)(param_2 + 0x2034);
  *(undefined4 *)(param_1 + 0x2038) = *(undefined4 *)(param_2 + 0x2038);
  *(undefined4 *)(param_1 + 0x203c) = *(undefined4 *)(param_2 + 0x203c);
  *(undefined4 *)(param_1 + 0x2040) = *(undefined4 *)(param_2 + 0x2040);
  *(undefined4 *)(param_1 + 0x2044) = *(undefined4 *)(param_2 + 0x2044);
  *(undefined4 *)(param_1 + 0x2048) = *(undefined4 *)(param_2 + 0x2048);
  *(undefined4 *)(param_1 + 0x204c) = *(undefined4 *)(param_2 + 0x204c);
  *(undefined1 *)(param_1 + 0x2050) = *(undefined1 *)(param_2 + 0x2050);
  *(undefined4 *)(param_1 + 0x2054) = *(undefined4 *)(param_2 + 0x2054);
  *(undefined4 *)(param_1 + 0x2058) = *(undefined4 *)(param_2 + 0x2058);
  *(undefined4 *)(param_1 + 0x205c) = *(undefined4 *)(param_2 + 0x205c);
  *(undefined4 *)(param_1 + 0x2060) = *(undefined4 *)(param_2 + 0x2060);
  *(undefined4 *)(param_1 + 0x2064) = *(undefined4 *)(param_2 + 0x2064);
  puVar2 = (undefined4 *)(param_2 + 0x2068);
  puVar4 = (undefined4 *)(param_1 + 0x2068);
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

