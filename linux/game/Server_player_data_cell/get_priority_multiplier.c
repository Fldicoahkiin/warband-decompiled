// Server_player_data_cell::get_priority_multiplier(unsigned int)  Linux 0xe6b180

/* Server_player_data_cell::get_priority_multiplier(unsigned int) */

undefined8 __thiscall
Server_player_data_cell::get_priority_multiplier(Server_player_data_cell *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  uVar1 = *(uint *)this;
  if (param_1 <= uVar1) {
    iVar2 = (DAT_040f33e0 + -3) - uVar1;
    iVar3 = 1;
    if ((0 < iVar2) && (iVar3 = 99, iVar2 < 100)) {
      iVar3 = iVar2;
    }
    iVar2 = uVar1 - param_1;
    if (199 < iVar2) {
      iVar2 = 200;
    }
    auVar4._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar4._0_4_ = (float)(iVar2 * iVar3 * iVar3);
    return auVar4._0_8_;
  }
  iVar3 = param_1 - uVar1;
  if (iVar3 < 0x1e) {
    auVar5._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar5._0_4_ = (float)(iVar3 * iVar3 * iVar3 * iVar3);
    return auVar5._0_8_;
  }
  return 0x4945c100;
}

