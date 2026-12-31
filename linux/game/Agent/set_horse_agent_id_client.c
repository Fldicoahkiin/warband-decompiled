// Agent::set_horse_agent_id_client(int const&, int const&, int const&, int const&)  Linux 0x109de10

/* Agent::set_horse_agent_id_client(int const&, int const&, int const&, int const&) */

void __thiscall
Agent::set_horse_agent_id_client(Agent *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  float fVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  float *pfVar8;
  long lVar9;
  int iVar10;
  long in_FS_OFFSET;
  float fVar11;
  int local_48 [2];
  long local_40;
  
  lVar6 = cur_mission;
  uVar5 = *param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(uint *)(this + 0x120);
  if (uVar1 == uVar5) goto LAB_0109df50;
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) &&
     (lVar9 = (ulong)(uVar1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
     *(int *)(lVar9 + 8) != 0)) {
    *(undefined4 *)(lVar9 + 0x9494) = 0;
    uVar5 = *param_1;
  }
  if (*(int *)(this + 0x2c) != 0) {
    *(uint *)(this + 0x120) = uVar5;
    goto LAB_0109df50;
  }
  if (uVar1 == 0xffffffff) {
    if (uVar5 == 0xffffffff) goto LAB_0109dead;
    iVar7 = *(int *)(this + 0xc);
    basic_game._1984_8_ = SEXT48(iVar7);
    basic_game._1992_8_ = SEXT48((int)uVar5);
    lVar9 = (long)*(int *)(lVar6 + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar9 + 0x1f0)) {
      lVar6 = 0;
      iVar7 = 0;
      do {
        pfVar8 = (float *)(lVar6 + *(long *)(lVar9 + 0x1f8));
        fVar4 = pfVar8[3];
        if (fVar4 == 2.8026e-45) {
          if (pfVar8[2] <=
              (float)((&rgl_cur_msec)[(int)pfVar8[0x60]] - *(long *)(pfVar8 + 0x62)) / 100000.0) {
            pfVar8[3] = 0.0;
            *(undefined8 *)(pfVar8 + 0x5a) = (&rgl_cur_msec)[(int)pfVar8[0x58]];
            goto LAB_0109e2fd;
          }
        }
        else if (fVar4 == 0.0) {
LAB_0109e2fd:
          fVar4 = *pfVar8;
          if (fVar4 <= -0.1) {
            fVar11 = floorf(fVar4);
            iVar10 = (int)fVar11 + 1;
            if (fVar4 - fVar11 <= 0.5) {
              iVar10 = (int)fVar11;
            }
            if (iVar10 == -0x37) {
              cVar3 = Statement_block::run((Statement_block *)(pfVar8 + 4),-0x37);
              if (cVar3 == '\0') {
                fVar4 = pfVar8[3];
                goto LAB_0109e248;
              }
              uVar2 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
              pfVar8[3] = 2.8026e-45;
              *(undefined8 *)(pfVar8 + 0x62) = uVar2;
              Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x37);
            }
          }
        }
        else {
LAB_0109e248:
          if (fVar4 == 1.4013e-45) {
            if (pfVar8[1] <=
                (float)((&rgl_cur_msec)[(int)pfVar8[0x5c]] - *(long *)(pfVar8 + 0x5e)) / 100000.0) {
              uVar2 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
              pfVar8[3] = 2.8026e-45;
              *(undefined8 *)(pfVar8 + 0x62) = uVar2;
              Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x37);
            }
          }
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 400;
      } while (iVar7 < *(int *)(lVar9 + 0x1f0));
      goto LAB_0109e1c8;
    }
