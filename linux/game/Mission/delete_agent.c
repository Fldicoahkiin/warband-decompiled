// Mission::delete_agent(int, bool const&)  Linux 0xe9dab0

/* Mission::delete_agent(int, bool const&) */

void __thiscall Mission::delete_agent(Mission *this,int param_1,bool *param_2)

{
  long *plVar1;
  uint *puVar2;
  uint *puVar3;
  hkpPhantom *phVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  Agent *pAVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long in_FS_OFFSET;
  bool bVar13;
  uint local_26c [3];
  int local_260;
  uint local_25c;
  MPL_event local_258 [552];
  long local_30;
  
  pAVar9 = (Agent *)((ulong)(param_1 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(this + 0x28) + (ulong)((uint)param_1 >> 4) * 8));
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_26c[0] = param_1;
  if (*(long *)(pAVar9 + 0xa38) != 0) {
    add_corpse_to_fade(this,pAVar9,false,false);
    pAVar9 = (Agent *)((ulong)(local_26c[0] & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(this + 0x28) + (ulong)(local_26c[0] >> 4) * 8));
  }
  if ((*(hkpCharacterProxy **)(pAVar9 + 0x7f0) != (hkpCharacterProxy *)0x0) &&
     (rgl_physics_manager._48_8_ != 0)) {
    phVar4 = (hkpPhantom *)
             hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(pAVar9 + 0x7f0));
    rglPhysicsManager::remove_phantom((rglPhysicsManager *)rgl_physics_manager,phVar4);
    uVar5 = (ulong)(local_26c[0] >> 4);
    lVar7 = (ulong)(local_26c[0] & 0xf) * 0x94c0;
    lVar10 = lVar7 + *(long *)(*(long *)(this + 0x28) + uVar5 * 8);
    plVar1 = *(long **)(lVar10 + 0x7f0);
    if (*(short *)((long)plVar1 + 10) != 0) {
      do {
        uVar6 = *(uint *)(plVar1 + 1);
        LOCK();
        bVar13 = uVar6 == *(uint *)(plVar1 + 1);
        if (bVar13) {
          *(uint *)(plVar1 + 1) = uVar6 & 0xffff0000 | uVar6 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar13);
      if ((short)(uVar6 - 1) == 0) {
        (**(code **)(*plVar1 + 0x20))();
      }
      uVar5 = (ulong)(local_26c[0] >> 4);
      lVar7 = (ulong)(local_26c[0] & 0xf) * 0x94c0;
      lVar10 = lVar7 + *(long *)(*(long *)(this + 0x28) + uVar5 * 8);
    }
    *(undefined8 *)(lVar10 + 0x7f0) = 0;
    pAVar9 = (Agent *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar5 * 8));
  }
  plVar1 = *(long **)(pAVar9 + 0x9468);
  if (plVar1 != (long *)0x0) {
    plVar8 = (long *)(*(long *)(*(long *)(this + 0x59d28) + (long)*(int *)(pAVar9 + 0x9460) * 8) +
                     (long)*(int *)(pAVar9 + 0x9464) * 8);
    plVar11 = (long *)*plVar8;
    if (plVar11 == plVar1) {
      *plVar8 = *plVar11;
      *plVar11 = *(undefined8 *)(this + 0x59d58);
      *(long **)(this + 0x59d58) = plVar11;
    }
    else if (plVar11 != (long *)0x0) {
      plVar8 = (long *)*plVar11;
      if (plVar1 == (long *)*plVar11) {
LAB_00e9dd7a:
        *plVar11 = *plVar1;
        *plVar1 = *(long *)(this + 0x59d58);
        *(long **)(this + 0x59d58) = plVar1;
      }
      else {
        while (plVar8 != (long *)0x0) {
          if (plVar1 == (long *)*plVar8) {
            plVar11 = plVar8;
            goto LAB_00e9dd7a;
          }
          plVar8 = (long *)*plVar8;
        }
      }
    }
    *(undefined4 *)(pAVar9 + 0x9464) = 0;
    *(undefined4 *)(pAVar9 + 0x9460) = 0;
    *(undefined8 *)(pAVar9 + 0x9468) = 0;
  }
  if (basic_game._32304_4_ - 2 < 2) {
    if (*param_2 != false) {
      MPL_event::MPL_event(local_258);
      Network_manager::get_delete_agent_event
                ((Network_manager *)&network_manager,local_258,(int *)local_26c);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_258);
      if (1 < basic_game._32304_4_ - 2) goto LAB_00e9dc85;
    }
    if (0 < (int)basic_game._33436_4_) {
      iVar12 = 0;
      do {
        local_260 = 0;
        local_25c = local_26c[0] * basic_game._33436_4_ + iVar12;
        iVar12 = iVar12 + 1;
        Server_network::reset_table_data_to_default
                  ((Server_network *)&DAT_044de8b0,&local_260,(int *)&local_25c);
      } while (iVar12 < (int)basic_game._33436_4_);
    }
  }
  else {
LAB_00e9dc85:
    if (basic_game._32304_4_ == 1) {
      local_25c = *(int *)(this + 8) * basic_game._33436_4_;
      local_260 = 0;
      iVar12 = 0;
      Network_manager::ensure_client_table_size
                ((Network_manager *)&network_manager,&local_260,(int *)&local_25c);
      if (0 < (int)basic_game._33436_4_) {
        do {
          local_260 = 0;
          local_25c = basic_game._33436_4_ * local_26c[0] + iVar12;
          iVar12 = iVar12 + 1;
          Client_network::reset_table_data_to_default
                    ((Client_network *)&DAT_044de930,&local_260,(int *)&local_25c);
        } while (iVar12 < (int)basic_game._33436_4_);
      }
    }
  }
  lVar10 = (ulong)(local_26c[0] & 0xf) * 0x94c0 +
           *(long *)(*(long *)(this + 0x28) + (ulong)(local_26c[0] >> 4) * 8);
  iVar12 = *(int *)(lVar10 + 0x3c);
  lVar7 = (long)iVar12;
  if ((-1 < iVar12) && ((&DAT_031272fc)[lVar7 * 0x40f2] == local_26c[0])) {
    (&DAT_031272fc)[lVar7 * 0x40f2] = 0xffffffff;
    (&DAT_03127300)[lVar7 * 0x103c8] = 0;
  }
  puVar2 = *(uint **)(this + 0x18);
  puVar3 = *(uint **)(this + 0x20);
  *(undefined4 *)(lVar10 + 8) = 0;
  local_25c = local_26c[0];
  if (puVar2 == puVar3) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(this + 0x10),(int *)&local_25c);
  }
  else {
    if (puVar2 != (uint *)0x0) {
      *puVar2 = local_26c[0];
    }
    *(uint **)(this + 0x18) = puVar2 + 1;
  }
  if (*(int *)(this + 8) - 1U == local_25c) {
    *(undefined4 *)(this + 8) = 0;
    uVar6 = *(int *)(this + 0xc) - 1;
    if (-1 < (int)uVar6) {
      do {
        if (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) != 0) {
          *(uint *)(this + 8) = uVar6 + 1;
          break;
        }
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0xffffffff);
    }
  }
  if (*(uint *)(this + 0xd0) == local_26c[0]) {
    *(undefined4 *)(this + 0xd0) = 0xffffffff;
    *(undefined4 *)(this + 0x53bd0) = 0;
    *(undefined4 *)(this + 0x53bd4) = 0;
    *(undefined4 *)(this + 0x59bd8) = 0;
    *(undefined4 *)(this + 0x59bdc) = 0;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

