// Tactical_window::update_camera(float)  Linux 0xfaf060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Tactical_window::update_camera(float) */

void __thiscall Tactical_window::update_camera(Tactical_window *this,float param_1)

{
  rglMat3 *prVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  rglSkeleton *this_00;
  undefined4 uVar8;
  ulong uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  Mission *pMVar19;
  int iVar20;
  rglCamera *this_01;
  long lVar21;
  int iVar22;
  undefined8 *puVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  int iVar32;
  Agent *pAVar33;
  long lVar34;
  long lVar35;
  long in_FS_OFFSET;
  bool bVar36;
  byte bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  float fStack_10210;
  float fStack_1020c;
  float fStack_10208;
  float fStack_101f8;
  float fStack_101f0;
  float fStack_101ec;
  rglBody_part *prStack_101d8;
  undefined8 uStack_101d0;
  undefined8 uStack_101c8;
  undefined8 uStack_101c0;
  ulong uStack_101b8;
  ulong uStack_101b0;
  undefined8 uStack_101a8;
  undefined8 uStack_101a0;
  float fStack_10198;
  float fStack_10194;
  rglQuad *prStack_10190;
  undefined8 uStack_10188;
  undefined8 uStack_10180;
  float fStack_10178;
  float fStack_10174;
  float fStack_10170;
  undefined4 uStack_1016c;
  float fStack_10168;
  float fStack_10164;
  float fStack_10160;
  rglIntersection arStack_10158 [16];
  float fStack_10148;
  float fStack_10144;
  float fStack_10140;
  undefined8 uStack_10128;
  undefined8 uStack_10120;
  undefined8 uStack_10118;
  undefined8 uStack_10110;
  undefined8 uStack_10108;
  undefined8 uStack_10100;
  undefined8 uStack_100f8;
  ulong uStack_100f0;
  undefined **ppuStack_100e8;
  undefined4 uStack_100e0;
  undefined4 uStack_100dc;
  undefined4 uStack_100d8;
  undefined4 uStack_100d4;
  undefined4 uStack_100d0;
  undefined4 uStack_100cc;
  undefined4 uStack_100c8;
  undefined8 uStack_100c0;
  undefined4 uStack_100b8;
  undefined4 uStack_100b4;
  undefined4 uStack_100b0;
  undefined4 uStack_100a8;
  undefined4 uStack_100a4;
  undefined4 uStack_100a0;
  undefined8 uStack_10098;
  undefined8 uStack_10090;
  undefined8 uStack_10088;
  ulong uStack_10080;
  undefined8 uStack_10078;
  undefined8 uStack_10070;
  undefined8 uStack_10068;
  ulong uStack_10060;
  undefined4 uStack_10058;
  undefined8 uStack_10048;
  undefined8 uStack_10040;
  undefined8 uStack_10038;
  undefined8 uStack_10030;
  undefined8 uStack_10028;
  undefined8 uStack_10020;
  undefined8 uStack_10018;
  undefined8 uStack_10010;
  
  uVar8 = rgl_config._236_4_;
  lVar15 = cur_game;
  bVar37 = 0;
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  fStack_10210 = param_1;
  if (*(int *)(cur_game + 0x19634) != 0) {
    fStack_10210 = rgl_dt;
  }
  uStack_10128 = *(undefined8 *)(this + 0x43c);
  *(undefined4 *)(this + 0x43c) = 0x3f800000;
  *(undefined4 *)(this + 0x440) = 0;
  uStack_10120 = *(undefined8 *)(this + 0x444);
  *(undefined4 *)(this + 0x444) = 0;
  uStack_10118 = *(undefined8 *)(this + 0x44c);
  *(undefined4 *)(this + 0x44c) = 0;
  *(undefined4 *)(this + 0x450) = 0x3f800000;
  uStack_10110 = *(undefined8 *)(this + 0x454);
  *(undefined4 *)(this + 0x454) = 0;
  uStack_10108 = *(undefined8 *)(this + 0x45c);
  *(undefined4 *)(this + 0x45c) = 0;
  *(undefined4 *)(this + 0x460) = 0;
  uStack_10100 = *(undefined8 *)(this + 0x464);
  *(undefined4 *)(this + 0x464) = 0x3f800000;
  uVar6 = *(undefined8 *)(this + 0x46c);
  *(undefined4 *)(this + 0x46c) = 0;
  *(undefined4 *)(this + 0x470) = 0;
  uStack_100f0 = *(ulong *)(this + 0x474);
  *(undefined4 *)(this + 0x474) = 0;
  if (uVar8 == 0) {
    fStack_1020c = 0.03;
    fStack_101f0 = -0.03;
  }
  else {
    fStack_101f0 = -0.01;
    fStack_1020c = 0.01;
  }
  fStack_10198 = *(float *)(this + 0x4a0);
  uStack_100f8 = uVar6;
  if ((*(int *)(lVar15 + 0x19634) != 0) &&
     ((float)((&rgl_cur_msec)[*(int *)(lVar15 + 0x19728)] - *(long *)(lVar15 + 0x19730)) / 100000.0
      < 0.0)) {
    uStack_100f8._4_4_ = (float)((ulong)uVar6 >> 0x20);
    uStack_100f8._0_4_ = (float)uVar6;
    uStack_10040 = CONCAT44(uStack_10040._4_4_,(float)uStack_100f0 - *(float *)(lVar15 + 0x19720));
    uStack_10048 = (rglBody_part *)
                   CONCAT44(uStack_100f8._4_4_ - *(float *)(lVar15 + 0x1971c),
                            (float)uStack_100f8 - *(float *)(lVar15 + 0x19718));
    fVar42 = rglVec3::normalize((rglVec3 *)&uStack_10048);
    fVar42 = (1.0 - fStack_10210) * fVar42;
    fVar43 = (float)uStack_10040 * fVar42;
    fVar45 = fVar42 * (float)uStack_10048;
    fVar42 = fVar42 * uStack_10048._4_4_;
    fVar40 = *(float *)(cur_game + 0x19720);
    fVar38 = *(float *)(cur_game + 0x19718);
    fVar39 = *(float *)(cur_game + 0x1971c);
    fVar44 = atan2f((float)uStack_10048,-uStack_10048._4_4_);
    fVar41 = *(float *)(this + 0x47c);
    if (3.1415927 < fVar41) {
      fVar41 = fVar41 - 6.2831855;
      if (fVar44 <= 6.2831855) goto LAB_00fb0825;
LAB_00fafd7b:
      fVar44 = fVar44 - 6.2831855;
    }
    else {
      if (fVar41 < -3.1415927) {
        fVar41 = fVar41 + 6.2831855;
      }
      if (6.2831855 < fVar44) goto LAB_00fafd7b;
LAB_00fb0825:
      if (fVar44 < 0.0) {
        fVar44 = fVar44 + 6.2831855;
      }
    }
    fVar44 = fVar44 - fVar41;
    if (3.1415927 < fVar44) {
      fVar44 = -(6.2831855 - fVar44);
    }
    if (fVar44 < -3.1415927) {
      fVar44 = fVar44 + 6.2831855;
    }
    *(float *)(this + 0x47c) = fVar44 * fStack_10210 + fVar41;
    uStack_100f8 = CONCAT44(fVar42 + fVar39,fVar45 + fVar38);
    uStack_100f0 = (ulong)(uint)(fVar43 + fVar40);
  }
  if (cur_mission[0xcd91] != (Mission)0x0) {
    uVar12 = *(uint *)(cur_mission + 0xd0);
    if ((((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(cur_mission + 0xc))) &&
        (pAVar33 = (Agent *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar12 >> 4) * 8)),
        *(int *)(pAVar33 + 8) != 0)) && (cVar10 = Agent::camera_attachable(pAVar33), cVar10 != '\0')
       ) {
      uVar12 = *(uint *)(cur_mission + 0xd0);
      *(undefined4 *)(this + 0x4b4) = 0xffffffff;
      if (uVar12 == *(uint *)(this + 0x4b8)) goto LAB_00fafba7;
      goto LAB_00faf261;
    }
    uVar12 = *(uint *)(this + 0x4c0);
    if (((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(cur_mission + 0xc))) &&
       ((pAVar33 = (Agent *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar12 >> 4) * 8)),
        *(int *)(pAVar33 + 8) != 0 && (cVar10 = Agent::camera_attachable(pAVar33), cVar10 != '\0')))
       ) {
      uVar12 = *(uint *)(this + 0x4c0);
      goto LAB_00faf254;
    }
    uVar12 = *(uint *)(this + 0x4b8);
    if (((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(cur_mission + 0xc))) &&
       ((pAVar33 = (Agent *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar12 >> 4) * 8)),
        *(int *)(pAVar33 + 8) != 0 && (cVar10 = Agent::camera_attachable(pAVar33), cVar10 != '\0')))
       ) {
      uVar12 = *(uint *)(this + 0x4b8);
      goto LAB_00fafba7;
    }
    iVar11 = network_manager;
    iVar32 = *(int *)(this + 0x4b4);
    if (iVar32 == -1) {
      *(undefined4 *)(this + 0x4b8) = 0xffffffff;
      *(int *)(this + 0x4b4) = iVar11;
      if (iVar11 - 1U < 3) goto LAB_00fb095a;
      uVar12 = 0xffffffff;
LAB_00fb1258:
      pMVar19 = cur_mission;
      if (9999.9 < (float)uStack_100f0) {
        *(undefined4 *)(this + 0x46c) = 0x3dcccccd;
        *(undefined4 *)(this + 0x470) = 0x3dcccccd;
        *(undefined4 *)(this + 0x474) = 0x4121999a;
        uStack_100f8 = 0x3dcccccd3dcccccd;
        uStack_100f0 = CONCAT44(uStack_100f0._4_4_,0x4121999a);
      }
      rglScene::get_ground_height_at
                (*(rglScene **)pMVar19,(rglVec3 *)&uStack_100f8,&fStack_10194,&prStack_10190);
      if (fStack_10194 < 9999.0) {
        fVar40 = (float)uStack_100f0;
        if ((float)uStack_100f0 <= fStack_10194 + 0.5) {
          fVar40 = fStack_10194 + 0.5;
        }
        uStack_100f0 = CONCAT44(uStack_100f0._4_4_,fVar40);
      }
      goto LAB_00faf254;
    }
    if (iVar32 == 0) {
      if (*(int *)(this + 0x4b8) < 0) goto LAB_00fb1243;
    }
    else if ((iVar32 < 0) || (3 < iVar32)) {
LAB_00fb1243:
      uVar12 = 0xffffffff;
      goto LAB_00fb1258;
    }
