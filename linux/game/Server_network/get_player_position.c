// Server_network::get_player_position(int const&) const  Linux 0xe9eb90

/* Server_network::get_player_position(int const&) const */

undefined1  [16] __thiscall Server_network::get_player_position(Server_network *this,int *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined1 auVar5 [16];
  
  uVar1 = (&DAT_031272fc)[(long)*param_1 * 0x40f2];
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
    lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
    if ((*(int *)(lVar4 + 8) != 0) && (*(int *)(lVar4 + 0x34) == 1)) {
      uVar3 = *(undefined8 *)(lVar4 + 0x44);
      uVar2 = *(undefined8 *)(lVar4 + 0x4c);
      goto LAB_00e9ebd9;
    }
  }
  lVar4 = (long)*param_1 * 0x103c8;
  uVar3 = *(undefined8 *)(&DAT_03127460 + lVar4);
  uVar2 = *(undefined8 *)(&DAT_03127468 + lVar4);
LAB_00e9ebd9:
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = uVar3;
  return auVar5;
}