LAB_0109deb0:
    *(uint *)(this + 0x120) = uVar5;
  }
  else {
    if (uVar5 != 0xffffffff) {
LAB_0109dead:
      iVar7 = *(int *)(this + 0xc);
      goto LAB_0109deb0;
    }
    iVar7 = *(int *)(this + 0xc);
    basic_game._1984_8_ = SEXT48(iVar7);
    lVar9 = (long)*(int *)(lVar6 + 0xc858) * 0x208 + mission_templates;
    basic_game._1992_8_ = (long)(int)uVar1;
    if (*(int *)(lVar9 + 0x1f0) < 1) goto LAB_0109deb0;
    lVar6 = 0;
    iVar7 = 0;
    do {
      pfVar8 = (float *)(lVar6 + *(long *)(lVar9 + 0x1f8));
      fVar4 = pfVar8[3];
      if (fVar4 == 2.8026e-45) {
        if (pfVar8[2] <=
            (float)((&rgl_cur_msec)[(int)pfVar8[0x60]] - *(long *)(pfVar8 + 0x62)) / 100000.0) {
          pfVar8[3] = 0.0;
          *(undefined8 *)(pfVar8 + 0x5a) = (&rgl_cur_msec)[(int)pfVar8[0x58]];
          goto LAB_0109e0a5;
        }
      }
      else if (fVar4 == 0.0) {
LAB_0109e0a5:
        fVar4 = *pfVar8;
        if (fVar4 <= -0.1) {
          fVar11 = floorf(fVar4);
          iVar10 = (int)fVar11 + 1;
          if (fVar4 - fVar11 <= 0.5) {
            iVar10 = (int)fVar11;
          }
          if (iVar10 == -0x38) {
            cVar3 = Statement_block::run((Statement_block *)(pfVar8 + 4),-0x38);
            if (cVar3 == '\0') {
              fVar4 = pfVar8[3];
              goto LAB_0109dff0;
            }
            uVar2 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
            pfVar8[3] = 2.8026e-45;
            *(undefined8 *)(pfVar8 + 0x62) = uVar2;
            Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x38);
          }
        }
      }
      else {
LAB_0109dff0:
        if (fVar4 == 1.4013e-45) {
          if (pfVar8[1] <=
              (float)((&rgl_cur_msec)[(int)pfVar8[0x5c]] - *(long *)(pfVar8 + 0x5e)) / 100000.0) {
            uVar2 = (&rgl_cur_msec)[(int)pfVar8[0x60]];
            pfVar8[3] = 2.8026e-45;
            *(undefined8 *)(pfVar8 + 0x62) = uVar2;
            Statement_block::run((Statement_block *)(pfVar8 + 0x2e),-0x38);
          }
        }
      }
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 400;
    } while (iVar7 < *(int *)(lVar9 + 0x1f0));
LAB_0109e1c8:
    *(int *)(this + 0x120) = *param_1;
    if (*(int *)(this + 0x2c) != 0) goto LAB_0109df50;
    iVar7 = *(int *)(this + 0xc);
    lVar6 = cur_mission;
  }
  if ((iVar7 == *(int *)(lVar6 + 0xd0)) || (*(int *)(this + 0x3c) == DAT_03117f10)) {
    *(undefined4 *)(lVar6 + 0x53bd0) = 0;
    *(undefined4 *)(lVar6 + 0x53bd4) = 0;
    *(undefined4 *)(lVar6 + 0x59bd8) = 0;
    *(undefined4 *)(lVar6 + 0x59bdc) = 0;
  }
  *(undefined4 *)(this + 0x90a0) = 0;
  *(undefined4 *)(this + 0x909c) = 0;
  if (*(int *)(this + 0x34) == 1) {
    local_48[1] = 0xffffffdf;
    local_48[0] = 1;
    set_action_channel(this,local_48,local_48 + 1);
    if (*param_1 == -1) {
      local_48[1] = 0x8d;
    }
    else {
      local_48[1] = 0x8c;
    }
    local_48[0] = 0;
    set_action_channel(this,local_48,local_48 + 1);
    *(undefined4 *)(this + 0x9238) = 0;
    refresh_label_banner(this);
  }
LAB_0109df50:
  *(int *)(this + 0x68) = *param_2;
  *(int *)(this + 0x6c) = *param_3;
  *(int *)(this + 0x70) = *param_4;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

