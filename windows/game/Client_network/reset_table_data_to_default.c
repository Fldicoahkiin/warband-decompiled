// Client_network::reset_table_data_to_default(int const&, int const&)  Windows 0x478970

undefined4 * FUN_00478970(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  *(undefined4 *)((int)(&DAT_01d9a20c)[*param_1 * 4] + 0x30 + *param_2 * 0x38) = 0;
  puVar4 = DAT_01d9a20c;
  if (*param_1 == 0) {
    uVar1 = *param_2;
    puVar2 = (undefined4 *)((int)uVar1 / DAT_00dd842c);
    switch((int)uVar1 % DAT_00dd842c) {
    case 0:
      puVar4 = DAT_01d9a20c + uVar1 * 0xe + 4;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = local_4;
      return puVar4;
    case 1:
      DAT_01d9a20c[uVar1 * 0xe + 2] = 0;
      return (undefined4 *)(uVar1 * 7);
    case 2:
    case 6:
    case 7:
      DAT_01d9a20c[uVar1 * 0xe + 2] = 0;
      return puVar4;
    case 3:
      DAT_01d9a20c[uVar1 * 0xe] = 1;
      return puVar4;
    case 4:
    case 5:
      DAT_01d9a20c[uVar1 * 0xe] = 0xfffffffe;
      return puVar4;
    case 8:
    case 9:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1b:
      DAT_01d9a20c[uVar1 * 0xe] = 0xffffffff;
      return puVar4;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1c:
      DAT_01d9a20c[uVar1 * 0xe] = 0;
      puVar2 = puVar4;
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
        puVar4 = DAT_01d9a21c;
        DAT_01d9a21c[uVar1 * 0xe] = 0;
        return puVar4;
      }
      puVar2 = (undefined4 *)(uVar3 - 1);
      if ((undefined4 *)(uVar3 - 1) == (undefined4 *)0x0) {
        puVar4 = DAT_01d9a21c;
        DAT_01d9a21c[uVar1 * 0xe + 3] = 0;
        return puVar4;
      }
    }
  }
  return puVar2;
}