LAB_00fb095a:
    prStack_10190._0_4_ = 1.4013e-45;
    uVar12 = find_next_camera_attachable_agent(this,(int *)&prStack_10190);
    if (((((int)uVar12 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar12)) ||
        (pAVar33 = (Agent *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar12 >> 4) * 8)),
        *(int *)(pAVar33 + 8) == 0)) ||
       ((cVar10 = Agent::camera_attachable(pAVar33), cVar10 == '\0' || (*(int *)(this + 0x4b4) == 0)
        ))) goto LAB_00fb1258;
    if (uVar12 != *(uint *)(this + 0x4b8)) goto LAB_00faf271;
    goto LAB_00faf2ee;
  }
  uVar12 = *(uint *)(cur_mission + 0xd0);
  *(undefined4 *)(this + 0x4b4) = 0xffffffff;
LAB_00faf254:
  if (uVar12 == *(uint *)(this + 0x4b8)) {
LAB_00fafba7:
    *(uint *)(this + 0x4b8) = uVar12;
joined_r0x00fafbb1:
    if (-1 < (int)uVar12) goto LAB_00faf2f5;
  }
  else {
LAB_00faf261:
    if ((int)uVar12 < 0) {
LAB_00fb0508:
      *(undefined4 *)(this + 0x498) = 0;
      *(undefined4 *)(this + 0x49c) = 0x3fcccccd;
      *(uint *)(this + 0x4b8) = uVar12;
      goto joined_r0x00fafbb1;
    }
LAB_00faf271:
    if (*(int *)(cur_mission + 0xc) <= (int)uVar12) goto LAB_00fb0508;
    lVar15 = *(long *)(cur_mission + 0x28);
    lVar13 = (ulong)(uVar12 & 0xf) * 0x94c0 + *(long *)(lVar15 + (ulong)(uVar12 >> 4) * 8);
    if ((*(int *)(lVar13 + 8) == 0) || (uVar3 = *(uint *)(lVar13 + 0x120), (int)uVar3 < 0)) {
      lVar13 = (ulong)(uVar12 & 0xf) * 0x94c0 + *(long *)(lVar15 + (ulong)(uVar12 >> 4) * 8);
      if ((*(int *)(lVar13 + 8) == 0) || (*(char *)(lVar13 + 0x138) == '\0')) {
        lVar15 = (ulong)(uVar12 & 0xf) * 0x94c0 + *(long *)(lVar15 + (ulong)(uVar12 >> 4) * 8);
        if (*(int *)(lVar15 + 8) == 0) goto LAB_00fb0508;
        *(undefined4 *)(this + 0x498) = 0;
        *(float *)(this + 0x49c) = *(float *)(lVar15 + 0x2c0) * 1.6;
      }
      else {
        *(undefined4 *)(this + 0x498) = 0;
        *(float *)(this + 0x49c) = *(float *)(lVar13 + 0x2c0) * 1.1;
      }
    }
    else {
      *(undefined4 *)(this + 0x498) = 0x3dcccccd;
      *(float *)(this + 0x49c) =
           *(float *)((ulong)(uVar3 & 0xf) * 0x94c0 + *(long *)(lVar15 + (ulong)(uVar3 >> 4) * 8) +
                     0x2c0) * 1.35 + 1.0;
    }
LAB_00faf2ee:
    *(uint *)(this + 0x4b8) = uVar12;
LAB_00faf2f5:
    *(uint *)(this + 0x4bc) = uVar12;
  }
  lVar15 = cur_game;
  *(undefined4 *)(this + 0x4c0) = 0xffffffff;
  pMVar19 = cur_mission;
  fStack_10208 = 0.5;
  if ((*(int *)(lVar15 + 0x19634) == 0) && (*(int *)(this + 0x4b4) != 0)) {
    if (*(int *)(cur_mission + 0xdae4) != 0) {
      Mission::tick_mission_cam(&prStack_101d8,cur_mission,&fStack_10198);
      *(rglBody_part **)(this + 0x43c) = prStack_101d8;
      *(undefined8 *)(this + 0x444) = uStack_101d0;
      *(undefined8 *)(this + 0x44c) = uStack_101c8;
      *(undefined8 *)(this + 0x454) = uStack_101c0;
      *(ulong *)(this + 0x45c) = uStack_101b8;
      *(ulong *)(this + 0x464) = uStack_101b0;
      *(undefined8 *)(this + 0x46c) = uStack_101a8;
      *(undefined8 *)(this + 0x474) = uStack_101a0;
      goto LAB_00fb0115;
    }
    if (((int)uVar12 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar12)) {
LAB_00fb0868:
      prVar1 = (rglMat3 *)(this + 0x43c);
      prStack_10190._0_4_ = 1.5707964;
      rglMat3::rotate_about_side(prVar1,(float *)&prStack_10190);
      rglMat3::rotate_about_forward(prVar1,(float *)(this + 0x47c));
      rglMat3::rotate_about_side(prVar1,(float *)(this + 0x480));
      pMVar19 = cur_mission;
      fVar40 = *(float *)(cur_mission + 0xd784);
      fVar38 = *(float *)(cur_mission + 0xd780);
      fVar39 = *(float *)(cur_mission + 0xd78c);
      fVar41 = *(float *)(cur_mission + 0xd788);
      *(undefined4 *)(this + 0x474) = 0;
      *(float *)(this + 0x470) = (fVar40 + fVar39) * 0.5;
      *(float *)(this + 0x46c) = (fVar38 + fVar41) * 0.5;
      rglScene::get_ground_height_at
                (*(rglScene **)pMVar19,(rglVec3 *)(this + 0x46c),&fStack_10194,&prStack_10190);
      *(float *)(this + 0x474) = fStack_10194 + 10.0;
      goto LAB_00fb0115;
    }
    lVar13 = *(long *)(cur_mission + 0x28);
    uVar26 = (ulong)(uVar12 >> 4);
    lVar35 = (ulong)(uVar12 & 0xf) * 0x94c0;
    pAVar33 = (Agent *)(lVar35 + *(long *)(lVar13 + uVar26 * 8));
    if ((*(int *)(pAVar33 + 8) == 0) ||
       ((*(int *)(lVar15 + 0x14174) == 0 || (*(uint *)(cur_mission + 0xd0) != uVar12)))) {
LAB_00faf390:
      lVar34 = (ulong)(uVar12 & 0xf) * 0x94c0;
      lVar35 = lVar34 + *(long *)(lVar13 + (ulong)(uVar12 >> 4) * 8);
      if (*(int *)(lVar35 + 8) == 0) goto LAB_00fb0868;
      bVar36 = DAT_020b5084 == '\0';
      *(undefined4 *)(lVar35 + 300) = 1;
      if (bVar36) {
        if (DAT_040f55a0 < 0) {
          if ((-1 < DAT_040f55a4) && ((&rgl_keys)[DAT_040f55a4] != 0)) goto LAB_00faf406;
          goto LAB_00fb0ae0;
        }
        if (((DAT_040f55a4 < 0) || ((&rgl_keys)[DAT_040f55a4] == 0)) &&
           ((&rgl_keys)[DAT_040f55a0] == 0)) goto LAB_00fb0ae0;
LAB_00faf406:
        if ((*(int *)(lVar15 + 0x14174) == 3) && (*(uint *)(pMVar19 + 0xd0) != uVar12))
        goto LAB_00fb0ae0;
        fVar38 = 1.1;
        fVar40 = 1.0;
        if (*(int *)(lVar35 + 0x120) < 0) {
          fVar38 = 0.8;
          fVar40 = fStack_10208;
        }
        *(float *)(this + 0x49c) =
             (fVar38 - *(float *)(this + 0x49c)) * 3.0 * fStack_10210 + *(float *)(this + 0x49c);
        *(float *)(this + 0x498) =
             (fVar40 - *(float *)(this + 0x498)) * 3.0 * fStack_10210 + *(float *)(this + 0x498);
      }
      else {
LAB_00fb0ae0:
        uVar3 = *(uint *)(lVar35 + 0x120);
        if ((int)uVar3 < 0) {
          cVar10 = *(char *)(lVar35 + 0x138);
          fVar40 = *(float *)(this + 0x49c);
          *(float *)(this + 0x498) =
               (0.0 - *(float *)(this + 0x498)) * fStack_10210 + *(float *)(this + 0x498);
          if (cVar10 == '\0') {
            *(float *)(this + 0x49c) =
                 (*(float *)(lVar35 + 0x2c0) * 1.6 - fVar40) * fStack_10210 * 1.5 + fVar40;
          }
          else {
            *(float *)(this + 0x49c) =
                 (*(float *)(lVar35 + 0x2c0) * 1.1 - fVar40) * fStack_10210 * 1.5 + fVar40;
          }
        }
        else {
          lVar15 = *(long *)(lVar13 + (ulong)(uVar3 >> 4) * 8);
          *(float *)(this + 0x498) =
               (0.1 - *(float *)(this + 0x498)) * fStack_10210 + *(float *)(this + 0x498);
          *(float *)(this + 0x49c) =
               ((*(float *)((ulong)(uVar3 & 0xf) * 0x94c0 + lVar15 + 0x2c0) * 1.35 + 1.0) -
               *(float *)(this + 0x49c)) * fStack_10210 * 1.5 + *(float *)(this + 0x49c);
        }
      }
      lVar15 = *(long *)(lVar35 + 0xa38);
      if (lVar15 != 0) {
        fVar40 = *(float *)(lVar15 + 0x9c);
        fVar38 = *(float *)(lVar35 + 0x4c) + *(float *)(lVar35 + 0x2ec) + *(float *)(lVar35 + 0x5c)
                 + *(float *)(this + 0x49c);
        if (((*(int *)(lVar35 + 0x93c0) == 0) && (*(int *)(lVar35 + 0x7f8) != 0x8c)) &&
           (*(int *)(lVar35 + 0x7fc) != 0x8c)) {
          *(float *)(this + 0x42c) = *(float *)(lVar15 + 0x98);
          *(float *)(this + 0x430) = fVar40;
          *(float *)(this + 0x434) = fVar38;
        }
        else {
          *(float *)(this + 0x42c) =
               (*(float *)(lVar15 + 0x98) - *(float *)(this + 0x42c)) * 5.0 * fStack_10210 +
               *(float *)(this + 0x42c);
          *(float *)(this + 0x430) =
               (fVar40 - *(float *)(this + 0x430)) * 5.0 * fStack_10210 + *(float *)(this + 0x430);
          *(float *)(this + 0x434) =
               (fVar38 - *(float *)(this + 0x434)) * 5.0 * fStack_10210 + *(float *)(this + 0x434);
        }
      }
      prVar1 = (rglMat3 *)(this + 0x43c);
      prStack_10190._0_4_ = 1.5707964;
      rglMat3::rotate_about_side(prVar1,(float *)&prStack_10190);
      uVar3 = *(uint *)(cur_mission + 0xd0);
      if (((((int)uVar3 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar3)) ||
          (*(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8) == 0))
         && (network_manager == 3)) {
        lVar34 = lVar34 + *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar12 >> 4) * 8);
        prStack_10190._0_4_ = *(float *)(lVar34 + 0x9474) + *(float *)(lVar34 + 0x78);
        rglMat3::rotate_about_forward(prVar1,(float *)&prStack_10190);
      }
      else {
        rglMat3::rotate_about_forward(prVar1,(float *)(this + 0x47c));
      }
      rglMat3::rotate_about_side(prVar1,(float *)(this + 0x480));
      rglMat3::ortogonalize(prVar1);
      fStack_101ec = *(float *)(this + 0x498) + (float)basic_game._32616_4_;
      *(undefined8 *)(this + 0x46c) = *(undefined8 *)(this + 0x42c);
      lVar15 = cur_game;
      *(undefined8 *)(this + 0x474) = *(undefined8 *)(this + 0x434);
      fStack_101f8 = 1.5;
      fVar40 = fStack_101ec;
      if (1.5 <= fStack_101ec) {
        fVar40 = fStack_101f8;
      }
      fVar42 = fStack_101ec * *(float *)(this + 0x45c);
      fVar44 = fStack_101ec * *(float *)(this + 0x460);
      fVar45 = fStack_101ec * *(float *)(this + 0x464);
      fVar41 = *(float *)(this + 0x44c) * 0.37 * fVar40 + *(float *)(this + 0x46c) + fVar42;
      *(float *)(this + 0x46c) = fVar41;
      fVar39 = *(float *)(this + 0x450) * 0.37 * fVar40 + *(float *)(this + 0x470) + fVar44;
      fVar38 = *(float *)(this + 0x454) * 0.37 * fVar40 + *(float *)(this + 0x474) + fVar45;
      *(float *)(this + 0x470) = fVar39;
      *(float *)(this + 0x474) = fVar38;
      if (*(int *)(lVar15 + 0x19634) == 0) {
        uVar6 = *(undefined8 *)(this + 0x46c);
        uStack_10180 = *(undefined8 *)(this + 0x474);
        fVar43 = fStack_101ec * 1.25;
        fStack_10170 = (fVar38 - *(float *)(this + 0x464) * fVar43) -
                       *(float *)(this + 0x454) * 0.25 * fVar40;
        fStack_10174 = (fVar39 - *(float *)(this + 0x460) * fVar43) -
                       *(float *)(this + 0x450) * 0.25 * fVar40;
        fStack_10178 = (fVar41 - *(float *)(this + 0x45c) * fVar43) -
                       *(float *)(this + 0x44c) * 0.25 * fVar40;
        fStack_10160 = fStack_10170 - (float)uStack_10180;
        uStack_10188._4_4_ = (float)((ulong)uVar6 >> 0x20);
        fStack_10164 = fStack_10174 - uStack_10188._4_4_;
        uStack_10188._0_4_ = (float)uVar6;
        fStack_10168 = fStack_10178 - (float)uStack_10188;
        uStack_10188 = uVar6;
        rglVec3::normalize((rglVec3 *)&fStack_10168);
        uStack_10098 = CONCAT44(fStack_10174,fStack_10178);
        uStack_10090 = CONCAT44(uStack_1016c,fStack_10170);
        uStack_100e0 = 0xffffffff;
        uStack_100dc = 8;
        uStack_100d8 = 0xffffffff;
        uStack_100d4 = 100000000;
        uStack_100d0 = 100000000;
        uStack_100cc = 0xfa0a1f00;
        uStack_100c8 = 0xfa0a1f00;
        uStack_100b8 = 0;
        uStack_100b4 = 0;
        uStack_100b0 = 0;
        uStack_100a8 = 0;
        uStack_100a4 = 0;
        uStack_100a0 = 0;
        uStack_100c0 = 0;
        ppuStack_100e8 = &PTR__rglCapsule_01419a20;
        uStack_10058 = 0x3727c5ac;
        uStack_10088 = CONCAT44(uStack_10188._4_4_ - fStack_10164 * 0.4,
                                (float)uStack_10188 - fStack_10168 * 0.4);
        uStack_10080 = (ulong)(uint)((float)uStack_10180 - fStack_10160 * 0.4);
        uStack_10078 = uStack_10098;
        uStack_10070 = uStack_10090;
        uStack_10068 = uStack_10088;
        uStack_10060 = uStack_10080;
        rglScene_map::get_body_parts_near_ray
                  (*(rglScene_map **)cur_mission,(rglVec2 *)&uStack_10188,(rglVec2 *)&fStack_10178,
                   0x1318114,(rglBody_part **)&uStack_10048,(int *)&prStack_10190);
        if (0 < (int)prStack_10190._0_4_) {
          plVar18 = &uStack_10048;
          iVar32 = 0;
          fStack_101f8 = 1e+07;
          do {
            iVar11 = (**(code **)(*(long *)*plVar18 + 0x10))();
            if (iVar11 == 2) {
              iVar11 = rgl_intersect_bodies
                                 ((rglBody_part *)*plVar18,(rglBody_part *)&ppuStack_100e8,1,
                                  arStack_10158);
              if (iVar11 != 0) {
                lVar15 = *plVar18;
                fVar40 = fStack_10160 * *(float *)(lVar15 + 0xd8) +
                         fStack_10164 * *(float *)(lVar15 + 0xd4) +
                         fStack_10168 * *(float *)(lVar15 + 0xd0);
                if (0.0 < fVar40) {
                  fVar43 = (fStack_10148 - fStack_10178) * (fStack_10148 - fStack_10178) +
                           (fStack_10144 - fStack_10174) * (fStack_10144 - fStack_10174) +
                           (fStack_10140 - fStack_10170) * (fStack_10140 - fStack_10170);
                  if (fVar43 < fStack_101f8) {
                    fStack_101ec = SQRT(fVar43);
                    if (NAN(fStack_101ec)) {
                      fStack_101ec = sqrtf(fVar43);
                    }
                    fStack_101ec = fStack_101ec -
                                   ((fStack_1020c * 2.5) /
                                    (float)((uint)fVar40 & -(uint)(0.1 < fVar40) |
                                           ~-(uint)(0.1 < fVar40) & 0x3dcccccd) + 0.6);
                    fStack_101f8 = fVar43;
                    if (fStack_101ec < 0.25) {
                      fStack_101ec = 0.25;
                    }
                  }
                }
              }
            }
            iVar32 = iVar32 + 1;
            plVar18 = plVar18 + 1;
          } while (iVar32 < (int)prStack_10190._0_4_);
        }
        fVar40 = (fStack_101ec - *(float *)(this + 0x4f8)) * 11.0 * fStack_10210 +
                 *(float *)(this + 0x4f8);
        *(float *)(this + 0x4f8) = fVar40;
        *(float *)(this + 0x474) = *(float *)(this + 0x464) * fVar40 + (fVar38 - fVar45);
        *(float *)(this + 0x470) = *(float *)(this + 0x460) * fVar40 + (fVar39 - fVar44);
        *(float *)(this + 0x46c) = fVar40 * *(float *)(this + 0x45c) + (fVar41 - fVar42);
      }
      goto LAB_00fb0115;
    }
    if (*(int *)(pAVar33 + 0x2c) != 0) {
      if (*(int *)(cur_mission + 0xc) <= (int)uVar12) goto LAB_00fb0868;
      goto LAB_00faf390;
    }
    lVar15 = *(long *)(pAVar33 + 0xa38);
    *(undefined4 *)(pAVar33 + 300) = 2;
    if (lVar15 != 0) {
      if (-1 < *(int *)(pAVar33 + 0x120)) {
        if (rgl_config._116_4_ != 3) {
          if (rgl_config._116_4_ != 2) {
LAB_00fb1332:
            if (rgl_config._116_4_ == 1) {
              iVar32 = Agent::get_weapon_item
                                 ((Agent *)(lVar35 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                              uVar26 * 8)),0);
              lVar13 = item_kinds;
              if (0 < iVar32) {
                iVar32 = Agent::get_weapon_item
                                   ((Agent *)(lVar35 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                                uVar26 * 8)),0);
                bVar2 = *(byte *)(lVar13 + 0xcb0 + (long)iVar32 * 0xd28);
                if ((bVar2 - 8 < 3) || (bVar2 - 0x10 < 2)) goto LAB_00fb14f8;
              }
            }
            goto LAB_00fb133b;
          }
          iVar32 = Agent::get_weapon_item(pAVar33,0);
          lVar13 = item_kinds;
          if (-1 < iVar32) {
            iVar32 = Agent::get_weapon_item
                               ((Agent *)(lVar35 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                            uVar26 * 8)),0);
            bVar2 = *(byte *)(lVar13 + 0xcb0 + (long)iVar32 * 0xd28);
            if ((bVar2 - 8 < 3) || (bVar2 - 0x10 < 2)) goto LAB_00fb1332;
          }
