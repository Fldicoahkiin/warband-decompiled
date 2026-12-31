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
  uint uVar6;
  Party *pPVar7;
  float *pfVar8;
  undefined8 *puVar9;
  rglString *prVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  Trigger *this_00;
  long lVar20;
  long lVar21;
  long in_FS_OFFSET;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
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
    iVar17 = 0x10001;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    *(float *)(this + 0x14448) = *(float *)(this + 0x14448) - _DAT_019dcd14;
  }
  else if (*(int *)(this + 0x1430c) == 0) {
LAB_00fbb22e:
    *(undefined4 *)(this + 0x164e4) = 0;
    rgl_delta_msec._8_8_ = 0;
    iVar17 = 1;
    _DAT_019dcd14 = 0.0;
  }
  else if (*(int *)(this + 0x1430c) == 2) {
    _DAT_019dcd14 = param_1 * (float)module_ini_options._164_4_;
    bVar22 = DAT_0449e314 == 0;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    if ((bVar22) && (DAT_0449e514 == 0)) {
      iVar17 = 1;
      rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    }
    else {
      _DAT_019dcd14 = _DAT_019dcd14 * 10.0;
      iVar17 = 1;
      *(float *)(this + 0x164e4) = _DAT_019dcd14;
      rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
    }
  }
  else {
    prVar1 = (rglHash_vector<Party> *)(this + 0x870);
    lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    lVar11 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    fVar28 = *(float *)(lVar11 + 0x14c) - *(float *)(lVar21 + 0x354);
    fVar23 = *(float *)(lVar11 + 0x148) - *(float *)(lVar21 + 0x350);
    fVar28 = fVar28 * fVar28 + fVar23 * fVar23;
    fVar23 = SQRT(fVar28);
    if (NAN(fVar23)) {
      fVar23 = sqrtf(fVar28);
    }
    if (fVar23 == 0.0) {
      lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
      if (((*(int *)(lVar21 + 0x300) == 10) &&
          (lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738)),
          *(uint *)(lVar21 + 0x304) < *(uint *)(this + 0x14160))) &&
         (iVar17 = FUN_00ebaf00(prVar1), iVar17 != 0)) {
        lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
        lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar21 + 0x304));
        if ((*(int *)(lVar21 + 0x2a8) < 0) && ((*(ulong *)(lVar21 + 600) & 0x1080100) == 0)) {
          lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
          lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar21 + 0x304));
          if (((*(byte *)(lVar21 + 0x25b) & 1) == 0) &&
             (0.25 <= (float)((&rgl_cur_msec)[*(int *)(lVar21 + 0x53a8)] -
                             *(long *)(lVar21 + 0x53b0)) / 100000.0)) {
            lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
            lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(lVar21 + 0x304));
            if (*(int *)(lVar21 + 0x300) != 8) goto LAB_00fbb307;
          }
        }
      }
      goto LAB_00fbb22e;
    }
