// Face_gen_window::check(float)  Linux 0xf874f0

/* Face_gen_window::check(float) */

void __thiscall Face_gen_window::check(Face_gen_window *this,float param_1)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  Face_gen_window FVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  rglString *prVar9;
  rglString *prVar10;
  undefined4 *puVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  rglCamera *this_00;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  long in_FS_OFFSET;
  bool bVar23;
  float fVar24;
  float fVar25;
  float local_19c;
  int local_180;
  float local_17c;
  rglString local_178 [40];
  rglString local_150 [120];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  undefined4 uStack_9c;
  long local_40;
  
  bVar6 = 0;
  lVar16 = *(long *)(this + 0x158);
  fVar24 = *(float *)(this + 0x290);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar14 = *(int *)((long)*(int *)(this + 0x298) * 0x478 + DAT_0215a698 + 0x168);
  iVar7 = iVar14 + -1;
  bVar23 = rgl_config._196_4_ != 0;
  *(float *)(lVar16 + 0x394) = fVar24 / *(float *)(this + 0x27c);
  *(float *)(lVar16 + 0x390) = (3.0 - fVar24) * 10.0;
  if ((bVar23) &&
     ((((DAT_0449e314 != 0 || (DAT_0449e514 != 0)) && (DAT_0449e2e8 != 0)) && (DAT_0449e6e8 == 0))))
  {
    if (*(int *)(cur_game + 0x19634) == 0) {
      plVar17 = *(long **)(this + 0x2c0);
      *(undefined4 *)(cur_game + 0x19634) = 1;
      pcVar12 = *(code **)(*plVar17 + 0x1c0);
      if (pcVar12 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)plVar17 + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
LAB_00f88b0c:
        (*pcVar12)();
        lVar16 = *(long *)(this + 0x158);
      }
    }
    else {
      plVar17 = *(long **)(this + 0x2c0);
      *(undefined4 *)(cur_game + 0x19634) = 0;
      pcVar12 = *(code **)(*plVar17 + 0x1b8);
      if (pcVar12 != rglButton_base::hide) goto LAB_00f88b0c;
      *(undefined1 *)((long)plVar17 + 0x222) = 0;
      *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 1;
    }
  }
  if ((((DAT_020b0200 <= *(float *)(lVar16 + 0x1a4)) ||
       (*(float *)(lVar16 + 0x1a4) + *(float *)(lVar16 + 0x1b4) <= DAT_020b0200)) ||
      ((DAT_020b0204 <= *(float *)(lVar16 + 0x1a8) ||
       (*(float *)(lVar16 + 0x1a8) + *(float *)(lVar16 + 0x1b8) <= DAT_020b0204)))) &&
     (DAT_020b5088 != 0)) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x2a8) + 0x820),(float)DAT_020b5088);
    plVar17 = *(long **)(*(long *)(this + 0x2a8) + 0x820);
    if (*(code **)(*plVar17 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar17 + 0x1b) = *(uint *)(plVar17 + 0x1b) | 0x10000;
      *(uint *)((long)plVar17 + 0xdc) = *(uint *)((long)plVar17 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar17 + 0xc0))(plVar17,0x10000);
    }
  }
  plVar17 = *(long **)(this + 0x2c0);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      *(uint *)(plVar17 + 0x1b) = *(uint *)(plVar17 + 0x1b) & 0xfffeffff;
    }
    else {
      (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
  }
  iVar2 = *(int *)(this + 0x654);
  if (iVar7 < 1) {
    bVar23 = false;
  }
  else {
    lVar22 = 0;
    bVar23 = false;
    lVar16 = (ulong)(iVar14 - 2) + 1;
    do {
      while( true ) {
        plVar17 = *(long **)(this + lVar22 * 8 + 0x2c8);
        if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
          uVar13 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
          bVar4 = (byte)(uVar13 >> 0x10) & 1;
        }
        else {
          bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
        }
        if (bVar4 != 0) break;
LAB_00f87648:
        lVar22 = lVar22 + 1;
        if (lVar22 == lVar16) goto LAB_00f87798;
      }
      plVar17 = *(long **)(this + lVar22 * 8 + 0x2c8);
      lVar15 = *plVar17;
      if (*(code **)(lVar15 + 0xa0) == rglWidget_base::get_value_f) {
        fVar24 = *(float *)((long)plVar17 + 0x304);
      }
      else {
        fVar24 = (float)(**(code **)(lVar15 + 0xa0))();
        plVar17 = *(long **)(this + lVar22 * 8 + 0x2c8);
        lVar15 = *plVar17;
      }
      if (*(code **)(lVar15 + 0xb8) == rglWidget_base::get_event) {
        uVar13 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffffffb;
        bVar4 = (byte)(uVar13 >> 2) & 1;
      }
      else {
        bVar4 = (**(code **)(lVar15 + 0xb8))(plVar17,4);
      }
      if ((-0.05 < (float)(&DAT_0215a6b4)[lVar22] - fVar24) &&
         (bVar4 < ((float)(&DAT_0215a6b4)[lVar22] - fVar24 < 0.05))) goto LAB_00f87648;
      lVar18 = (long)DAT_0215a688;
      (&DAT_0215a6b4)[lVar22] = fVar24;
      lVar15 = 0;
      Face_instance::enforce_constraints
                ((Face_instance *)(lVar18 * 0x478 + DAT_0215a698),(int)lVar22,(float *)&DAT_0215a6b4
                );
      do {
        while( true ) {
          lVar18 = lVar15 * 2;
          puVar11 = (undefined4 *)((long)&DAT_0215a6b4 + lVar15);
          pcVar12 = *(code **)(**(long **)(this + lVar18 + 0x2c8) + 0x98);
          if (pcVar12 == rglWidget_base::set_value_f) break;
          lVar15 = lVar15 + 4;
          (*pcVar12)();
          if (lVar16 * 4 == lVar15) goto LAB_00f87786;
        }
        lVar15 = lVar15 + 4;
        *(undefined4 *)((long)*(long **)(this + lVar18 + 0x2c8) + 0x304) = *puVar11;
      } while (lVar16 * 4 != lVar15);
LAB_00f87786:
      lVar22 = lVar22 + 1;
      bVar23 = true;
    } while (lVar22 != lVar16);
  }