LAB_00fb14f8:
          lVar13 = *(long *)(cur_mission + 0x28);
        }
        *(float *)(this + 0x47c) =
             fStack_10210 *
             *(float *)((ulong)(*(uint *)(pAVar33 + 0x120) & 0xf) * 0x94c0 +
                        *(long *)(lVar13 + (ulong)(*(uint *)(pAVar33 + 0x120) >> 4) * 8) + 0x9258) +
             *(float *)(this + 0x47c);
      }
LAB_00fb133b:
      this_00 = *(rglSkeleton **)(lVar15 + 0x338);
      if ((*(byte *)(**(long **)(pAVar33 + 0x858) + (long)*(int *)(pAVar33 + 0x7f8) * 0x148 + 0xa5)
          & 0x20) == 0) {
        if (this_00[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(this_00);
        }
        lVar13 = *(long *)(this_00 + 8);
        uVar26 = *(ulong *)(lVar13 + 0x1548);
        uVar6 = *(undefined8 *)(lVar13 + 0x1540);
        fVar40 = *(float *)(lVar13 + 0x1548);
        fVar42 = *(float *)(lVar13 + 0x1544) - *(float *)(this + 0x4a8);
        fVar44 = *(float *)(lVar13 + 0x1540) - *(float *)(this + 0x4a4);
        fVar41 = fVar40 - *(float *)(this + 0x4ac);
        fVar38 = fVar41 * fVar41 + fVar44 * fVar44 + fVar42 * fVar42;
        fVar39 = SQRT(fVar38);
        if (NAN(fVar39)) {
          fVar39 = sqrtf(fVar38);
        }
        if (fVar39 <= 1.0) {
          fVar40 = 0.0;
          fVar38 = fVar39 * fStack_10210 * 200.0;
          if (0.0 <= fVar38) {
            fVar40 = (float)(-(uint)(1.0 <= fVar38) & 0x3f800000 |
                            ~-(uint)(1.0 <= fVar38) & (uint)fVar38);
          }
          *(float *)(this + 0x4a4) = *(float *)(this + 0x4a4) + fVar44 * fVar40;
          *(float *)(this + 0x4ac) = fVar40 * fVar41 + *(float *)(this + 0x4ac);
          *(float *)(this + 0x4a8) = *(float *)(this + 0x4a8) + fVar42 * fVar40;
        }
        else {
          *(undefined8 *)(this + 0x4a4) = uVar6;
          *(ulong *)(this + 0x4ac) = uVar26 & 0xffffffff00000000 | (ulong)(uint)fVar40;
        }
        prVar1 = (rglMat3 *)(this + 0x43c);
        auVar46 = rglMatrix_frame::transform_to_parent
                            ((rglMatrix_frame *)(lVar15 + 0x68),(rglVec3 *)(this + 0x4a4));
        *(undefined1 (*) [16])(this + 0x46c) = auVar46;
        prStack_10190._0_4_ = 1.5707964;
        rglMat3::rotate_about_side(prVar1,(float *)&prStack_10190);
        rglMat3::rotate_about_forward(prVar1,(float *)(this + 0x47c));
        rglMat3::rotate_about_side(prVar1,(float *)(this + 0x480));
        fVar40 = *(float *)(pAVar33 + 0x2c0);
        *(float *)(this + 0x474) =
             (*(float *)(this + 0x454) * 0.15 * fVar40 - *(float *)(this + 0x464) * 0.02 * fVar40) +
             *(float *)(this + 0x474);
        *(float *)(this + 0x470) =
             (*(float *)(this + 0x450) * 0.15 * fVar40 - *(float *)(this + 0x460) * 0.02 * fVar40) +
             *(float *)(this + 0x470);
        *(float *)(this + 0x46c) =
             (*(float *)(this + 0x44c) * 0.15 * fVar40 - fVar40 * *(float *)(this + 0x45c) * 0.02) +
             *(float *)(this + 0x46c);
      }
      else {
        if (this_00[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(this_00);
        }
        rglMatrix_frame::transform_to_parent
                  (&prStack_101d8,(rglMatrix_frame *)(lVar15 + 0x68),
                   (rglMatrix_frame *)(*(long *)(this_00 + 8) + 0x1510));
        *(rglBody_part **)(this + 0x43c) = prStack_101d8;
        *(undefined8 *)(this + 0x444) = uStack_101d0;
        *(undefined8 *)(this + 0x44c) = uStack_101c8;
        *(undefined8 *)(this + 0x454) = uStack_101c0;
        *(ulong *)(this + 0x45c) = uStack_101b8;
        *(ulong *)(this + 0x464) = uStack_101b0;
        *(undefined8 *)(this + 0x46c) = uStack_101a8;
        *(undefined8 *)(this + 0x474) = uStack_101a0;
        rglMat3::ortogonalize((rglMat3 *)(this + 0x43c));
        prStack_10190._0_4_ = 3.1415927;
        rglMat3::rotate_about_forward((rglMat3 *)(this + 0x43c),(float *)&prStack_10190);
        fVar40 = *(float *)(pAVar33 + 0x2c0);
        *(float *)(this + 0x474) =
             *(float *)(this + 0x454) * 0.15 * fVar40 + *(float *)(this + 0x474);
        *(float *)(this + 0x470) =
             *(float *)(this + 0x450) * 0.15 * fVar40 + *(float *)(this + 0x470);
        *(float *)(this + 0x46c) =
             fVar40 * *(float *)(this + 0x44c) * 0.15 + *(float *)(this + 0x46c);
      }
      goto LAB_00fb0115;
    }
    *(undefined8 *)(this + 0x43c) = uStack_10128;
    *(undefined8 *)(this + 0x444) = uStack_10120;
    *(undefined8 *)(this + 0x44c) = uStack_10118;
    *(undefined8 *)(this + 0x454) = uStack_10110;
    *(undefined8 *)(this + 0x45c) = uStack_10108;
    *(undefined8 *)(this + 0x464) = uStack_10100;
    *(undefined8 *)(this + 0x46c) = uStack_100f8;
    *(ulong *)(this + 0x474) = uStack_100f0;
  }
  else {
    prVar1 = (rglMat3 *)(this + 0x43c);
    prStack_10190._0_4_ = 1.5707964;
    rglMat3::rotate_about_side(prVar1,(float *)&prStack_10190);
    rglMat3::rotate_about_forward(prVar1,(float *)(this + 0x47c));
    rglMat3::rotate_about_side(prVar1,(float *)(this + 0x480));
    fVar40 = 1.0 - fStack_10210 * 5.0;
    fVar39 = *(float *)(this + 0x508) * fVar40;
    fVar38 = *(float *)(this + 0x50c) * fVar40;
    fVar40 = fVar40 * *(float *)(this + 0x510);
    *(float *)(this + 0x508) = fVar39;
    *(float *)(this + 0x50c) = fVar38;
    *(float *)(this + 0x510) = fVar40;
    if (-10.0 <= fVar39) {
      if (fVar39 <= 10.0) goto LAB_00fafe86;
      *(undefined4 *)(this + 0x508) = 0x41200000;
      if (-10.0 <= fVar38) goto LAB_00fb0480;
LAB_00fafe8f:
      *(undefined4 *)(this + 0x50c) = 0xc1200000;
LAB_00fafe99:
      if (fVar40 < -10.0) goto LAB_00fafea2;
LAB_00fb04a0:
      if (10.0 < fVar40) {
        *(undefined4 *)(this + 0x510) = 0x41200000;
      }
    }
    else {
      *(undefined4 *)(this + 0x508) = 0xc1200000;
LAB_00fafe86:
      if (fVar38 < -10.0) goto LAB_00fafe8f;
LAB_00fb0480:
      if (fVar38 <= 20.0) goto LAB_00fafe99;
      *(undefined4 *)(this + 0x50c) = 0x41a00000;
      if (-10.0 <= fVar40) goto LAB_00fb04a0;
LAB_00fafea2:
      *(undefined4 *)(this + 0x510) = 0xc1200000;
    }
    lVar15 = cur_game;
    if (DAT_020b5084 == '\0') {
      fVar40 = *(float *)(cur_game + 0x19654);
      if (*(int *)(cur_game + 0x19634) == 0) {
        if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
          cVar10 = mouse_visible(this);
        }
        else {
          cVar10 = (**(code **)(*(long *)this + 0x58))();
          lVar15 = cur_game;
        }
        if (cVar10 != '\0') goto LAB_00fb00e9;
      }
      iVar32 = DAT_0449e314;
      lVar13 = rgl_cur_msec;
      if (DAT_0449e314 == 0) {
        lVar35 = (long)game_keys;
        if (((game_keys < 0) || ((&rgl_keys)[game_keys] != 0)) ||
           (*(int *)((long)&DAT_0449e6a0 + (long)game_keys * 4) == 0)) {
          if ((-1 < DAT_040f5504) && ((&rgl_keys)[DAT_040f5504] == 0)) {
            bVar36 = false;
            goto LAB_00faff31;
          }
LAB_00fb1080:
          lVar17 = (long)DAT_040f5504;
          lVar34 = (long)DAT_040f5508;
          if ((DAT_040f5508 < 0) ||
             (((&rgl_keys)[DAT_040f5508] != 0 ||
              (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5508 * 4) == 0)))) {
            if ((-1 < DAT_040f550c) && (bVar36 = false, (&rgl_keys)[DAT_040f550c] == 0))
            goto LAB_00fb10f6;
LAB_00fb11dc:
            lVar21 = (long)DAT_040f550c;
            lVar24 = (long)DAT_040f5510;
            if ((DAT_040f5510 < 0) ||
               (((&rgl_keys)[DAT_040f5510] != 0 ||
                (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5510 * 4) == 0)))) {
              if ((-1 < DAT_040f5514) && ((&rgl_keys)[DAT_040f5514] == 0)) {
                bVar36 = false;
                goto LAB_00fb1808;
              }
LAB_00fb1830:
              lVar27 = (long)DAT_040f5514;
              lVar29 = (long)DAT_040f5518;
              if ((DAT_040f5518 < 0) ||
                 (((&rgl_keys)[DAT_040f5518] != 0 ||
                  (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5518 * 4) == 0)))) {
                if ((-1 < DAT_040f551c) && ((&rgl_keys)[DAT_040f551c] == 0)) {
                  bVar36 = false;
                  goto LAB_00fb188d;
                }
LAB_00fb18a7:
                lVar31 = (long)DAT_040f551c;
                if (((DAT_0449e2e8 != 0) || (DAT_0449e6e8 == 0)) &&
                   ((DAT_0449e358 != 0 || (DAT_0449e758 == 0)))) goto LAB_00fb05c2;
              }
              else if ((-1 < DAT_040f551c) && ((&rgl_keys)[DAT_040f551c] == 0)) {
                bVar36 = true;
LAB_00fb188d:
                if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f551c * 4) == 0) && (!bVar36))
                goto LAB_00fb18a7;
              }
            }
            else if ((-1 < DAT_040f5514) && ((&rgl_keys)[DAT_040f5514] == 0)) {
              bVar36 = true;
LAB_00fb1808:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5514 * 4) == 0) && (!bVar36))
              goto LAB_00fb1830;
            }
          }
          else if ((-1 < DAT_040f550c) && ((&rgl_keys)[DAT_040f550c] == 0)) {
            bVar36 = true;
LAB_00fb10f6:
            if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f550c * 4) == 0) && (!bVar36))
            goto LAB_00fb11dc;
          }
        }
        else if ((-1 < DAT_040f5504) && ((&rgl_keys)[DAT_040f5504] == 0)) {
          bVar36 = true;
LAB_00faff31:
          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5504 * 4) == 0) && (!bVar36))
          goto LAB_00fb1080;
        }
        lVar31 = (long)DAT_040f551c;
        lVar29 = (long)DAT_040f5518;
        lVar27 = (long)DAT_040f5514;
        lVar24 = (long)DAT_040f5510;
        lVar21 = (long)DAT_040f550c;
        lVar17 = (long)DAT_040f5504;
        lVar34 = (long)DAT_040f5508;
        if (rgl_cur_msec - *(long *)(lVar15 + 0x19658) < 35000) {
          fVar38 = 2.0;
          if (*(int *)(lVar15 + 0x19634) != 0) {
            fVar38 = 32.0;
          }
          fVar39 = *(float *)(lVar15 + 0x19654) + *(float *)(lVar15 + 0x19654);
          if (fVar38 <= fVar39) {
            fVar39 = fVar38;
          }
          *(float *)(lVar15 + 0x19654) = fVar39;
        }
        else {
          *(undefined4 *)(lVar15 + 0x19654) = 0x3f800000;
        }
        *(long *)(lVar15 + 0x19658) = lVar13;
      }
      else {
        if ((DAT_0449e658 != 0) && (DAT_0449ea58 == 0)) {
          *(float *)(lVar15 + 0x19654) = *(float *)(lVar15 + 0x19654) * 2.5;
        }
        if ((DAT_0449e65c != 0) && (DAT_0449ea5c == 0)) {
          *(float *)(lVar15 + 0x19654) = *(float *)(lVar15 + 0x19654) * 0.4;
        }
        if ((DAT_0449e628 != 0) && (DAT_0449ea28 == 0)) {
          *(undefined4 *)(lVar15 + 0x19654) = 0x3f800000;
        }
        lVar35 = (long)game_keys;
        lVar34 = (long)DAT_040f5508;
        lVar24 = (long)DAT_040f5510;
        lVar29 = (long)DAT_040f5518;
        lVar17 = (long)DAT_040f5504;
        lVar21 = (long)DAT_040f550c;
        lVar27 = (long)DAT_040f5514;
        lVar31 = (long)DAT_040f551c;
      }