LAB_00fbb307:
    _DAT_019dcd14 = param_1 * (float)module_ini_options._164_4_;
    iVar17 = 1;
    *(float *)(this + 0x164e4) = _DAT_019dcd14;
    rgl_delta_msec._8_8_ = (BADTYPE)(_DAT_019dcd14 * 100000.0);
  }
  *(undefined4 *)(this + 0x14470) = 0;
  DAT_040ff1a8 = DAT_040ff1a8 + rgl_delta_msec._8_8_;
  lVar21 = 0;
  iVar16 = 0;
  Simple_trigger_list::tick((Simple_trigger_list *)(this + 0x14190),iVar17);
  if (0 < *(int *)(this + 0x14178)) {
    do {
      this_00 = (Trigger *)(lVar21 + *(long *)(this + 0x14180));
      iVar16 = iVar16 + 1;
      lVar21 = lVar21 + 400;
      Trigger::tick(this_00,iVar17);
    } while (iVar16 < *(int *)(this + 0x14178));
  }
  if (((module_ini_options._364_4_ == 0) &&
      (*(int *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) + 0x1050) == -1))
     && (1.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x19bb0)] - *(long *)(this + 0x19bb8)) /
               100000.0)) {
    *(long *)(this + 0x19bb8) = (&rgl_cur_msec)[*(int *)(this + 0x19bb0)] + 200000;
    local_cc = 0xffdd4444;
    rglString::rglString(local_c8,"ui_party_has_nothing_to_eat");
                    /* try { // try from 00fbb1b0 to 00fbb1d3 has its CatchHandler @ 00fbb4a1 */
    prVar10 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_c8);
    local_cd = false;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,prVar10,(int *)&local_cc,&local_cd);
    rglString::~rglString(local_c8);
  }
  prVar1 = (rglHash_vector<Party> *)(this + 0x870);
  lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
  *(undefined1 *)(lVar21 + 0x288) = 1;
  fVar23 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) / 100000.0
  ;
  if (*(int *)(this + 0x14498) < (int)fVar23) {
    change_hour(this);
    *(int *)(this + 0x14498) = (int)fVar23;
    fVar23 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) /
             100000.0;
  }
  if (*(int *)(this + 0x1449c) < (int)(fVar23 / 24.0)) {
    change_day(this);
    *(int *)(this + 0x1449c) = (int)(fVar23 / 24.0);
    fVar23 = (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) /
             100000.0;
  }
  if (*(int *)(this + 0x144a0) < (int)(fVar23 / 168.0)) {
    *(int *)(this + 0x144a0) = (int)(fVar23 / 168.0);
  }
  if (*(int *)(this + 0x144a4) < (int)(fVar23 / 720.0)) {
    *(int *)(this + 0x144a4) = (int)(fVar23 / 720.0);
  }
  if (*(int *)(this + 0x144a8) < (int)(fVar23 / 8640.0)) {
    *(int *)(this + 0x144a8) = (int)(fVar23 / 8640.0);
  }
  fVar23 = *(float *)(this + 0x164e4);
  iVar17 = (-(uint)(this[0x755] == (Game)0x0) & 0xffffffa6) + 100;
  if (1e-08 < fVar23) {
    lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    uVar5 = module_ini_options._172_4_;
    fVar28 = *(float *)(lVar21 + 0x148);
    fVar2 = *(float *)(lVar21 + 0x14c);
    fVar3 = *(float *)(lVar21 + 0x150);
    pPVar7 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar16 = Party::get_skill_level(pPVar7,0x10);
    local_ec = ((float)iVar16 * 0.125 + 1.0) * (float)uVar5;
    fVar24 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    if ((fVar24 < 4.0) || (20.0 <= fVar24)) {
      local_ec = local_ec * 0.3;
    }
    pPVar7 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar16 = Party::get_skill_level(pPVar7,0x10);
    fVar24 = -0.1;
    if (iVar16 != 0) {
      fVar24 = local_ec * local_ec;
    }
    pfVar4 = *(float **)(this + 0x14240);
    for (pfVar8 = *(float **)(this + 0x14238); pfVar8 < pfVar4; pfVar8 = pfVar8 + 0x17) {
      pfVar8[5] = pfVar8[5] + fVar23;
      if ((((uint)pfVar8[6] & 0x20000000) == 0) &&
         (fVar26 = pfVar8[1] - fVar2, fVar27 = *pfVar8 - fVar28, fVar25 = pfVar8[2] - fVar3,
         fVar25 * fVar25 + fVar26 * fVar26 + fVar27 * fVar27 < fVar24)) {
        pfVar8[6] = (float)((uint)pfVar8[6] | 0x20000000);
      }
    }
    pPVar7 = (Party *)rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    iVar16 = Party::get_skill_level(pPVar7,0x10);
    lVar21 = *(long *)(this + 0x14240);
    lVar11 = *(long *)(this + 0x14238);
    lVar20 = (lVar21 - lVar11 >> 2) * -0x2c8590b21642c859;
    iVar19 = (int)lVar20 + -1;
    if (-1 < iVar19) {
      iVar12 = 0;
      do {
        while (puVar9 = (undefined8 *)((long)iVar12 * 0x5c + lVar11),
              *(float *)((long)puVar9 + 0x14) <=
              (float)(ushort)((*(ushort *)((long)puVar9 + 0x1a) & 0xf) + 0x10) * 0.03125 *
              ((float)iVar16 + 8.0)) {
          iVar12 = iVar12 + 1;
          if (iVar19 < iVar12) goto LAB_00fbb0a6;
        }
        lVar14 = (long)iVar19;
        iVar19 = iVar19 + -1;
        puVar15 = (undefined8 *)(lVar14 * 0x5c + lVar11);
        *puVar9 = *puVar15;
        puVar9[1] = puVar15[1];
        puVar9[2] = puVar15[2];
        puVar9[3] = puVar15[3];
        puVar9[4] = puVar15[4];
        puVar9[5] = puVar15[5];
        puVar9[6] = puVar15[6];
        puVar9[7] = puVar15[7];
        puVar9[8] = puVar15[8];
        puVar9[9] = puVar15[9];
        puVar9[10] = puVar15[10];
        *(undefined4 *)(puVar9 + 0xb) = *(undefined4 *)(puVar15 + 0xb);
      } while (iVar12 <= iVar19);
    }
LAB_00fbb0a6:
    if (((ulong)(long)iVar19 < lVar20 - 1U) &&
       (lVar11 = (long)(iVar19 + 1) * 0x5c + lVar11, lVar21 != lVar11)) {
      *(long *)(this + 0x14240) = lVar11;
    }
    tick(float)::last_operations_updated = '\0';
    tick(float)::track_update_counter = tick(float)::track_update_counter + 1;
    if (tick(float)::track_update_counter <= iVar17) {
      if (iVar17 == tick(float)::track_update_counter) goto LAB_00fbb1e3;
      goto LAB_00fbb1f2;
    }
    tick(float)::track_update_counter = 0;
    fVar23 = *(float *)(this + 0x164e4);
  }
  else if (tick(float)::last_operations_updated == '\0') {
LAB_00fbb1e3:
    update_track_mesh(this);
    tick(float)::last_operations_updated = '\x01';
LAB_00fbb1f2:
    fVar23 = *(float *)(this + 0x164e4);
  }
  update_opacities(this,fVar23);
  local_cc = rglHash_vector<Party>::first(prVar1);
  if (local_cc < *(uint *)(this + 0x14160)) {
    uVar6 = 0xffffffff;
    do {
      pPVar7 = (Party *)rglHash_vector<Party>::operator[](prVar1,local_cc);
      Party::tick(pPVar7,*(float *)(this + 0x164e4));
      if ((*(int *)(pPVar7 + 0x300) == 8) && (((byte)pPVar7[0x25a] & 2) != 0)) {
        uVar6 = local_cc;
      }
      rglHash_vector<Party>::next(prVar1,(int *)&local_cc);
    } while (local_cc < *(uint *)(this + 0x14160));
    if (-1 < (int)uVar6) {
      remove_party(this,uVar6);
    }
  }
  uVar6 = *(uint *)(this + 0x830);
  if (0 < (int)uVar6) {
    uVar18 = 0;
    iVar17 = *(int *)(**(long **)(this + 0x850) + 8);
    while (iVar17 == 0) {
      uVar18 = uVar18 + 1;
      if (uVar18 == uVar6) goto LAB_00fbac3a;
      iVar17 = *(int *)((ulong)(uVar18 & 0xf) * 0x130 + (*(long **)(this + 0x850))[uVar18 >> 4] + 8)
      ;
    }
    while ((int)uVar18 < (int)uVar6) {
      uVar13 = uVar18 & 0xf;
      uVar6 = uVar18 >> 4;
      uVar18 = uVar18 + 1;
      Map_event::tick((Map_event *)
                      ((ulong)uVar13 * 0x130 + *(long *)(*(long *)(this + 0x850) + (ulong)uVar6 * 8)
                      ),*(float *)(this + 0x164e4));
      uVar6 = *(uint *)(this + 0x830);
      if ((int)uVar18 < (int)uVar6) {
        while (*(int *)((ulong)(uVar18 & 0xf) * 0x130 +
                        *(long *)(*(long *)(this + 0x850) + (ulong)(uVar18 >> 4) * 8) + 8) == 0) {
          uVar18 = uVar18 + 1;
          if (uVar6 == uVar18) goto LAB_00fbac3a;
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
    lVar21 = rglHash_vector<Party>::operator[](prVar1,*(uint *)(this + 0x738));
    *(ulong *)(lVar21 + 600) = *(ulong *)(lVar21 + 600) & 0xfffffffffffffeff;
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

