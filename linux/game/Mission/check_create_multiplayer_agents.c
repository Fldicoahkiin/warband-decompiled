// Mission::check_create_multiplayer_agents()  Linux 0xffc3c0

/* Mission::check_create_multiplayer_agents() */

void __thiscall Mission::check_create_multiplayer_agents(Mission *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long in_FS_OFFSET;
  int local_70;
  uint local_6c;
  int local_68 [9];
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  local_70 = 0;
  do {
    lVar9 = (long)local_70;
    if (((((&DAT_03117f78)[lVar9 * 0x40f2] == 2) && ((&DAT_031272f9)[lVar9 * 0x103c8] != '\0')) &&
        ((&DAT_03127310)[lVar9 * 0x40f2] == 1)) &&
       ((iVar1 = (&DAT_03127304)[lVar9 * 0x40f2], 1 < iVar1 - 2U &&
        (iVar2 = (&DAT_03127308)[lVar9 * 0x40f2], -1 < iVar2)))) {
      iVar11 = 0x7f;
      if ((int)(&DAT_03127314)[lVar9 * 0x40f2] < 0x80) {
        iVar11 = (&DAT_03127314)[lVar9 * 0x40f2];
      }
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      lVar8 = 0;
      do {
        *(undefined4 *)((long)local_68 + lVar8) =
             *(undefined4 *)((long)&DAT_0312731c + lVar8 + lVar9 * 0x103c8);
        lVar8 = lVar8 + 4;
      } while (lVar8 != 0x24);
      local_44 = 0xffffffff;
      local_6c = (uint)*(undefined8 *)
                        ((ulong)((&DAT_03127260)[lVar9 * 0x40f2] + 1) * 0x1070 +
                         *(long *)(cur_game + 0x141a8) + 0x268) & 0xf;
      iVar3 = *(int *)(*(long *)((long)DAT_040f30d8 * 0x208 + mission_templates + 0x1d0) +
                      (long)iVar11 * 0x84);
                    /* try { // try from 00ffc56c to 00ffc692 has its CatchHandler @ 00ffc724 */
      uVar7 = add_agent(this,(rglMatrix_frame *)(this + (long)iVar3 * 0x138 + 0xb10),iVar3,iVar2,-1,
                        -1,iVar1,&local_70,vc_rand_seed >> 0x10 & 0x7fff,(int *)&local_6c,0x1ff,0,10
                        ,local_68,local_70,-1);
      (&DAT_031272fc)[lVar9 * 0x40f2] = uVar7;
      lVar9 = (long)local_70;
      if ((&DAT_031272fc)[lVar9 * 0x40f2] != -1) {
        refresh_site_point(this,*(int *)(*(long *)((long)DAT_040f30d8 * 0x208 + mission_templates +
                                                  0x1d0) + (long)iVar11 * 0x84));
        lVar9 = (long)local_70;
      }
      local_6c = 8;
      (&DAT_031272f9)[lVar9 * 0x103c8] = 0;
      cVar5 = Network_player::item_slot_is_picked_up
                        ((Network_player *)(&DAT_03117f78 + lVar9 * 0x40f2),(int *)&local_6c);
      if (cVar5 == '\0') {
        lVar9 = *(long *)(cur_mission + 0x28);
      }
      else {
        lVar9 = *(long *)(cur_mission + 0x28);
        uVar4 = *(uint *)((ulong)((&DAT_031272fc)[(long)local_70 * 0x40f2] & 0xf) * 0x94c0 +
                          *(long *)(lVar9 + (ulong)((uint)(&DAT_031272fc)[(long)local_70 * 0x40f2]
                                                   >> 4) * 8) + 0x120);
        *(undefined4 *)
         ((ulong)(uVar4 & 0xf) * 0x94c0 + *(long *)(lVar9 + (ulong)(uVar4 >> 4) * 8) + 0x128) =
             0xffffffff;
      }
      lVar8 = (long)local_70;
      lVar9 = (ulong)((&DAT_031272fc)[lVar8 * 0x40f2] & 0xf) * 0x94c0 +
              *(long *)(lVar9 + (ulong)((uint)(&DAT_031272fc)[lVar8 * 0x40f2] >> 4) * 8);
      local_6c = 0;
      do {
        lVar10 = (long)(int)local_6c;
        if (-1 < *(int *)(lVar9 + 0x9a4 + lVar10 * 8)) {
          bVar6 = Network_player::item_slot_is_picked_up
                            ((Network_player *)(&DAT_03117f78 + lVar8 * 0x40f2),(int *)&local_6c);
          lVar8 = (long)local_70;
          *(byte *)(lVar9 + 0x9f4 + lVar10) = bVar6 ^ 1;
        }
        local_6c = local_6c + 1;
      } while ((int)local_6c < 8);
      Network_player::reset_bought_item_ids((Network_player *)(&DAT_03117f78 + lVar8 * 0x40f2));
    }
    local_70 = local_70 + 1;
  } while (local_70 < 0xfa);
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