LAB_00fb05c2:
      iVar11 = (int)lVar35;
      fVar40 = fVar40 * 25.0;
      iVar16 = (int)lVar17;
      if (iVar11 < 0) {
        if (-1 < iVar16) {
          iVar14 = (&rgl_keys)[iVar16];
          goto joined_r0x00fb0bce;
        }
      }
      else {
        iVar14 = (&rgl_keys)[iVar11];
        if ((iVar16 < 0) || ((&rgl_keys)[iVar16] == 0)) {
joined_r0x00fb0bce:
          if (iVar14 == 0) goto LAB_00fb05fe;
        }
        *(float *)(this + 0x50c) = fStack_10210 * fVar40 + *(float *)(this + 0x50c);
      }
LAB_00fb05fe:
      iVar14 = (int)lVar34;
      iVar20 = (int)lVar21;
      if (iVar14 < 0) {
        if (-1 < iVar20) {
          iVar22 = (&rgl_keys)[iVar20];
          goto joined_r0x00fb0c66;
        }
      }
      else {
        iVar22 = (&rgl_keys)[iVar14];
        if ((iVar20 < 0) || ((&rgl_keys)[iVar20] == 0)) {
joined_r0x00fb0c66:
          if (iVar22 == 0) goto LAB_00fb0632;
        }
        *(float *)(this + 0x50c) = *(float *)(this + 0x50c) - fStack_10210 * fVar40;
      }
