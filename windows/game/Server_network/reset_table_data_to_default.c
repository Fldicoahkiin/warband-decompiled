// Server_network::reset_table_data_to_default(int const&, int const&)  Windows 0x491b80

undefined4 * FUN_00491b80(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_4;
  
  *(undefined4 *)((int)(&DAT_01d9a1ec)[*param_1 * 4] + 0x30 + *param_2 * 0x34) = 0;
  if (*param_1 == 0) {
    uVar1 = *param_2;
    puVar2 = (undefined4 *)((int)uVar1 / DAT_00dd842c);
    switch((int)uVar1 % DAT_00dd842c) {
    case 0:
      puVar2 = DAT_01d9a1ec + uVar1 * 0xd + 4;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = local_4;
      return puVar2;
    case 1:
    case 7:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd + 2] = 0;
      return puVar2;
    case 2:
    case 6:
      DAT_01d9a1ec[uVar1 * 0xd + 2] = 0;
      return puVar2;
    case 3:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd] = 1;
      return puVar2;
    case 4:
      DAT_01d9a1ec[uVar1 * 0xd] = 0xfffffffe;
      return puVar2;
    case 5:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd] = 0xfffffffe;
      return puVar2;
    case 8:
    case 0x12:
    case 0x14:
      DAT_01d9a1ec[uVar1 * 0xd] = 0xffffffff;
      return puVar2;
    case 9:
    case 0x15:
    case 0x1b:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd] = 0xffffffff;
      return puVar2;
    case 10:
    case 0xc:
    case 0xe:
    case 0x10:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x1c:
      DAT_01d9a1ec[uVar1 * 0xd] = 0;
      break;
    case 0xb:
    case 0xd:
    case 0xf:
    case 0x11:
    case 0x17:
    case 0x19:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd] = 0;
      return puVar2;
    case 0x13:
      puVar2 = DAT_01d9a1ec;
      DAT_01d9a1ec[uVar1 * 0xd] = 0xffffffff;
      return puVar2;
    }
  }
  else {
    puVar2 = (undefined4 *)(*param_1 + -1);
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = *param_2;
      uVar3 = uVar1 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      if (uVar3 == 0) {
        DAT_01d9a1fc[uVar1 * 0xd] = 0;
        return (undefined4 *)0x0;
      }
      puVar2 = (undefined4 *)(uVar3 - 1);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = DAT_01d9a1fc;
        DAT_01d9a1fc[uVar1 * 0xd + 3] = 0;
        return puVar2;
      }
    }
  }
  return puVar2;
}

