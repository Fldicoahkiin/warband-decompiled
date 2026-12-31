// Mission::set_hold_fire(int const&, int const&, int const&)  Linux 0xfe80e0

/* Mission::set_hold_fire(int const&, int const&, int const&) */

void __thiscall Mission::set_hold_fire(Mission *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  Agent *pAVar7;
  long *plVar8;
  long in_FS_OFFSET;
  bool bVar9;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (module_ini_options._388_4_ == 0) {
    bVar9 = basic_game._32304_4_ != 1;
    *(int *)((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) +
            0x58) = *param_3;
    if (bVar9) {
      uVar5 = *(uint *)(this + 8);
      if (((int)uVar5 < 1) || (*(int *)(**(long **)(this + 0x28) + 8) != 0)) {
        uVar5 = 0;
      }
      else {
        uVar1 = 0;
        do {
          uVar1 = uVar1 + 1;
          if (uVar1 == uVar5) goto LAB_00fe81c8;
        } while (*(int *)((ulong)(uVar1 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar1 >> 4] + 8)
                 == 0);
        uVar5 = uVar1;
      }
LAB_00fe81c8:
      uVar1 = *(uint *)(this + 8);
LAB_00fe81d8:
      if ((int)uVar5 < (int)uVar1) {
        pAVar7 = (Agent *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(this + 0x28) + (ulong)(uVar5 >> 4) * 8));
        if (*(int *)(pAVar7 + 0x34) == 1) {
          uVar4 = *(uint *)(pAVar7 + 0x984);
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar4) {
              uVar4 = 7;
            }
          }
          else if (0xfa < uVar4) {
            uVar4 = 0xfa;
          }
          if (*param_1 == uVar4) {
            iVar2 = Agent::get_class(pAVar7);
            if (((iVar2 == *param_2) && (*(int *)(pAVar7 + 0xc) != *(int *)(cur_mission + 0xd0))) &&
               (*(int *)(pAVar7 + 0x2a8) == 1)) {
              *(undefined4 *)(pAVar7 + 0x924c) = 0;
              pAVar7[0x9068] = (Agent)0x1;
              *(undefined4 *)(pAVar7 + 0xac0) = 0;
            }
            uVar1 = *(uint *)(this + 8);
          }
        }
        uVar5 = uVar5 + 1;
        if ((int)uVar5 < (int)uVar1) {
          do {
            if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) != 0)
            goto LAB_00fe81d8;
            uVar5 = uVar5 + 1;
          } while (uVar1 != uVar5);
          uVar5 = uVar1;
        }
        goto LAB_00fe81d8;
      }
    }
  }
  else {
    uVar3 = (ulong)*param_1;
    lVar6 = (long)*param_2 * 0x10c0 + *(long *)(this + (uVar3 + 0x537) * 0x20 + 0x10);
    iVar2 = *param_3;
    if (iVar2 == 0) {
      *(undefined4 *)(lVar6 + 0x10) = 1;
    }
    else if (iVar2 == 1) {
      *(undefined4 *)(lVar6 + 0x10) = 0;
      if ((basic_game._32304_4_ != 1) && (uVar5 = *(uint *)(this + 8), 0 < (int)uVar5)) {
        plVar8 = *(long **)(this + 0x28);
        if (*(int *)(*plVar8 + 8) == 0) {
          uVar1 = 0;
          do {
            uVar1 = uVar1 + 1;
            if (uVar1 == uVar5) goto LAB_00fe8150;
          } while (*(int *)((ulong)(uVar1 & 0xf) * 0x94c0 + plVar8[uVar1 >> 4] + 8) == 0);
          local_44 = uVar1;
          if ((int)uVar5 <= (int)uVar1) goto LAB_00fe8150;
        }
        else {
          local_44 = 0;
        }
        while( true ) {
          pAVar7 = (Agent *)((ulong)(local_44 & 0xf) * 0x94c0 + plVar8[local_44 >> 4]);
          uVar5 = *(uint *)(pAVar7 + 0x984);
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar5) {
              uVar5 = 7;
            }
          }
          else if (0xfa < uVar5) {
            uVar5 = 0xfa;
          }
          if (((uVar5 == (uint)uVar3) && (iVar2 = Agent::get_class(pAVar7), iVar2 == *param_2)) &&
             ((lVar6 = (ulong)(local_44 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(local_44 >> 4) * 8),
              *(int *)(lVar6 + 0x2c) == 0 && (*(int *)(lVar6 + 0x34) == 1)))) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            *(long *)(lVar6 + 0x8bb0) =
                 (&rgl_cur_msec)[*(int *)(lVar6 + 0x8ba8)] -
                 (long)(int)((0.3 - (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                            100000.0);
          }
          rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(this + 8),(int *)&local_44);
          if (*(int *)(this + 8) <= (int)local_44) break;
          uVar3 = (ulong)(uint)*param_1;
          plVar8 = *(long **)(this + 0x28);
        }
      }
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(lVar6 + 0x10) = 0;
    }
  }
LAB_00fe8150:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