LAB_00fb0632:
      iVar22 = (int)lVar24;
      iVar25 = (int)lVar27;
      if (iVar22 < 0) {
        if (-1 < iVar25) {
          iVar28 = (&rgl_keys)[iVar25];
          goto joined_r0x00fb0caf;
        }
      }
      else {
        iVar28 = (&rgl_keys)[iVar22];
        if ((iVar25 < 0) || ((&rgl_keys)[iVar25] == 0)) {
joined_r0x00fb0caf:
          if (iVar28 == 0) goto LAB_00fb0667;
        }
        *(float *)(this + 0x508) = *(float *)(this + 0x508) - fVar40 * 0.7 * fStack_10210;
      }
LAB_00fb0667:
      iVar28 = (int)lVar29;
      iVar30 = (int)lVar31;
      if (iVar28 < 0) {
        if (-1 < iVar30) {
          iVar4 = (&rgl_keys)[iVar30];
          goto joined_r0x00fb0c17;
        }
      }
      else {
        iVar4 = (&rgl_keys)[iVar28];
        if ((iVar30 < 0) || ((&rgl_keys)[iVar30] == 0)) {
joined_r0x00fb0c17:
          if (iVar4 == 0) goto LAB_00fb069d;
        }
        *(float *)(this + 0x508) = fVar40 * 0.7 * fStack_10210 + *(float *)(this + 0x508);
      }
