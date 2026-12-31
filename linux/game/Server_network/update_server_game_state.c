// Server_network::update_server_game_state(rglStable_vector<Agent> const&, Network_player const*)  Linux 0xe7dbd0

/* Server_network::update_server_game_state(rglStable_vector<Agent> const&, Network_player const*)
    */

void __thiscall
Server_network::update_server_game_state
          (Server_network *this,rglStable_vector *param_1,Network_player *param_2)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  Network_player *pNVar8;
  long lVar9;
  Agent *this_00;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long in_FS_OFFSET;
  int local_48;
  int local_44;
  long local_40;
  
  uVar12 = 0;
  iVar10 = 0;
  DAT_040f33e0 = DAT_040f33e0 + 1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_44 = *(int *)param_1 * basic_game._33436_4_;
  local_48 = 0;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,&local_48,&local_44)
  ;
  if (0 < *(int *)param_1) {
    do {
      uVar3 = DAT_040f33e0;
      if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(param_1 + 4))) {
        uVar11 = (ulong)(uVar12 >> 4);
        lVar5 = (ulong)(uVar12 & 0xf) * 0x94c0;
        this_00 = (Agent *)(lVar5 + *(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8));
        if (*(int *)(this_00 + 8) != 0) {
          lVar9 = (long)(iVar10 + 3) * 0x30;
          piVar6 = (int *)(lVar9 + DAT_040f3120);
          if (*piVar6 != *(int *)(this_00 + 0x308)) {
            *piVar6 = *(int *)(this_00 + 0x308);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          local_44 = 0;
          iVar4 = Agent::get_wielded_item(this_00,&local_44);
          piVar6 = (int *)(DAT_040f3120 + 0xf0 + lVar9);
          if (iVar4 != *piVar6) {
            *piVar6 = iVar4;
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          local_44 = 1;
          iVar4 = Agent::get_wielded_item
                            ((Agent *)(lVar5 + *(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8)),
                             &local_44);
          lVar2 = DAT_040f3120;
          piVar6 = (int *)(DAT_040f3120 + 0x120 + lVar9);
          if (iVar4 != *piVar6) {
            *piVar6 = iVar4;
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x150 + lVar9);
          lVar5 = lVar5 + *(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8);
          if (*(int *)(lVar5 + 0x9260) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9260);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x180 + lVar9);
          if (*(int *)(lVar5 + 0x9264) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9264);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x1b0 + lVar9);
          if (*(int *)(lVar5 + 0x925c) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x925c);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x1e0 + lVar9);
          if (*(int *)(lVar5 + 0x92ac) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x92ac);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x210 + lVar9);
          if (*(int *)(lVar5 + 0x9a8) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9a8);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x240 + lVar9);
          if (*(int *)(lVar5 + 0x9b0) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9b0);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x270 + lVar9);
          if (*(int *)(lVar5 + 0x9b8) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9b8);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x2a0 + lVar9);
          if (*(int *)(lVar5 + 0x9c0) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9c0);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x2d0 + lVar9);
          if (*(int *)(lVar5 + 0x9a4) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9a4);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x300 + lVar9);
          if (*(int *)(lVar5 + 0x9ac) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9ac);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x330 + lVar9);
          if (*(int *)(lVar5 + 0x9b4) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9b4);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x360 + lVar9);
          if (*(int *)(lVar5 + 0x9bc) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x9bc);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x390 + lVar9);
          if (*(int *)(lVar5 + 0xa14) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0xa14);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x3c0 + lVar9);
          if (*(int *)(lVar5 + 0xa18) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0xa18);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x3f0 + lVar9);
          if (*(int *)(lVar5 + 0xa1c) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0xa1c);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x420 + lVar9);
          if (*(int *)(lVar5 + 0xa20) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0xa20);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x450 + lVar9);
          if (*(int *)(lVar5 + 0x368) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x368);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          piVar6 = (int *)(lVar2 + 0x480 + lVar9);
          if (*(int *)(lVar5 + 0x984) != *piVar6) {
            *piVar6 = *(int *)(lVar5 + 0x984);
            piVar6[0xb] = uVar3;
          }
          uVar3 = DAT_040f33e0;
          if (0x1c < (int)basic_game._33436_4_) {
            puVar1 = (uint *)(lVar2 + 0x4b0 + lVar9);
            if ((uint)*(byte *)(lVar5 + 0x138) != *puVar1) {
              *puVar1 = (uint)*(byte *)(lVar5 + 0x138);
              puVar1[0xb] = uVar3;
            }
          }
        }
      }
      iVar10 = iVar10 + basic_game._33436_4_;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < *(int *)param_1);
  }
  local_44 = 500;
  local_48 = 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,&local_48,&local_44)
  ;
  piVar6 = DAT_040f3138 + 6000;
  pNVar8 = param_2 + 0xf510;
  piVar7 = DAT_040f3138;
  do {
    uVar12 = DAT_040f33e0;
    if ((int)*(short *)pNVar8 != *piVar7) {
      *piVar7 = (int)*(short *)pNVar8;
      piVar7[0xb] = uVar12;
    }
    uVar12 = DAT_040f33e0;
    if ((uint)*(ushort *)(pNVar8 + 6) != piVar7[0xe]) {
      piVar7[0xe] = (uint)*(ushort *)(pNVar8 + 6);
      piVar7[0x17] = uVar12;
    }
    piVar7 = piVar7 + 0x18;
    pNVar8 = pNVar8 + 0x103c8;
  } while (piVar6 != piVar7);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

