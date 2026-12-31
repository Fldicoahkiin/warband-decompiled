// Server_network::reset_table_data_to_default(int const&, int const&)  Linux 0xe7dac0

/* Server_network::reset_table_data_to_default(int const&, int const&) */

undefined4 * __thiscall
Server_network::reset_table_data_to_default(Server_network *this,int *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((long)*param_2 * 0x30 + (&DAT_040f3120)[(long)*param_1 * 3] + 0x2c) = 0;
  uVar3 = *param_1;
  if (uVar3 == 0) {
    iVar1 = *param_2;
    puVar4 = (undefined4 *)((long)iVar1 / (long)(int)basic_game._33436_4_ & 0xffffffff);
    uVar2 = (long)iVar1 % (long)(int)basic_game._33436_4_;
    if ((uint)uVar2 < 0x1d) {
      puVar4 = (undefined4 *)((long)iVar1 * 0x30 + DAT_040f3120);
      switch(uVar2 & 0xffffffff) {
      case 0:
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        return puVar4;
      case 1:
      case 2:
      case 6:
      case 7:
        puVar4[1] = 0;
        return puVar4;
      case 3:
        *puVar4 = 1;
        return puVar4;
      case 4:
      case 5:
        *puVar4 = 0xfffffffe;
        return puVar4;
      case 8:
      case 9:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x1b:
        *puVar4 = 0xffffffff;
        return puVar4;
      }
      goto switchD_00e7db4a_caseD_a;
    }
  }
  else {
    if (uVar3 != 1) {
      return (undefined4 *)(ulong)uVar3;
    }
    iVar1 = *param_2;
    uVar3 = iVar1 % 2;
    if (uVar3 == 0) {
      puVar4 = (undefined4 *)((long)iVar1 * 0x30 + DAT_040f3138);
switchD_00e7db4a_caseD_a:
      *puVar4 = 0;
      return puVar4;
    }
    if (uVar3 != 1) {
      return (undefined4 *)(ulong)uVar3;
    }
    puVar4 = (undefined4 *)((long)iVar1 * 0x30 + DAT_040f3138);
    puVar4[2] = 0;
  }
  return puVar4;
}

