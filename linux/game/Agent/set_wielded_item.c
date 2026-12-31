// Agent::set_wielded_item(int const&, int const&)  Linux 0x10a3ef0

/* Agent::set_wielded_item(int const&, int const&) */

void __thiscall Agent::set_wielded_item(Agent *this,int *param_1,int *param_2)

{
  undefined8 uVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  
  lVar5 = (long)*param_1;
  iVar7 = *param_2;
  iVar4 = *(int *)(this + lVar5 * 4 + 0xa00);
  if (iVar4 != iVar7) {
    if ((-1 < iVar4) && (iVar4 = *(int *)(this + (long)iVar4 * 8 + 0x9a4), -1 < iVar4)) {
      basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
      lVar8 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
      basic_game._1992_8_ = (long)iVar4;
      if (0 < *(int *)(lVar8 + 0x1f0)) {
        lVar5 = 0;
        iVar7 = 0;
        do {
          pfVar6 = (float *)(lVar5 + *(long *)(lVar8 + 0x1f8));
          fVar3 = pfVar6[3];
          if (fVar3 == 2.8026e-45) {
            if (pfVar6[2] <=
                (float)((&rgl_cur_msec)[(int)pfVar6[0x60]] - *(long *)(pfVar6 + 0x62)) / 100000.0) {
              pfVar6[3] = 0.0;
              *(undefined8 *)(pfVar6 + 0x5a) = (&rgl_cur_msec)[(int)pfVar6[0x58]];
              goto LAB_010a4015;
            }
          }
          else if (fVar3 == 0.0) {
LAB_010a4015:
            fVar3 = *pfVar6;
            if (fVar3 <= -0.1) {
              fVar9 = floorf(fVar3);
              iVar4 = (int)fVar9 + 1;
              if (fVar3 - fVar9 <= 0.5) {
                iVar4 = (int)fVar9;
              }
              if (iVar4 == -0x3a) {
                cVar2 = Statement_block::run((Statement_block *)(pfVar6 + 4),-0x3a);
                if (cVar2 == '\0') {
                  fVar3 = pfVar6[3];
                  goto LAB_010a3f80;
                }
                uVar1 = (&rgl_cur_msec)[(int)pfVar6[0x60]];
                pfVar6[3] = 2.8026e-45;
                *(undefined8 *)(pfVar6 + 0x62) = uVar1;
                Statement_block::run((Statement_block *)(pfVar6 + 0x2e),-0x3a);
              }
            }
          }
          else {
LAB_010a3f80:
            if ((fVar3 == 1.4013e-45) &&
               (pfVar6[1] <=
                (float)((&rgl_cur_msec)[(int)pfVar6[0x5c]] - *(long *)(pfVar6 + 0x5e)) / 100000.0))
            {
              uVar1 = (&rgl_cur_msec)[(int)pfVar6[0x60]];
              pfVar6[3] = 2.8026e-45;
              *(undefined8 *)(pfVar6 + 0x62) = uVar1;
              Statement_block::run((Statement_block *)(pfVar6 + 0x2e),-0x3a);
            }
          }
          iVar7 = iVar7 + 1;
          lVar5 = lVar5 + 400;
        } while (iVar7 < *(int *)(lVar8 + 0x1f0));
        lVar5 = (long)*param_1;
        iVar7 = *param_2;
      }
    }
    *(int *)(this + lVar5 * 4 + 0xa00) = iVar7;
    if ((-1 < *(int *)(this + (long)*param_1 * 4 + 0xa00)) &&
       (iVar7 = *(int *)(this + (long)*(int *)(this + (long)*param_1 * 4 + 0xa00) * 8 + 0x9a4),
       -1 < iVar7)) {
      basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
      lVar5 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
      basic_game._1992_8_ = (long)iVar7;
      if (0 < *(int *)(lVar5 + 0x1f0)) {
        lVar8 = 0;
        iVar7 = 0;
        do {
          pfVar6 = (float *)(lVar8 + *(long *)(lVar5 + 0x1f8));
          fVar3 = pfVar6[3];
          if (fVar3 == 2.8026e-45) {
            if (pfVar6[2] <=
                (float)((&rgl_cur_msec)[(int)pfVar6[0x60]] - *(long *)(pfVar6 + 0x62)) / 100000.0) {
              pfVar6[3] = 0.0;
              *(undefined8 *)(pfVar6 + 0x5a) = (&rgl_cur_msec)[(int)pfVar6[0x58]];
              goto LAB_010a418d;
            }
          }
          else if (fVar3 == 0.0) {
LAB_010a418d:
            fVar3 = *pfVar6;
            if (fVar3 <= -0.1) {
              fVar9 = floorf(fVar3);
              iVar4 = (int)fVar9 + 1;
              if (fVar3 - fVar9 <= 0.5) {
                iVar4 = (int)fVar9;
              }
              if (iVar4 == -0x39) {
                cVar2 = Statement_block::run((Statement_block *)(pfVar6 + 4),-0x39);
                if (cVar2 == '\0') {
                  fVar3 = pfVar6[3];
                  goto LAB_010a4100;
                }
                uVar1 = (&rgl_cur_msec)[(int)pfVar6[0x60]];
                pfVar6[3] = 2.8026e-45;
                *(undefined8 *)(pfVar6 + 0x62) = uVar1;
                Statement_block::run((Statement_block *)(pfVar6 + 0x2e),-0x39);
              }
            }
          }
          else {
LAB_010a4100:
            if ((fVar3 == 1.4013e-45) &&
               (pfVar6[1] <=
                (float)((&rgl_cur_msec)[(int)pfVar6[0x5c]] - *(long *)(pfVar6 + 0x5e)) / 100000.0))
            {
              uVar1 = (&rgl_cur_msec)[(int)pfVar6[0x60]];
              pfVar6[3] = 2.8026e-45;
              *(undefined8 *)(pfVar6 + 0x62) = uVar1;
              Statement_block::run((Statement_block *)(pfVar6 + 0x2e),-0x39);
            }
          }
          iVar7 = iVar7 + 1;
          lVar8 = lVar8 + 400;
        } while (iVar7 < *(int *)(lVar5 + 0x1f0));
      }
    }
  }
  return;
}

