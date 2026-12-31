// Agent::become_knocked_down(int const&)  Linux 0x109b990

/* Agent::become_knocked_down(int const&) */

void __thiscall Agent::become_knocked_down(Agent *this,int *param_1)

{
  undefined8 uVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  int local_48;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x2c) == 0) {
    if (this[0x138] != (Agent)0x0) {
      this[0x138] = (Agent)0x0;
    }
    if (*(int *)(this + 0x120) == -1) {
      local_44 = 0x1b8;
      local_48 = 0;
      set_action_channel(this,&local_48,&local_44);
      local_44 = 0x1b9;
      local_48 = 1;
      set_action_channel(this,&local_48,&local_44);
      *(uint *)(this + 0x134) = *(uint *)(this + 0x134) & 0xfffffffe;
      *(undefined4 *)(this + 0x150) = 0xffffffff;
      *(long *)(this + 0x148) = (&rgl_cur_msec)[*(int *)(this + 0x140)] + 60000;
      *(float *)(this + 0x9208) = *(float *)(this + 0x1c) * -0.6 + *(float *)(this + 0x9208);
      *(float *)(this + 0x9204) = *(float *)(this + 0x18) * -0.6 + *(float *)(this + 0x9204);
      *(float *)(this + 0x9200) = *(float *)(this + 0x14) * -0.6 + *(float *)(this + 0x9200);
    }
    else {
      local_44 = get_striked_action(this,0);
      local_48 = 1;
      set_action_channel(this,&local_48,&local_44);
    }
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    basic_game._1992_8_ = SEXT48(*param_1);
    basic_game._2000_8_ = 0;
    lVar6 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar6 + 0x1f0)) {
      lVar5 = 0;
      iVar4 = 0;
      do {
        pfVar3 = (float *)(lVar5 + *(long *)(lVar6 + 0x1f8));
        fVar9 = pfVar3[3];
        if (fVar9 == 2.8026e-45) {
          if (pfVar3[2] <=
              (float)((&rgl_cur_msec)[(int)pfVar3[0x60]] - *(long *)(pfVar3 + 0x62)) / 100000.0) {
            pfVar3[3] = 0.0;
            *(undefined8 *)(pfVar3 + 0x5a) = (&rgl_cur_msec)[(int)pfVar3[0x58]];
            goto LAB_0109baf5;
          }
        }
        else if (fVar9 == 0.0) {
LAB_0109baf5:
          fVar9 = *pfVar3;
          if (fVar9 <= -0.1) {
            fVar8 = floorf(fVar9);
            iVar7 = (int)fVar8 + 1;
            if (fVar9 - fVar8 <= 0.5) {
              iVar7 = (int)fVar8;
            }
            if (iVar7 == -0x1b) {
              cVar2 = Statement_block::run((Statement_block *)(pfVar3 + 4),-0x1b);
              if (cVar2 == '\0') {
                fVar9 = pfVar3[3];
                goto LAB_0109ba60;
              }
              uVar1 = (&rgl_cur_msec)[(int)pfVar3[0x60]];
              pfVar3[3] = 2.8026e-45;
              *(undefined8 *)(pfVar3 + 0x62) = uVar1;
              Statement_block::run((Statement_block *)(pfVar3 + 0x2e),-0x1b);
            }
          }
        }
        else {
LAB_0109ba60:
          if (fVar9 == 1.4013e-45) {
            if (pfVar3[1] <=
                (float)((&rgl_cur_msec)[(int)pfVar3[0x5c]] - *(long *)(pfVar3 + 0x5e)) / 100000.0) {
              uVar1 = (&rgl_cur_msec)[(int)pfVar3[0x60]];
              pfVar3[3] = 2.8026e-45;
              *(undefined8 *)(pfVar3 + 0x62) = uVar1;
              Statement_block::run((Statement_block *)(pfVar3 + 0x2e),-0x1b);
            }
          }
        }
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 400;
      } while (iVar4 < *(int *)(lVar6 + 0x1f0));
    }
  }
  *(float *)(this + 0x92a8) = *(float *)(this + 0x92a4);
  fVar9 = ceilf(*(float *)(this + 0x92a4));
  *(int *)(this + 0x92ac) = (int)fVar9;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