LAB_00fb069d:
      if (*(int *)(lVar15 + 0x19634) != 0) {
        if (DAT_0449e2e8 != 0) {
          *(float *)(this + 0x510) = fVar40 * 0.7 * fStack_10210 + *(float *)(this + 0x510);
        }
        if (((DAT_0449e358 != 0) && (iVar32 == 0)) && (DAT_0449e514 == 0)) {
          *(float *)(this + 0x510) = *(float *)(this + 0x510) - fVar40 * 0.7 * fStack_10210;
        }
      }
      if (iVar11 < 0) {
        if ((iVar16 < 0) || ((&rgl_keys)[lVar17] == 0)) goto LAB_00fb072c;
LAB_00fafff0:
        fVar40 = *(float *)(this + 0x508);
        fVar38 = *(float *)(this + 0x50c);
        fVar39 = *(float *)(this + 0x510);
      }
      else {
        if (((-1 < iVar16) && ((&rgl_keys)[lVar17] != 0)) || ((&rgl_keys)[lVar35] != 0))
        goto LAB_00fafff0;
LAB_00fb072c:
        if (iVar14 < 0) {
          if ((iVar20 < 0) || ((&rgl_keys)[lVar21] == 0)) goto LAB_00fb0756;
          goto LAB_00fafff0;
        }
        if (((-1 < iVar20) && ((&rgl_keys)[lVar21] != 0)) || ((&rgl_keys)[lVar34] != 0))
        goto LAB_00fafff0;
LAB_00fb0756:
        if (iVar22 < 0) {
          if ((iVar25 < 0) || ((&rgl_keys)[lVar27] == 0)) goto LAB_00fb0782;
          goto LAB_00fafff0;
        }
        if (((-1 < iVar25) && ((&rgl_keys)[lVar27] != 0)) || ((&rgl_keys)[lVar24] != 0))
        goto LAB_00fafff0;
LAB_00fb0782:
        if (iVar28 < 0) {
          if ((iVar30 < 0) || ((&rgl_keys)[lVar31] == 0)) goto LAB_00fb07b1;
          goto LAB_00fafff0;
        }
        if (((-1 < iVar30) && ((&rgl_keys)[lVar31] != 0)) || ((&rgl_keys)[lVar29] != 0))
        goto LAB_00fafff0;
LAB_00fb07b1:
        if (((DAT_0449e2e8 != 0) || (DAT_0449e358 != 0)) || (this[0x538] != (Tactical_window)0x0))
        goto LAB_00fafff0;
        fVar39 = 0.0;
        *(undefined4 *)(this + 0x508) = 0;
        fVar38 = 0.0;
        *(undefined4 *)(this + 0x50c) = 0;
        fVar40 = 0.0;
        *(undefined4 *)(this + 0x510) = 0;
      }
      uStack_100f0 = CONCAT44(uStack_100f0._4_4_,
                              *(float *)(this + 0x454) * fVar39 * fStack_10210 +
                              ((*(float *)(this + 0x444) * fVar40 * fStack_10210 +
                               (float)uStack_100f0) -
                              *(float *)(this + 0x464) * fVar38 * fStack_10210));
      uStack_100f8 = CONCAT44(*(float *)(this + 0x450) * fVar39 * fStack_10210 +
                              ((*(float *)(this + 0x440) * fVar40 * fStack_10210 +
                               uStack_100f8._4_4_) -
                              *(float *)(this + 0x460) * fVar38 * fStack_10210),
                              ((fVar40 * *(float *)(this + 0x43c) * fStack_10210 +
                               (float)uStack_100f8) -
                              fVar38 * *(float *)(this + 0x45c) * fStack_10210) +
                              fVar39 * *(float *)(this + 0x44c) * fStack_10210);
    }
