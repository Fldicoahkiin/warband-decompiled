// Agent::issue_order(int)  Linux 0x109c160

/* Agent::issue_order(int) */

void __thiscall Agent::issue_order(Agent *this,int param_1)

{
  undefined8 uVar1;
  char cVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  float fVar9;
  int local_2c;
  
  local_2c = param_1;
  Mission::issue_order_to_group(cur_mission,(int *)(this + 0xc),&local_2c);
  basic_game._1984_8_ = SEXT48(local_2c);
  basic_game._1992_8_ = SEXT48(*(int *)(this + 0xc));
  lVar7 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
  if (0 < *(int *)(lVar7 + 0x1f0)) {
    lVar6 = 0;
    iVar5 = 0;
    do {
      pfVar4 = (float *)(lVar6 + *(long *)(lVar7 + 0x1f8));
      fVar3 = pfVar4[3];
      if (fVar3 == 2.8026e-45) {
        if (pfVar4[2] <=
            (float)((&rgl_cur_msec)[(int)pfVar4[0x60]] - *(long *)(pfVar4 + 0x62)) / 100000.0) {
          pfVar4[3] = 0.0;
          *(undefined8 *)(pfVar4 + 0x5a) = (&rgl_cur_msec)[(int)pfVar4[0x58]];
          goto LAB_0109c271;
        }
      }
      else if (fVar3 == 0.0) {
LAB_0109c271:
        fVar3 = *pfVar4;
        if (fVar3 <= -0.1) {
          fVar9 = floorf(fVar3);
          iVar8 = (int)fVar9 + 1;
          if (fVar3 - fVar9 <= 0.5) {
            iVar8 = (int)fVar9;
          }
          if (iVar8 == -0x47) {
            cVar2 = Statement_block::run((Statement_block *)(pfVar4 + 4),-0x47);
            if (cVar2 == '\0') {
              fVar3 = pfVar4[3];
              goto LAB_0109c1e0;
            }
            uVar1 = (&rgl_cur_msec)[(int)pfVar4[0x60]];
            pfVar4[3] = 2.8026e-45;
            *(undefined8 *)(pfVar4 + 0x62) = uVar1;
            Statement_block::run((Statement_block *)(pfVar4 + 0x2e),-0x47);
          }
        }
      }
      else {
LAB_0109c1e0:
        if (fVar3 == 1.4013e-45) {
          if (pfVar4[1] <=
              (float)((&rgl_cur_msec)[(int)pfVar4[0x5c]] - *(long *)(pfVar4 + 0x5e)) / 100000.0) {
            uVar1 = (&rgl_cur_msec)[(int)pfVar4[0x60]];
            pfVar4[3] = 2.8026e-45;
            *(undefined8 *)(pfVar4 + 0x62) = uVar1;
            Statement_block::run((Statement_block *)(pfVar4 + 0x2e),-0x47);
          }
        }
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 400;
    } while (iVar5 < *(int *)(lVar7 + 0x1f0));
  }
  return;
}