LAB_00f87798:
  plVar17 = *(long **)(this + 0x5c8);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar13 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
      bVar4 = (byte)(uVar13 >> 0x10) & 1;
    }
    else {
      bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    if (bVar4 != 0) {
      *(int *)(this + 0x648) = *(int *)(this + 0x648) + 1;
      bVar23 = true;
    }
  }
  plVar17 = *(long **)(this + 0x5d0);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar4 != 0) {
    *(int *)(this + 0x64c) = *(int *)(this + 0x64c) + 1;
    bVar23 = true;
  }
  plVar17 = *(long **)(this + 0x5d8);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar4 != 0) {
    *(int *)(this + 0x654) = *(int *)(this + 0x654) + 1;
    bVar23 = true;
  }
  plVar17 = *(long **)(this + 0x5e0);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar13 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
      bVar4 = (byte)(uVar13 >> 0x10) & 1;
    }
    else {
      bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    if (bVar4 != 0) {
      bVar23 = true;
      iVar8 = *(int *)((long)DAT_0215a688 * 0x478 + DAT_0215a698 + 0x1e0);
      *(int *)(this + 0x648) = (*(int *)(this + 0x648) + iVar8) % (iVar8 + 1);
    }
  }
  plVar17 = *(long **)(this + 0x5e8);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar4 != 0) {
    bVar23 = true;
    iVar8 = *(int *)((long)DAT_0215a688 * 0x478 + DAT_0215a698 + 1000);
    *(int *)(this + 0x64c) = (*(int *)(this + 0x64c) + iVar8) % (iVar8 + 1);
  }
  plVar17 = *(long **)(this + 0x5f0);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar4 != 0) {
    bVar23 = true;
    iVar8 = *(int *)((long)DAT_0215a688 * 0x478 + DAT_0215a698 + 0x3ec);
    *(int *)(this + 0x654) = (*(int *)(this + 0x654) + iVar8 + -1) % iVar8;
  }
  plVar17 = *(long **)(this + 0x610);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  plVar17 = *(long **)(this + 0x618);
  if (bVar4 != 0) {
    bVar23 = true;
  }
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  plVar17 = *(long **)(this + 0x640);
  if (bVar4 != 0) {
    bVar23 = true;
  }
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  bVar3 = false;
  if (bVar4 != 0) {
    pfVar20 = (float *)&DAT_0215a6b4;
    do {
      pfVar21 = pfVar20 + 1;
      uVar13 = vc_rand_seed * 0x343fd + 0x269ec3;
      vc_rand_seed = uVar13 * 0x343fd + 0x269ec3;
      *pfVar20 = ((float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                 (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5;
      pfVar20 = pfVar21;
    } while (pfVar21 != (float *)&DAT_0215a7b0);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    DAT_0215a7b4 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    Face_instance::enforce_constraints
              ((Face_instance *)((long)DAT_0215a688 * 0x478 + DAT_0215a698),-1,
               (float *)&DAT_0215a6b4);
    if (0 < iVar7) {
      lVar22 = 0;
      lVar16 = (ulong)(iVar14 - 2) * 4 + 4;
      do {
        while( true ) {
          lVar15 = lVar22 * 2;
          puVar11 = (undefined4 *)((long)&DAT_0215a6b4 + lVar22);
          pcVar12 = *(code **)(**(long **)(this + lVar15 + 0x2c8) + 0x98);
          if (pcVar12 == rglWidget_base::set_value_f) break;
          lVar22 = lVar22 + 4;
          (*pcVar12)();
          if (lVar22 == lVar16) goto LAB_00f8886a;
        }
        lVar22 = lVar22 + 4;
        *(undefined4 *)((long)*(long **)(this + lVar15 + 0x2c8) + 0x304) = *puVar11;
      } while (lVar22 != lVar16);
    }
LAB_00f8886a:
    iVar8 = *(int *)((long)DAT_0215a688 * 0x478 + DAT_0215a698 + 1000);
    if (iVar8 < 2) {
      iVar8 = 1;
    }
    else {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar8 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar8) + 1;
    }
    *(int *)(this + 0x64c) = iVar8;
    fVar24 = DAT_0215a7b4;
    uVar13 = vc_rand_seed * 0x343fd + 0x269ec3;
    *(uint *)(this + 0x648) = uVar13 >> 0x10 & 0x7fff;
    uVar13 = uVar13 * 0x343fd + 0x269ec3;
    *(uint *)(this + 0x654) = uVar13 >> 0x10 & 0x7fff;
    vc_rand_seed = uVar13 * 0x343fd + 0x269ec3;
    *(uint *)(this + 0x650) = vc_rand_seed >> 0x10 & 0x7fff;
    pcVar12 = *(code **)(**(long **)(this + 0x618) + 0x98);
    if (pcVar12 == rglWidget_base::set_value_f) {
      *(float *)((long)*(long **)(this + 0x618) + 0x304) = fVar24;
      bVar3 = true;
      bVar23 = false;
    }
    else {
      bVar3 = true;
      bVar23 = false;
      (*pcVar12)();
    }
  }
  plVar17 = *(long **)(this + 0x638);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar13 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
    bVar4 = (byte)(uVar13 >> 0x10) & 1;
  }
  else {
    bVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar4 != 0) {
    puVar11 = &DAT_0215a6b4;
    do {
      *puVar11 = 0x3f000000;
      puVar11 = puVar11 + 1;
    } while (puVar11 != &DAT_0215a7b0);
    Face_instance::enforce_constraints
              ((Face_instance *)((long)DAT_0215a688 * 0x478 + DAT_0215a698),-1,
               (float *)&DAT_0215a6b4);
    if (0 < iVar7) {
      lVar22 = 0;
      lVar16 = (ulong)(iVar14 - 2) * 4 + 4;
      do {
        while( true ) {
          lVar15 = lVar22 * 2;
          puVar11 = (undefined4 *)((long)&DAT_0215a6b4 + lVar22);
          pcVar12 = *(code **)(**(long **)(this + lVar15 + 0x2c8) + 0x98);
          if (pcVar12 == rglWidget_base::set_value_f) break;
          lVar22 = lVar22 + 4;
          (*pcVar12)();
          if (lVar16 == lVar22) goto LAB_00f886da;
        }
        lVar22 = lVar22 + 4;
        *(undefined4 *)((long)*(long **)(this + lVar15 + 0x2c8) + 0x304) = *puVar11;
      } while (lVar16 != lVar22);
    }
LAB_00f886da:
    bVar3 = true;
    bVar23 = false;
  }
  lVar16 = (long)DAT_0215a688 * 0x478 + DAT_0215a698;
  iVar14 = *(int *)(lVar16 + 1000);
  *(int *)(this + 0x648) = *(int *)(this + 0x648) % (*(int *)(lVar16 + 0x1e0) + 1);
  *(int *)(this + 0x64c) = *(int *)(this + 0x64c) % (iVar14 + 1);
  iVar14 = *(int *)(this + 0x654) % *(int *)(lVar16 + 0x3ec);
  *(int *)(this + 0x654) = iVar14;
  if (iVar2 == iVar14) {
    if (bVar3) goto LAB_00f87b06;
  }
  else {
    bVar23 = false;
LAB_00f87b06:
    lVar16 = *(long *)(this + 0x780);
    lVar22 = *(long *)(*(long *)(lVar16 + 0x338) + 0x70);
    fVar24 = *(float *)(lVar22 + 0x20);
    if (((*(int *)(lVar22 + 0xb4) != 0x14) && (1.0 <= fVar24)) &&
       (fVar24 = 1.0, *(int *)(lVar22 + 0xb4) == 0x16)) {
      *(undefined4 *)(lVar22 + 0xb8) = 0;
    }
    rglScene::do_remove(*(rglScene **)(this + 0x2a0),*(uint *)(lVar16 + 0x10));
    update_face(this);
    iVar14 = *(int *)(this + 0x18);
    if (-1 < iVar14) {
      lVar16 = (long)iVar14 * 0x1070 + *(long *)(cur_game + 0x141a8);
      *(undefined8 *)(lVar16 + 0x600) = *(undefined8 *)(this + 0x660);
      *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(this + 0x668);
      *(undefined8 *)(lVar16 + 0x610) = *(undefined8 *)(this + 0x670);
      *(undefined8 *)(lVar16 + 0x618) = *(undefined8 *)(this + 0x678);
    }
    prVar9 = local_178;
    do {
      *(int *)prVar9 = -1;
      prVar9 = prVar9 + 4;
    } while (prVar9 != local_150);
    local_17c = -NAN;
    local_180 = 1;
    local_d8 = 0x3f800000;
    uStack_c4 = 0x3f800000;
    uStack_d4 = 0;
    local_b0 = 1.0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0.0;
    fStack_b4 = 0.0;
    local_a8 = 0.0;
    fStack_a4 = 0.0;
    local_a0 = 0.0;
    local_19c = 0.0;
    lVar16 = Mission::add_troop_or_horse_to_scene
                       (*(rglScene **)(this + 0x2a0),iVar14,-1,(rglMatrix_frame *)&local_d8,
                        &local_180,(int *)&local_17c,(rglMeta_mesh **)(this + 0x6a0),0x10,0,
                        (int *)local_178);
    *(long *)(this + 0x780) = lVar16;
    lVar16 = *(long *)(*(long *)(lVar16 + 0x338) + 0x70);
    *(undefined4 *)(lVar16 + 0xb4) = 0x14;
    if ((0.0 <= fVar24) && (local_19c = 1.0, fVar24 <= 1.0)) {
      local_19c = fVar24;
    }
    *(float *)(lVar16 + 0x20) = local_19c;
    *(undefined4 *)(lVar16 + 0x24) = 0;
  }
  if (bVar23) {
    update_face(this);
    update_face_meshes(this);
  }
  fVar24 = *(float *)(this + 0x28c);
  if (DAT_0449e3d0 != 0) {
    fVar24 = fVar24 - param_1 * 1.1;
    *(float *)(this + 0x28c) = fVar24;
  }
  if (DAT_0449e3e0 != 0) {
    fVar24 = fVar24 + param_1 * 1.1;
    *(float *)(this + 0x28c) = fVar24;
  }
  if (DAT_0449e3d8 != 0) {
    *(float *)(this + 0x290) = *(float *)(this + 0x290) - param_1 * 2.1;
  }
  if (DAT_0449e3c8 != 0) {
    *(float *)(this + 0x290) = param_1 * 2.1 + *(float *)(this + 0x290);
  }
  iVar14 = DAT_0449e624;
  lVar16 = *(long *)(this + 0x158);
  if (((DAT_020b0200 <= *(float *)(lVar16 + 0x1a4)) ||
      (*(float *)(lVar16 + 0x1a4) + *(float *)(lVar16 + 0x1b4) <= DAT_020b0200)) ||
     ((DAT_020b0204 <= *(float *)(lVar16 + 0x1a8) ||
      (*(float *)(lVar16 + 0x1a8) + *(float *)(lVar16 + 0x1b8) <= DAT_020b0204)))) {
    if (DAT_0449e620 == 0) goto LAB_00f8837c;
    goto LAB_00f87e90;
  }
  bVar23 = DAT_0449e624 != 0;
  *(float *)(this + 0x290) = *(float *)(this + 0x290) - (float)DAT_020b5088 * 0.00125;
  if ((bVar23) && (DAT_0449ea24 == 0)) {
    this[0x295] = (Face_gen_window)0x1;
  }
  if ((DAT_0449e620 == 0) || (DAT_0449ea20 != 0)) {
    if (DAT_0449e694 == 0) {
      if (DAT_0449e620 == 0) goto LAB_00f8837c;
LAB_00f88950:
      if (DAT_0449ea94 != 0) goto LAB_00f8838c;
    }
    else {
      if (DAT_0449ea94 == 0) goto LAB_00f87e80;
      if (DAT_0449e620 == 0) goto LAB_00f8837c;
    }
LAB_00f87e9e:
    FVar5 = this[0x294];
    if ((iVar14 == 0) && (DAT_0449ea24 != 0)) goto LAB_00f883ac;
  }
  else {
LAB_00f87e80:
    bVar23 = DAT_0449e620 != 0;
    this[0x294] = (Face_gen_window)0x1;
    if (bVar23) {
LAB_00f87e90:
      if (DAT_0449e694 == 0) goto LAB_00f88950;
      goto LAB_00f87e9e;
    }
LAB_00f8837c:
    if (DAT_0449ea20 == 0) goto LAB_00f87e90;
LAB_00f8838c:
    this[0x294] = (Face_gen_window)0x0;
    if ((iVar14 != 0) || (DAT_0449ea24 == 0)) goto LAB_00f87f0b;
    FVar5 = (Face_gen_window)0x0;
LAB_00f883ac:
    this[0x295] = (Face_gen_window)0x0;
  }
  if (FVar5 != (Face_gen_window)0x0) {
    *(float *)(this + 0x288) = (float)DAT_0449eef0 * param_1 * 1.7 + *(float *)(this + 0x288);
    fVar24 = fVar24 - param_1 * 1.7 * (float)DAT_0449eef4;
    *(float *)(this + 0x28c) = fVar24;
  }
LAB_00f87f0b:
  if (this[0x295] == (Face_gen_window)0x0) {
    fVar25 = *(float *)(this + 0x290);
  }
  else {
    fVar25 = (float)DAT_0449eef4 * 1.7 * param_1 + *(float *)(this + 0x290);
    *(float *)(this + 0x290) = fVar25;
  }
  if (-1.0659099 <= fVar24) {
    if (0.9566371 < fVar24) {
      *(undefined4 *)(this + 0x28c) = 0x3f74e62b;
    }
  }
  else {
    *(undefined4 *)(this + 0x28c) = 0xbf886fbc;
  }
  if (fVar25 < 0.5) {
    *(undefined4 *)(this + 0x290) = 0x3f000000;
  }
  else if (2.0 < fVar25) {
    *(undefined4 *)(this + 0x290) = 0x40000000;
  }
  this_00 = (rglCamera *)(this + 0x160);
  rglScene::tick(*(rglScene **)(this + 0x2a0),param_1);
  local_d8 = 0x3f800000;
  uStack_d4 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uStack_c4 = 0x3f800000;
  local_c0 = 0;
  local_b8 = 0.0;
  fStack_b4 = 0.0;
  local_b0 = 1.0;
  local_a8 = 0.0;
  fStack_a4 = 0.0;
  local_a0 = 0.0;
  local_17c = 1.5707964;
  rglMat3::rotate_about_side((rglMat3 *)&local_d8,&local_17c);
  local_17c = 3.1415927 - *(float *)(this + 0x288);
  rglMat3::rotate_about_forward((rglMat3 *)&local_d8,&local_17c);
  rglMat3::rotate_about_side((rglMat3 *)&local_d8,(float *)(this + 0x28c));
  *(ulong *)(this + 0x228) = CONCAT44(uStack_d4,local_d8);
  fVar24 = *(float *)(this + 0x290);
  *(ulong *)(this + 0x230) = CONCAT44(uStack_cc,local_d0);
  *(ulong *)(this + 0x238) = CONCAT44(uStack_c4,local_c8);
  local_a0 = local_a0 + 1.625 + local_b0 * fVar24;
  fStack_a4 = fStack_b4 * fVar24 + fStack_a4;
  *(ulong *)(this + 0x240) = CONCAT44(uStack_bc,local_c0);
  local_a8 = fVar24 * local_b8 + local_a8;
  *(ulong *)(this + 0x248) = CONCAT44(fStack_b4,local_b8);
  *(ulong *)(this + 0x250) = CONCAT44(uStack_ac,local_b0);
  *(ulong *)(this + 600) = CONCAT44(fStack_a4,local_a8);
  *(ulong *)(this + 0x260) = CONCAT44(uStack_9c,local_a0);
  rglCamera::compute_clip_planes(this_00);
  fVar24 = (*(float *)(*(long *)(this + 0x158) + 0x1b8) /
           *(float *)(*(long *)(this + 0x158) + 0x1b4)) * DAT_020c0098;
  if (fVar24 < 0.5) {
    fVar24 = 0.015764942;
    fVar25 = -0.015764942;
  }
  else {
    fVar25 = fVar24 * -0.031529885;
    fVar24 = fVar24 * 0.031529885;
  }
  *(float *)(this + 0x274) = fVar25;
  *(undefined4 *)(this + 0x280) = 0x3f1c61ab;
  *(float *)(this + 0x270) = fVar24;
  this[0x160] = (Face_gen_window)0x1;
  *(undefined4 *)(this + 0x278) = 0x3dcccccd;
  *(undefined4 *)(this + 0x27c) = 0x43480000;
  *(undefined4 *)(this + 0x268) = 0xbd01257b;
  *(undefined4 *)(this + 0x26c) = 0x3d01257b;
  rglCamera::compute_clip_planes(this_00);
  puVar19 = (undefined8 *)(*(long *)(this + 0x158) + 0x3d8);
  for (lVar16 = 0x25; lVar16 != 0; lVar16 = lVar16 + -1) {
    *puVar19 = *(undefined8 *)this_00;
    this_00 = this_00 + (ulong)bVar6 * -0x10 + 8;
    puVar19 = puVar19 + (ulong)bVar6 * -2 + 1;
  }
  if (*(long *)(this + 8) == 0) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    rglString::rglString((rglString *)&local_d8,"ui_tutorial_face_generator");
                    /* try { // try from 00f8820b to 00f88224 has its CatchHandler @ 00f88b68 */
    prVar9 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_d8);
    rglString::rglString(local_178,"ui_tutorial");
                    /* try { // try from 00f8822d to 00f88243 has its CatchHandler @ 00f88b6d */
    prVar10 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
    Yes_no_window::setup_message(game_screen,prVar10,prVar9);
    rglString::~rglString(local_178);
    rglString::~rglString((rglString *)&local_d8);
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
  }
  else {
    plVar17 = *(long **)(this + 0x630);
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar13 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar13 & 0xfffeffff;
      bVar6 = (byte)(uVar13 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    if (bVar6 != 0) {
      if (-1 < *(int *)(this + 0x18)) {
        lVar16 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
        *(undefined8 *)(lVar16 + 0x600) = *(undefined8 *)(this + 0x660);
        *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(this + 0x668);
        *(undefined8 *)(lVar16 + 0x610) = *(undefined8 *)(this + 0x670);
        *(undefined8 *)(lVar16 + 0x618) = *(undefined8 *)(this + 0x678);
      }
      lVar16 = cur_game;
      if (*(long *)(this + 8) == 0x100000000) {
        *(undefined4 *)(this + 0xc) = 0xffffffff;
        *(undefined4 *)(lVar16 + 0x14464) = 1;
        *(undefined4 *)(DAT_040f4010 + 0x1c) = 6;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
      }
      else if (*(int *)(this + 8) < 1) {
        Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
      }
      else {
        lVar16 = (long)multiplayer_data * 0x118 + DAT_03117e28;
        *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(this + 0x660);
        *(undefined8 *)(lVar16 + 0xa8) = *(undefined8 *)(this + 0x668);
        *(undefined8 *)(lVar16 + 0xb0) = *(undefined8 *)(this + 0x670);
        *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(this + 0x678);
        Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
        if (-1 < *(int *)(this + 0x18)) {
          lVar16 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
          *(undefined8 *)(lVar16 + 0x600) = *(undefined8 *)(this + 0x680);
          *(undefined8 *)(lVar16 + 0x608) = *(undefined8 *)(this + 0x688);
          *(undefined8 *)(lVar16 + 0x610) = *(undefined8 *)(this + 0x690);
          *(undefined8 *)(lVar16 + 0x618) = *(undefined8 *)(this + 0x698);
        }
        Game_screen::set_active_window((Game_screen *)&game_screen,0x1c);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

