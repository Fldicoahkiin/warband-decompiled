// Client_network::reset_table_data_to_default(int const&, int const&)  macOS 0x100a5fff0

undefined4 * FUN_100a5fff0(uint *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  
  *(undefined4 *)((long)(&DAT_102822100)[(long)(int)*param_1 * 3] + 0x2c + (long)*param_2 * 0x34) =
       0;
  puVar2 = DAT_102822100;
  uVar1 = *param_1;
  if (uVar1 == 1) {
    puVar2 = (undefined4 *)(long)*param_2;
    iVar4 = *param_2 % 2;
    if (iVar4 == 1) {
      puVar3 = (undefined4 *)(DAT_102822118 + 8 + (long)puVar2 * 0x34);
    }
    else {
      if (iVar4 != 0) {
        return puVar2;
      }
      puVar3 = (undefined4 *)((long)puVar2 * 0x34 + DAT_102822118);
    }
    *puVar3 = 0;
  }
  else {
    puVar3 = (undefined4 *)(ulong)uVar1;
    if (uVar1 == 0) {
      iVar4 = *param_2;
      lVar5 = (long)iVar4;
      puVar3 = (undefined4 *)((long)iVar4 / (long)DAT_101465114 & 0xffffffff);
      switch((long)iVar4 % (long)DAT_101465114 & 0xffffffff) {
      case 0:
        *(undefined8 *)(DAT_102822100 + lVar5 * 0xd + 3) = 0;
        puVar2[lVar5 * 0xd + 5] = 0;
        puVar3 = puVar2;
        break;
      case 1:
      case 2:
      case 6:
      case 7:
        DAT_102822100[lVar5 * 0xd + 1] = 0;
        puVar3 = puVar2;
        break;
      case 3:
        DAT_102822100[lVar5 * 0xd] = 1;
        puVar3 = puVar2;
        break;
      case 4:
      case 5:
        DAT_102822100[lVar5 * 0xd] = 0xfffffffe;
        puVar3 = puVar2;
        break;
      case 8:
      case 9:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x1b:
        DAT_102822100[lVar5 * 0xd] = 0xffffffff;
        puVar3 = puVar2;
        break;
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
        DAT_102822100[lVar5 * 0xd] = 0;
        puVar3 = puVar2;
      }
    }
  }
  return puVar3;
}

