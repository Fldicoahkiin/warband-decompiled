// Client_network::reset_table_data_to_default(int const&, int const&)  Linux 0xfd3cd0

/* Client_network::reset_table_data_to_default(int const&, int const&) */

undefined4 * __thiscall
Client_network::reset_table_data_to_default(Client_network *this,int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  
  *(undefined4 *)((&DAT_040f3150)[(long)*param_1 * 3] + (long)*param_2 * 0x34 + 0x2c) = 0;
  uVar2 = *param_1;
  if (uVar2 == 0) {
    iVar1 = *param_2;
    lVar4 = (long)iVar1;
    puVar3 = (undefined4 *)((long)iVar1 / (long)(int)basic_game._33436_4_ & 0xffffffff);
    switch((long)iVar1 % (long)(int)basic_game._33436_4_ & 0xffffffff) {
    case 0:
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      return puVar3;
    case 1:
    case 2:
    case 6:
    case 7:
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      puVar3[1] = 0;
      return puVar3;
    case 3:
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      *puVar3 = 1;
      return puVar3;
    case 4:
    case 5:
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      *puVar3 = 0xfffffffe;
      return puVar3;
    case 8:
    case 9:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1b:
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      *puVar3 = 0xffffffff;
      return puVar3;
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
      puVar3 = (undefined4 *)(DAT_040f3150 + lVar4 * 0x34);
      *puVar3 = 0;
      return puVar3;
    }
  }
  else {
    if (uVar2 != 1) {
      return (undefined4 *)(ulong)uVar2;
    }
    iVar1 = *param_2;
    uVar2 = iVar1 % 2;
    if (uVar2 == 0) {
      puVar3 = (undefined4 *)(DAT_040f3168 + (long)iVar1 * 0x34);
      *puVar3 = 0;
      return puVar3;
    }
    if (uVar2 != 1) {
      return (undefined4 *)(ulong)uVar2;
    }
    puVar3 = (undefined4 *)(DAT_040f3168 + (long)iVar1 * 0x34);
    puVar3[2] = 0;
  }
  return puVar3;
}

