// Mission::register_blow_to_agent(int const&, int const&, Blow&)  Linux 0xfe4a90

/* Mission::register_blow_to_agent(int const&, int const&, Blow&) */

float __thiscall
Mission::register_blow_to_agent(Mission *this,int *param_1,int *param_2,Blow *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  Agent *this_00;
  Agent *this_01;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  bool local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *param_1;
  this_00 = (Agent *)((ulong)(*param_2 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_2 >> 4) * 8));
  if ((int)uVar1 < 0) {
LAB_00fe4b28:
    local_31 = true;
    Agent::register_blow(this_00,param_3,&local_31);
    fVar5 = *(float *)(param_3 + 0x44);
  }
  else {
    cVar2 = Agent::is_friend((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8)),
                             this_00);
    if (cVar2 == '\0') {
      uVar1 = *param_1;
      if ((((int)uVar1 < 0) ||
          (cVar2 = Agent::is_enemy((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(this + 0x28) +
                                                     (ulong)(uVar1 >> 4) * 8)),this_00),
          cVar2 != '\0')) ||
         (((*(byte *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130) & 2) != 0
          && (*(int *)(this_00 + 0x2c) == 1)))) goto LAB_00fe4b28;
    }
    else {
      this_01 = (Agent *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8));
      if ((module_ini_options._420_4_ == 0) || (*(int *)(this_01 + 0x2a8) != 1)) {
        if (basic_game._32304_4_ == 0) goto LAB_00fe4b28;
        if ((DAT_044de7c8 == 1) && (*(char *)(cur_mission + 0xdbcc) == '\0')) {
          Agent::compute_blow_damage(this_00,param_3);
          fVar7 = *(float *)(param_3 + 0x44);
          fVar5 = 0.0;
          if (0 < DAT_044de7cc) {
            if (DAT_044de7cc < 100) {
              fVar6 = (float)DAT_044de7cc * 0.01;
              if (0.0 <= fVar6) {
                fVar5 = (float)(-(uint)(500.0 <= fVar6) & 0x43fa0000 |
                               ~-(uint)(500.0 <= fVar6) & (uint)fVar6);
              }
              *(float *)(param_3 + 0x44) = fVar5 * fVar7;
            }
            local_31 = false;
            Agent::register_blow(this_00,param_3,&local_31);
            fVar5 = *(float *)(param_3 + 0x44);
          }
          iVar3 = DAT_044de7d0;
          *(float *)(param_3 + 0x44) = fVar7;
          if (0 < iVar3) {
            *(undefined4 *)(param_3 + 0x38) = 0;
            if (*(Missile **)(param_3 + 0x58) != (Missile *)0x0) {
              if (DAT_044de7cc == 0) {
                Missile::stick_make_invisible(*(Missile **)(param_3 + 0x58));
                iVar3 = DAT_044de7d0;
              }
              *(undefined8 *)(param_3 + 0x58) = 0;
            }
            if (iVar3 < 100) {
              fVar6 = 0.0;
              fVar7 = (float)iVar3 * 0.01;
              if (0.0 <= fVar7) {
                fVar6 = (float)(-(uint)(500.0 <= fVar7) & 0x43fa0000 |
                               ~-(uint)(500.0 <= fVar7) & (uint)fVar7);
              }
              *(float *)(param_3 + 0x44) = fVar6 * *(float *)(param_3 + 0x44);
            }
            if (*(int *)(this_00 + 0x2c) == 1) {
              uVar1 = *(uint *)(this_01 + 0x120);
              if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
                lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0;
                if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8) + 8
                            + lVar4) != 0) {
                  local_31 = false;
                  Agent::register_blow
                            ((Agent *)(lVar4 + *(long *)(*(long *)(this + 0x28) +
                                                        (ulong)(uVar1 >> 4) * 8)),param_3,&local_31)
                  ;
                  goto LAB_00fe4b42;
                }
              }
              *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) * 0.1;
            }
            local_31 = false;
            Agent::register_blow(this_01,param_3,&local_31);
          }
          goto LAB_00fe4b42;
        }
      }
    }
    fVar5 = 0.0;
  }
LAB_00fe4b42:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar5;
}