LAB_00fb00e9:
    *(undefined8 *)(this + 0x46c) = uStack_100f8;
    *(ulong *)(this + 0x474) = uStack_100f0;
    *(undefined8 *)(lVar15 + 0x1977c) = uStack_100f8;
    *(ulong *)(lVar15 + 0x19784) = uStack_100f0;
LAB_00fb0115:
    pMVar19 = cur_mission;
    if (*(int *)(cur_mission + 0xdae4) != 0) goto LAB_00fb02c7;
  }
  if (0.0 < *(float *)(pMVar19 + 0xdb74)) {
    fVar40 = ((float)((&rgl_cur_msec)[*(int *)(pMVar19 + 0xdb78)] - *(long *)(pMVar19 + 0xdb80)) /
             100000.0) / *(float *)(pMVar19 + 0xdb74);
    if (0 < *(int *)(pMVar19 + 0xdb90)) {
      fVar38 = (float)*(int *)(pMVar19 + 0xdb90) * 3.1415927;
      fVar40 = atanf((fVar40 - 0.5) * fVar38);
      fVar38 = atanf(fVar38 * 0.5);
      fVar40 = fVar40 / (fVar38 + fVar38) + 0.5;
    }
    if (fVar40 < 1.0) {
      fVar41 = -*(float *)(pMVar19 + 0xdb40);
      fVar38 = -*(float *)(pMVar19 + 0xdb3c);
      fVar39 = -*(float *)(pMVar19 + 0xdb38);
      uStack_10020 = CONCAT44(uStack_10020._4_4_,*(float *)(pMVar19 + 0xdb40)) ^ 0x80000000;
      uStack_10028 = *(ulong *)(pMVar19 + 0xdb38) ^ 0x8000000080000000;
      uStack_10038 = *(undefined8 *)(pMVar19 + 0xdb48);
      uStack_10030 = *(undefined8 *)(pMVar19 + 0xdb50);
      uStack_10048 = *(rglBody_part **)(pMVar19 + 0xdb28);
      uStack_10040 = *(undefined8 *)(pMVar19 + 0xdb30);
      uVar6 = *(undefined8 *)(pMVar19 + 0xdb58);
      uStack_10010 = *(undefined8 *)(pMVar19 + 0xdb60);
      uVar12 = *(uint *)(pMVar19 + 0xdb88);
      uStack_10018._0_4_ = (float)uVar6;
      uStack_10018._4_4_ = (float)((ulong)uVar6 >> 0x20);
      uStack_10018 = uVar6;
      if ((int)uVar12 < 0) {
        fVar42 = (float)uStack_10018;
        fVar44 = (float)uStack_10010;
        fVar45 = uStack_10018._4_4_;
      }
      else if (*(int *)(pMVar19 + 0xdb8c) == 0) {
        lVar15 = *(long *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(pMVar19 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 0xa38);
        fVar42 = *(float *)(lVar15 + 0x98) + (float)uStack_10018;
        fVar44 = *(float *)(lVar15 + 0xa0) + (float)uStack_10010;
        fVar45 = *(float *)(lVar15 + 0x9c) + uStack_10018._4_4_;
      }
      else {
        rglMatrix_frame::transform_to_parent
                  (&prStack_101d8,
                   (rglMatrix_frame *)
                   (*(long *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(pMVar19 + 0x28) + (ulong)(uVar12 >> 4) * 8) +
                             0xa38) + 0x68),(rglMatrix_frame *)&uStack_10048);
        uStack_10048 = prStack_101d8;
        uStack_10040 = uStack_101d0;
        uStack_10038 = uStack_101c8;
        uStack_10030 = uStack_101c0;
        uStack_10028 = uStack_101b8;
        uVar26 = uStack_10028;
        uStack_10028._0_4_ = (float)uStack_101b8;
        uStack_10028._4_4_ = (float)(uStack_101b8 >> 0x20);
        uStack_10020 = uStack_101b0;
        uVar9 = uStack_10020;
        uStack_10020._0_4_ = (float)uStack_101b0;
        uStack_10018 = uStack_101a8;
        uVar6 = uStack_10018;
        uStack_10018._0_4_ = (float)uStack_101a8;
        uStack_10018._4_4_ = (float)((ulong)uStack_101a8 >> 0x20);
        uStack_10010 = uStack_101a0;
        uVar7 = uStack_10010;
        uStack_10010._0_4_ = (float)uStack_101a0;
        pMVar19 = cur_mission;
        fVar38 = uStack_10028._4_4_;
        fVar39 = (float)uStack_10028;
        fVar42 = (float)uStack_10018;
        fVar44 = (float)uStack_10010;
        fVar45 = uStack_10018._4_4_;
        fVar41 = (float)uStack_10020;
        uStack_10028 = uVar26;
        uStack_10020 = uVar9;
        uStack_10018 = uVar6;
        uStack_10010 = uVar7;
      }
      fVar43 = 1.0 - fVar40;
      *(float *)(this + 0x474) = fVar44 * fVar43 + *(float *)(this + 0x474) * fVar40;
      *(float *)(this + 0x470) = fVar45 * fVar43 + *(float *)(this + 0x470) * fVar40;
      *(float *)(this + 0x464) = fVar41 * fVar43 + *(float *)(this + 0x464) * fVar40;
      *(float *)(this + 0x46c) = fVar42 * fVar43 + *(float *)(this + 0x46c) * fVar40;
      *(float *)(this + 0x460) = fVar38 * fVar43 + *(float *)(this + 0x460) * fVar40;
      *(float *)(this + 0x45c) = fVar39 * fVar43 + *(float *)(this + 0x45c) * fVar40;
      *(float *)(this + 0x454) = (float)uStack_10030 * fVar43 + *(float *)(this + 0x454) * fVar40;
      *(float *)(this + 0x450) = uStack_10038._4_4_ * fVar43 + *(float *)(this + 0x450) * fVar40;
      *(float *)(this + 0x44c) = (float)uStack_10038 * fVar43 + *(float *)(this + 0x44c) * fVar40;
      *(float *)(this + 0x444) = (float)uStack_10040 * fVar43 + *(float *)(this + 0x444) * fVar40;
      *(float *)(this + 0x440) = uStack_10048._4_4_ * fVar43 + *(float *)(this + 0x440) * fVar40;
      *(float *)(this + 0x43c) = (float)uStack_10048 * fVar43 + *(float *)(this + 0x43c) * fVar40;
      fStack_10198 = fVar40 * fStack_10198 + fVar43 * *(float *)(pMVar19 + 0xdb70);
    }
    else {
      *(undefined4 *)(pMVar19 + 0xdb74) = 0;
    }
    rglMat3::ortogonalize((rglMat3 *)(this + 0x43c));
    pMVar19 = cur_mission;
    if (*(int *)(cur_mission + 0xdae4) != 0) goto LAB_00fb02c7;
  }
  uVar12 = *(uint *)(this + 0x460);
  uVar3 = *(uint *)(this + 0x45c);
  *(uint *)(pMVar19 + 0xdb00) = *(uint *)(this + 0x464) ^ 0x80000000;
  *(uint *)(pMVar19 + 0xdafc) = uVar12 ^ 0x80000000;
  *(uint *)(pMVar19 + 0xdaf8) = uVar3 ^ 0x80000000;
  uVar6 = *(undefined8 *)(this + 0x454);
  *(undefined8 *)(pMVar19 + 0xdb08) = *(undefined8 *)(this + 0x44c);
  *(undefined8 *)(pMVar19 + 0xdb10) = uVar6;
  uVar12 = *(uint *)(this + 0x440);
  uVar3 = *(uint *)(this + 0x43c);
  *(uint *)(pMVar19 + 0xdaf0) = *(uint *)(this + 0x444) ^ 0x80000000;
  *(uint *)(pMVar19 + 0xdaec) = uVar12 ^ 0x80000000;
  *(uint *)(pMVar19 + 0xdae8) = uVar3 ^ 0x80000000;
  uVar6 = *(undefined8 *)(this + 0x46c);
  uVar7 = *(undefined8 *)(this + 0x474);
  *(float *)(pMVar19 + 0xdb6c) = fStack_10198;
  *(undefined8 *)(pMVar19 + 0xdb18) = uVar6;
  *(undefined8 *)(pMVar19 + 0xdb20) = uVar7;
