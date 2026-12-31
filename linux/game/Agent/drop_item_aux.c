// Agent::drop_item_aux(int const&, float const&)  Linux 0x10b5490

/* Agent::drop_item_aux(int const&, float const&) */

void __thiscall Agent::drop_item_aux(Agent *this,int *param_1,float *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_a0;
  int local_9c [2];
  float local_94;
  rglQuad *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_88 = *(undefined8 *)(this + 0x88);
  local_80 = *(undefined8 *)(this + 0x90);
  local_78 = *(undefined8 *)(this + 0x98);
  local_70 = *(undefined8 *)(this + 0xa0);
  local_68 = *(undefined8 *)(this + 0xa8);
  local_60 = *(undefined8 *)(this + 0xb0);
  local_58 = *(undefined8 *)(this + 0xb8);
  local_50 = *(undefined8 *)(this + 0xc0);
  rglScene::get_ground_height_at(*(rglScene **)cur_mission,(rglVec3 *)&local_58,&local_a0,&local_90)
  ;
  local_a0 = local_a0 + 0.1;
  fVar14 = *param_2;
  local_50._0_4_ = local_a0;
  if (0.0 < fVar14) {
    uVar5 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar5 * 0x343fd + 0x269ec3;
    fVar13 = (float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    fVar12 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    fVar11 = fVar13 * fVar13 + fVar12 * fVar12 + 0.0;
    fVar15 = SQRT(fVar11);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar11);
      fVar14 = *param_2;
    }
    fVar11 = 0.0;
    if (1e-10 < fVar15) {
      fVar15 = 1.0 / fVar15;
      fVar12 = fVar12 * fVar15;
      fVar13 = fVar13 * fVar15;
      fVar11 = fVar15 * 0.0;
    }
    else {
      fVar13 = 1.0;
      fVar12 = fVar11;
    }
    if (fVar14 != 1.0) {
      fVar12 = fVar12 * fVar14;
      fVar13 = fVar13 * fVar14;
      fVar11 = fVar11 * fVar14;
    }
    local_50._0_4_ = fVar11 + (float)local_50;
    local_58 = CONCAT44(fVar13 + local_58._4_4_,fVar12 + (float)local_58);
  }
  local_9c[0] = -1;
  local_9c[1] = 6;
  local_94 = (float)(int)module_ini_options._340_4_;
  iVar4 = Mission::add_mission_object
                    (cur_mission,local_9c + 1,(int *)(this + (long)*param_1 * 8 + 0x9a4),
                     (int *)(this + (long)*param_1 * 8 + 0x9a8),(rglMatrix_frame *)&local_88,
                     local_9c,&local_94);
  if (basic_game._32304_4_ != 1) {
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    lVar7 = (long)*param_1;
    basic_game._2000_8_ = SEXT48(iVar4);
    basic_game._1992_8_ = SEXT48(*(int *)(this + lVar7 * 8 + 0x9a4));
    lVar8 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
    if (*(int *)(lVar8 + 0x1f0) < 1) goto LAB_010b588c;
    lVar7 = 0;
    iVar4 = 0;
    do {
      pfVar10 = (float *)(lVar7 + *(long *)(lVar8 + 0x1f8));
      fVar14 = pfVar10[3];
      if (fVar14 == 2.8026e-45) {
        if (pfVar10[2] <=
            (float)((&rgl_cur_msec)[(int)pfVar10[0x60]] - *(long *)(pfVar10 + 0x62)) / 100000.0) {
          pfVar10[3] = 0.0;
          *(undefined8 *)(pfVar10 + 0x5a) = (&rgl_cur_msec)[(int)pfVar10[0x58]];
          goto LAB_010b57c4;
        }
      }
      else if (fVar14 == 0.0) {
LAB_010b57c4:
        fVar14 = *pfVar10;
        if (fVar14 <= -0.1) {
          fVar12 = floorf(fVar14);
          iVar6 = (int)fVar12 + 1;
          if (fVar14 - fVar12 <= 0.5) {
            iVar6 = (int)fVar12;
          }
          if (iVar6 == -0x36) {
            cVar3 = Statement_block::run((Statement_block *)(pfVar10 + 4),-0x36);
            if (cVar3 == '\0') {
              fVar14 = pfVar10[3];
              goto LAB_010b5730;
            }
            uVar2 = (&rgl_cur_msec)[(int)pfVar10[0x60]];
            pfVar10[3] = 2.8026e-45;
            *(undefined8 *)(pfVar10 + 0x62) = uVar2;
            Statement_block::run((Statement_block *)(pfVar10 + 0x2e),-0x36);
          }
        }
      }
      else {
LAB_010b5730:
        if ((fVar14 == 1.4013e-45) &&
           (pfVar10[1] <=
            (float)((&rgl_cur_msec)[(int)pfVar10[0x5c]] - *(long *)(pfVar10 + 0x5e)) / 100000.0)) {
          uVar2 = (&rgl_cur_msec)[(int)pfVar10[0x60]];
          pfVar10[3] = 2.8026e-45;
          *(undefined8 *)(pfVar10 + 0x62) = uVar2;
          Statement_block::run((Statement_block *)(pfVar10 + 0x2e),-0x36);
        }
      }
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 400;
    } while (iVar4 < *(int *)(lVar8 + 0x1f0));
  }
  lVar7 = (long)*param_1;
LAB_010b588c:
  *(undefined4 *)(this + lVar7 * 8 + 0x9a4) = 0xffffffff;
  iVar4 = *(int *)(this + 0xa00);
  *(undefined4 *)(this + (long)*param_1 * 8 + 0x9a8) = 0;
  *(undefined4 *)(this + (long)*param_1 * 4 + 0xa14) = 0;
  iVar6 = *param_1;
  this[(long)iVar6 + 0x9f4] = (Agent)0x0;
  if ((((rgl_HLSL_mode != 0) && (-1 < iVar4)) &&
      (lVar7 = *(long *)(this + (long)(iVar4 + 9) * 8 + 0x870), lVar7 != 0)) &&
     (0 < *(int *)(lVar7 + 0xc0))) {
    puVar9 = (undefined8 *)(lVar7 + 0x48);
    puVar1 = (undefined8 *)(lVar7 + 0x60 + (ulong)(*(int *)(lVar7 + 0xc0) - 1) * 0x18);
    do {
      while( true ) {
        lVar7 = *(long *)*puVar9;
        *(undefined1 *)(lVar7 + 0x174) = 0;
        *(undefined4 *)(lVar7 + 0x164) = 0xffffffff;
        if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
        puVar9 = puVar9 + 3;
        *(undefined1 *)(lVar7 + 0x3c9) = 0;
        if (puVar1 == puVar9) goto LAB_010b595b;
      }
      puVar9 = puVar9 + 3;
    } while (puVar1 != puVar9);
LAB_010b595b:
    iVar6 = *param_1;
  }
  if (iVar4 == iVar6) {
    local_94 = -NAN;
    local_9c[1] = 0;
    set_wielded_item(this,local_9c + 1,(int *)&local_94);
    iVar6 = *param_1;
  }
  if (*(int *)(this + 0xa04) == iVar6) {
    local_94 = -NAN;
    local_9c[1] = 1;
    set_wielded_item(this,local_9c + 1,(int *)&local_94);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

