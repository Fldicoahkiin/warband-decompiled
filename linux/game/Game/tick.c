// Game::tick(float)  Linux 0xfba850

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game::tick(float) */

void __thiscall Game::tick(Game *this,float param_1)

{
  rglHash_vector<Party> *prVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  Party *pPVar6;
  float *pfVar7;
  undefined8 *puVar8;
  rglString *prVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  Trigger *this_00;
  long lVar18;
  long lVar19;
  uint uVar20;
  long in_FS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_ec;
  bool local_cd;
  uint local_cc;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x754] != (Game)0x0) {
    *(undefined4 *)(this + 0x164e4) = 0;
    goto LAB_00fbad21;
  }
  if ((this[0x14308] != (Game)0x0) || (0.0 < *(float *)(this + 0x14448))) {
    _DAT_019dcd14 = 10.0;
    if (*(int *)(this + 0x14454) != 0) {
      _DAT_019dcd14 = (float)*(int *)(this + 0x14454);
    }
    _DAT_019dcd14 = param_1 * (float)module_ini_options._164_4_ * _DAT_019dcd14;
    iVar15 = 0x10001;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    *(float *)(this + 0x14448) = *(float *)(this + 0x14448) - _DAT_019dcd14;
  }
  else if (*(int *)(this + 0x1430c) == 0) {
LAB_00fbb22e:
    *(undefined4 *)(this + 0x164e4) = 0;
    rgl_delta_msec._8_8_ = 0;
    iVar15 = 1;
    _DAT_019dcd14 = 0.0;
  }
  else if (*(int *)(this + 0x1430c) == 2) {
    _DAT_019dcd14 = param_1 * (float)module_ini_options._164_4_;
    bVar21 = DAT_0449e314 == 0;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    if ((bVar21) && (DAT_0449e514 == 0)) {
      iVar15 = 1;
      rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    }
    else {
      _DAT_019dcd14 = _DAT_019dcd14 * 10.0;
      iVar15 = 1;
      *(float *)(this + 0x164e4) = _DAT_019dcd14;
      rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    }
  }
  else {
    prVar1 = (rglHash_vector<Party> *)(this + 0x870);
    lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    lVar10 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    fVar27 = *(float *)(lVar10 + 0x14c) - *(float *)(lVar19 + 0x354);
    fVar22 = *(float *)(lVar10 + 0x148) - *(float *)(lVar19 + 0x350);
    fVar27 = fVar27 * fVar27 + fVar22 * fVar22;
    fVar22 = SQRT(fVar27);
    if (NAN(fVar22)) {
      fVar22 = sqrtf(fVar27);
    }
    if (fVar22 == 0.0) {
      lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
      if (((*(int *)(lVar19 + 0x300) == 10) &&
          (lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738)),
          *(uint *)(lVar19 + 0x304) < *(uint *)(this + 0x14160))) &&
         (iVar15 = FUN_00ebaf00(prVar1), iVar15 != 0)) {
        lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
        lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar19 + 0x304));
        if ((*(int *)(lVar19 + 0x2a8) < 0) && ((*(ulong *)(lVar19 + 600) & 0x1080100) == 0)) {
          lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
          lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar19 + 0x304));
          if (((*(byte *)(lVar19 + 0x25b) & 1) == 0) &&
             (0.25 <= (float)((&rgl_cur_msec)[*(int *)(lVar19 + 0x53a8)] -
                             *(long *)(lVar19 + 0x53b0)) / 100000.0)) {
            lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
            lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar19 + 0x304));
            if (*(int *)(lVar19 + 0x300) != 8) goto LAB_00fbb307;
          }
        }
      }
      goto LAB_00fbb22e;
    }