LAB_00fb02c7:
  this_01 = (rglCamera *)(this + 0x304);
  fVar38 = DAT_020b0e20 / _DAT_020b0e24;
  *(undefined8 *)(this + 0x3cc) = *(undefined8 *)(this + 0x43c);
  *(undefined8 *)(this + 0x3d4) = *(undefined8 *)(this + 0x444);
  *(undefined8 *)(this + 0x3dc) = *(undefined8 *)(this + 0x44c);
  *(undefined8 *)(this + 0x3e4) = *(undefined8 *)(this + 0x454);
  *(undefined8 *)(this + 0x3ec) = *(undefined8 *)(this + 0x45c);
  *(undefined8 *)(this + 0x3f4) = *(undefined8 *)(this + 0x464);
  *(undefined8 *)(this + 0x3fc) = *(undefined8 *)(this + 0x46c);
  *(undefined8 *)(this + 0x404) = *(undefined8 *)(this + 0x474);
  rglCamera::compute_clip_planes(this_01);
  uVar8 = DAT_019dcd24;
  this[0x304] = (Tactical_window)0x1;
  *(float *)(this + 0x41c) = fStack_1020c;
  *(undefined4 *)(this + 0x420) = uVar8;
  *(float *)(this + 0x424) = fStack_10198 * 0.017453292;
  fVar40 = tanf(fStack_10198 * 0.017453292 * 0.5);
  *(float *)(this + 0x418) = fStack_101f0 * fVar40;
  *(float *)(this + 0x414) = fVar40 * fStack_1020c;
  *(float *)(this + 0x40c) = fVar38 * fStack_101f0 * fVar40;
  *(float *)(this + 0x410) = fVar38 * fVar40 * fStack_1020c;
  rglCamera::compute_clip_planes(this_01);
  prStack_10190._0_4_ = 75.0 / fStack_10198;
  puVar23 = (undefined8 *)(*(long *)(this + 0x170) + 0x3d8);
  for (lVar15 = 0x25; lVar15 != 0; lVar15 = lVar15 + -1) {
    *puVar23 = *(undefined8 *)this_01;
    this_01 = this_01 + (ulong)bVar37 * -0x10 + 8;
    puVar23 = puVar23 + (ulong)bVar37 * -2 + 1;
  }
  Mission::set_camera_frame(cur_mission,(rglMatrix_frame *)(this + 0x43c),(float *)&prStack_10190);
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

