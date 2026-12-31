// Tactical_window::find_next_camera_attachable_agent(int const&)  Linux 0xf11490

/* Tactical_window::find_next_camera_attachable_agent(int const&) */

uint __thiscall
Tactical_window::find_next_camera_attachable_agent(Tactical_window *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar7 = *(uint *)(cur_mission + 8);
  if (uVar7 == 0) {
    uVar5 = 0xffffffff;
LAB_00f11861:
    if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return uVar5;
  }
  iVar8 = *param_1;
  local_24 = *(uint *)(this + 0x4bc);
  if (iVar8 < 1) {
    uVar5 = local_24 - 1;
    uVar6 = 0;
    if (0 < (int)uVar7) {
      iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
      while (iVar1 == 0) {
        uVar6 = uVar6 + 1;
        if (uVar7 == uVar6) {
          uVar6 = uVar7;
          break;
        }
        iVar1 = *(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                         (*(long **)(cur_mission + 0x28))[uVar6 >> 4] + 8);
      }
    }
    if ((int)uVar6 <= (int)uVar5) {
      if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0) {
        uVar9 = local_24 - 2;
        do {
          uVar5 = uVar9;
          if ((int)uVar5 < (int)uVar6) break;
          uVar9 = uVar5 - 1;
        } while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) ==
                 0);
      }
    }
  }
  else {
    rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_24);
    iVar8 = *param_1;
    uVar7 = *(uint *)(cur_mission + 8);
    uVar5 = local_24;
  }
  local_24 = uVar5;
  uVar5 = local_24;
  if (((int)uVar7 < 1) || (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0)) {
    uVar7 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar7) goto LAB_00f11508;
    } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar6 >> 4] +
                     8) == 0);
    uVar7 = uVar6;
  }
LAB_00f11508:
  local_24 = uVar5;
  if (iVar8 < 1) goto LAB_00f1161d;
LAB_00f11518:
  if ((int)local_24 < *(int *)(cur_mission + 8)) {
    do {
      cVar3 = Agent::camera_attachable
                        ((Agent *)((ulong)(local_24 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) +
                                           (ulong)(local_24 >> 4) * 8)));
      if (cVar3 == '\0') {
        iVar8 = *param_1;
        if (0 < iVar8) goto LAB_00f115a8;
LAB_00f11780:
        uVar6 = *(uint *)(cur_mission + 8);
        uVar5 = local_24 - 1;
        if (((int)uVar6 < 1) || (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0)) {
          uVar6 = 0;
        }
        else {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            if (uVar9 == uVar6) goto LAB_00f117db;
          } while (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                            (*(long **)(cur_mission + 0x28))[uVar9 >> 4] + 8) == 0);
          uVar6 = uVar9;
        }
LAB_00f117db:
        if ((int)uVar5 < (int)uVar6) goto LAB_00f11508;
        if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) != 0)
        goto LAB_00f11508;
        uVar5 = local_24 - 2;
        do {
          local_24 = uVar5;
          if ((int)local_24 < (int)uVar6) break;
          uVar5 = local_24 - 1;
        } while (*(int *)((ulong)(local_24 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_24 >> 4) * 8) + 8)
                 == 0);
      }
      else {
        if ((network_manager < 2) ||
           (*(int *)((ulong)(local_24 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_24 >> 4) * 8) + 0x980)
            == (&DAT_03127304)[(long)DAT_03117f10 * 0x40f2])) {
          uVar5 = local_24;
          if (-1 < (int)local_24) goto LAB_00f11861;
          iVar8 = *param_1;
          uVar6 = local_24;
          goto LAB_00f11630;
        }
        iVar8 = *param_1;
        if (iVar8 < 1) goto LAB_00f11780;
LAB_00f115a8:
        uVar5 = local_24 + 1;
        if ((int)*(uint *)(cur_mission + 8) <= (int)uVar5) goto LAB_00f11508;
        if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) != 0)
        goto LAB_00f11508;
        uVar5 = local_24 + 2;
        do {
          local_24 = uVar5;
          if (*(uint *)(cur_mission + 8) == local_24) break;
          uVar5 = local_24 + 1;
        } while (*(int *)((ulong)(local_24 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_24 >> 4) * 8) + 8)
                 == 0);
      }
      if (0 < iVar8) goto LAB_00f11518;
LAB_00f1161d:
      if ((int)local_24 < (int)uVar7) break;
    } while( true );
  }
  uVar6 = 0xffffffff;
LAB_00f11630:
  if (iVar8 < 1) {
    uVar5 = *(int *)(cur_mission + 8) - 1;
  }
  else {
    uVar5 = *(uint *)(cur_mission + 8);
    if (((int)uVar5 < 1) || (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0)) {
      uVar5 = 0;
    }
    else {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar5) goto LAB_00f11650;
      } while (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar9 >> 4]
                       + 8) == 0);
      uVar5 = uVar9;
    }
  }
LAB_00f11650:
  do {
    do {
      do {
        while( true ) {
          local_24 = uVar5;
          if (iVar8 < 1) {
            bVar2 = (int)uVar7 <= (int)local_24;
          }
          else {
            bVar2 = (int)local_24 < *(int *)(cur_mission + 8);
          }
          uVar5 = uVar6;
          if (!bVar2) goto LAB_00f11861;
          cVar3 = Agent::camera_attachable
                            ((Agent *)((ulong)(local_24 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               (ulong)(local_24 >> 4) * 8)));
          if (cVar3 == '\0') break;
          uVar5 = local_24;
          if ((network_manager < 2) ||
             (*(int *)((ulong)(local_24 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_24 >> 4) * 8) + 0x980
                      ) == (&DAT_03127304)[(long)DAT_03117f10 * 0x40f2])) goto LAB_00f11861;
          iVar8 = *param_1;
          if (iVar8 < 1) goto LAB_00f118e8;
LAB_00f116ed:
          uVar5 = local_24 + 1;
          if ((int)uVar5 < (int)*(uint *)(cur_mission + 8)) {
            if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) ==
                0) {
              uVar9 = local_24 + 2;
              goto LAB_00f11730;
            }
          }
        }
        iVar8 = *param_1;
        if (0 < iVar8) goto LAB_00f116ed;
LAB_00f118e8:
        uVar9 = *(uint *)(cur_mission + 8);
        uVar5 = local_24 - 1;
        if (((int)uVar9 < 1) || (*(int *)(**(long **)(cur_mission + 0x28) + 8) != 0)) {
          uVar9 = 0;
        }
        else {
          uVar4 = 0;
          do {
            uVar4 = uVar4 + 1;
            if (uVar9 == uVar4) goto LAB_00f1193b;
          } while (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                            (*(long **)(cur_mission + 0x28))[uVar4 >> 4] + 8) == 0);
          uVar9 = uVar4;
        }
LAB_00f1193b:
      } while ((int)uVar5 < (int)uVar9);
    } while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) != 0);
    uVar4 = local_24 - 2;
    do {
      uVar5 = uVar4;
      if ((int)uVar5 < (int)uVar9) break;
      uVar4 = uVar5 - 1;
    } while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0);
  } while( true );
  while (uVar9 = uVar5 + 1,
        *(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0) {
LAB_00f11730:
    uVar5 = uVar9;
    if (*(uint *)(cur_mission + 8) == uVar5) break;
  }
  goto LAB_00f11650;
}