LAB_00fbb307:
    _DAT_019dcd14 = param_1 * (float)module_ini_options._164_4_;
    iVar15 = 1;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
  }
  *(undefined4 *)(this + 0x14470) = 0;
  DAT_040ff1a8 = DAT_040ff1a8 + rgl_delta_msec._8_8_;
  lVar19 = 0;
  iVar14 = 0;
  Simple_trigger_list::tick((Simple_trigger_list *)(this + 0x14190),iVar15);
  if (0 < *(int *)(this + 0x14178)) {
    do {
      this_00 = (Trigger *)(lVar19 + *(long *)(this + 0x14180));
      iVar14 = iVar14 + 1;
      lVar19 = lVar19 + 400;
      Trigger::tick(this_00,iVar15);
    } while (iVar14 < *(int *)(this + 0x14178));
  }
  if (((module_ini_options._364_4_ == 0) &&
      (*(int *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) + 0x1050) == -1))
     && (1.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x19bb0)] - *(long *)(this + 0x19bb8)) /
               100000.0)) {
    *(long *)(this + 0x19bb8) = (&rgl_cur_msec)[*(int *)(this + 0x19bb0)] + 200000;
    local_cc = 0xffdd4444;
    rglString::rglString(local_c8,"ui_party_has_nothing_to_eat");
                    /* try { // try from 00fbb1b0 to 00fbb1d3 has its CatchHandler @ 00fbb4a1 */
    prVar9 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_c8)
    ;
    local_cd = false;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,prVar9,(int *)&local_cc,&local_cd);
    rglString::~rglString(local_c8);
  }
  prVar1 = (rglHash_vector<Party> *)(this + 0x870);
  lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
  *(undefined1 *)(lVar19 + 0x288) = 1;
  fVar22 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) / 100000.0
  ;
  if (*(int *)(this + 0x14498) < (int)fVar22) {
    change_hour(this);
    *(int *)(this + 0x14498) = (int)fVar22;
    fVar22 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) /
             100000.0;
  }
  if (*(int *)(this + 0x1449c) < (int)(fVar22 / 24.0)) {
    change_day(this);
    *(int *)(this + 0x1449c) = (int)(fVar22 / 24.0);
    fVar22 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) /
             100000.0;
  }
  if (*(int *)(this + 0x144a0) < (int)(fVar22 / 168.0)) {
    *(int *)(this + 0x144a0) = (int)(fVar22 / 168.0);
  }
  if (*(int *)(this + 0x144a4) < (int)(fVar22 / 720.0)) {
    *(int *)(this + 0x144a4) = (int)(fVar22 / 720.0);
  }
  if (*(int *)(this + 0x144a8) < (int)(fVar22 / 8640.0)) {
    *(int *)(this + 0x144a8) = (int)(fVar22 / 8640.0);
  }
  fVar22 = *(float *)(this + 0x164e4);
  iVar15 = (-(uint)(this[0x755] == (Game)0x0) & 0xffffffa6) + 100;
  if (1e-08 < fVar22) {
    lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    uVar5 = module_ini_options._172_4_;
    fVar27 = *(float *)(lVar19 + 0x148);
    fVar2 = *(float *)(lVar19 + 0x14c);
    fVar3 = *(float *)(lVar19 + 0x150);
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar14 = Party::get_skill_level(pPVar6,0x10);
    local_ec = ((float)iVar14 * 0.125 + 1.0) * (float)uVar5;
    fVar23 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    if ((fVar23 < 4.0) || (20.0 <= fVar23)) {
      local_ec = local_ec * 0.3;
    }
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar14 = Party::get_skill_level(pPVar6,0x10);
    fVar23 = -0.1;
    if (iVar14 != 0) {
      fVar23 = local_ec * local_ec;
    }
    pfVar4 = *(float **)(this + 0x14240);
    for (pfVar7 = *(float **)(this + 0x14238); pfVar7 < pfVar4; pfVar7 = pfVar7 + 0x17) {
      pfVar7[5] = pfVar7[5] + fVar22;
      if ((((uint)pfVar7[6] & 0x20000000) == 0) &&
         (fVar25 = pfVar7[1] - fVar2, fVar26 = *pfVar7 - fVar27, fVar24 = pfVar7[2] - fVar3,
         fVar24 * fVar24 + fVar25 * fVar25 + fVar26 * fVar26 < fVar23)) {
        pfVar7[6] = (float)((uint)pfVar7[6] | 0x20000000);
      }
    }
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar14 = Party::get_skill_level(pPVar6,0x10);
    lVar19 = *(long *)(this + 0x14240);
    lVar10 = *(long *)(this + 0x14238);
    lVar18 = (lVar19 - lVar10 >> 2) * -0x2c8590b21642c859;
    iVar17 = (int)lVar18 + -1;
    if (-1 < iVar17) {
      iVar11 = 0;
      do {
        while (puVar8 = (undefined8 *)((long)iVar11 * 0x5c + lVar10),
              *(float *)((long)puVar8 + 0x14) <=
              (float)(ushort)((*(ushort *)((long)puVar8 + 0x1a) & 0xf) + 0x10) * 0.03125 *
              ((float)iVar14 + 8.0)) {
          iVar11 = iVar11 + 1;
          if (iVar17 < iVar11) goto LAB_00fbb0a6;
        }
        lVar12 = (long)iVar17;
        iVar17 = iVar17 + -1;
        puVar13 = (undefined8 *)(lVar12 * 0x5c + lVar10);
        *puVar8 = *puVar13;
        puVar8[1] = puVar13[1];
        puVar8[2] = puVar13[2];
        puVar8[3] = puVar13[3];
        puVar8[4] = puVar13[4];
        puVar8[5] = puVar13[5];
        puVar8[6] = puVar13[6];
        puVar8[7] = puVar13[7];
        puVar8[8] = puVar13[8];
        puVar8[9] = puVar13[9];
        puVar8[10] = puVar13[10];
        *(undefined4 *)(puVar8 + 0xb) = *(undefined4 *)(puVar13 + 0xb);
      } while (iVar11 <= iVar17);
    }
LAB_00fbb0a6:
    if (((ulong)(long)iVar17 < lVar18 - 1U) &&
       (lVar10 = (long)(iVar17 + 1) * 0x5c + lVar10, lVar19 != lVar10)) {
      *(long *)(this + 0x14240) = lVar10;
    }
    tick(float)::last_operations_updated = '\0';
    tick(float)::track_update_counter = tick(float)::track_update_counter + 1;
    if (tick(float)::track_update_counter <= iVar15) {
      if (iVar15 == tick(float)::track_update_counter) goto LAB_00fbb1e3;
      goto LAB_00fbb1f2;
    }
    tick(float)::track_update_counter = 0;
    fVar22 = *(float *)(this + 0x164e4);
  }
  else if (tick(float)::last_operations_updated == '\0') {
LAB_00fbb1e3:
    update_track_mesh(this);
    tick(float)::last_operations_updated = '\x01';
LAB_00fbb1f2:
    fVar22 = *(float *)(this + 0x164e4);
  }
  update_opacities(this,fVar22);
  local_cc = rglHash_vector<Party>::first(prVar1);
  if (local_cc < *(uint *)(this + 0x14160)) {
    uVar20 = 0xffffffff;
    do {
      pPVar6 = (Party *)rglHash_vector<Party>::operator[](prVar1,local_cc);
      Party::tick(pPVar6,*(float *)(this + 0x164e4));
      if ((*(int *)(pPVar6 + 0x300) == 8) && (((byte)pPVar6[0x25a] & 2) != 0)) {
        uVar20 = local_cc;
      }
      rglHash_vector<Party>::next(prVar1,(int *)&local_cc);
    } while (local_cc < *(uint *)(this + 0x14160));
    if (-1 < (int)uVar20) {
      remove_party(this,uVar20);
    }
  }
  uVar20 = *(uint *)(this + 0x830);
  if (0 < (int)uVar20) {
    uVar16 = 0;
    iVar15 = *(int *)(**(long **)(this + 0x850) + 8);
    while (iVar15 == 0) {
      uVar16 = uVar16 + 1;
      if (uVar16 == uVar20) goto LAB_00fbac3a;
      iVar15 = *(int *)((ulong)(uVar16 & 0xf) * 0x130 + (*(long **)(this + 0x850))[uVar16 >> 4] + 8)
      ;
    }
    while ((int)uVar16 < (int)uVar20) {
      uVar16 = uVar16 + 1;
      Map_event::tick(*(float *)(this + 0x164e4));
      uVar20 = *(uint *)(this + 0x830);
      if ((int)uVar16 < (int)uVar20) {
        while (*(int *)((ulong)(uVar16 & 0xf) * 0x130 +
                        *(long *)(*(long *)(this + 0x850) + (ulong)(uVar16 >> 4) * 8) + 8) == 0) {
          uVar16 = uVar16 + 1;
          if (uVar20 == uVar16) goto LAB_00fbac3a;
        }
      }
    }
  }
LAB_00fbac3a:
  rglScene::tick((rglScene *)basic_game._31976_8_,rgl_dt);
  if ((((rgl_config._208_4_ != 0) && (DAT_0449e2f0 != 0)) && (_DAT_0449e6f0 == 0)) &&
     (DAT_0449e314 != 0)) {
    this[0x755] = (Game)((byte)this[0x755] ^ 1);
  }
  update_sun(this);
  update_water();
  if ((this[0x14308] != (Game)0x0) &&
     (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x142e8)] - *(long *)(this + 0x142f0)) /
             100000.0)) {
    this[0x14308] = (Game)0x0;
    lVar19 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    *(ulong *)(lVar19 + 600) = *(ulong *)(lVar19 + 600) & 0xfffffffffffffeff;
    rglString::rglString(local_c8,"");
                    /* try { // try from 00fbacfe to 00fbad11 has its CatchHandler @ 00fbb4ab */
    rglString::operator=((rglString *)(this + 0x143a8),local_c8);
    rglString::operator=((rglString *)(this + 0x14310),(rglString *)(this + 0x14250));
    this[0x14440] = (Game)0x1;
    rglString::~rglString(local_c8);
  }
LAB_00fbad21:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

