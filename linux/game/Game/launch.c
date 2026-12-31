// Game::launch()  Linux 0xfaba90

/* Game::launch() */

void __thiscall Game::launch(Game *this)

{
  undefined8 uVar1;
  rglEntity *prVar2;
  FILE *__s;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  long *plVar6;
  rglMesh *prVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_180;
  float local_17c [3];
  rglMesh *local_170;
  rglMesh *local_168;
  rglMesh *local_160;
  undefined8 local_158;
  undefined8 local_150;
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game[0x78c0] != '\0') {
    iVar16 = 0;
    puVar17 = basic_game;
    if (0 < (int)basic_game._31948_4_) {
      do {
        iVar15 = 0;
        puVar12 = puVar17;
        if (0 < (int)basic_game._31944_4_) {
          do {
            if (*(rglEntity **)(puVar12 + 0x78c8) != (rglEntity *)0x0) {
              rglScene::remove_entity_without_delete
                        ((rglScene *)basic_game._31976_8_,*(rglEntity **)(puVar12 + 0x78c8));
              uVar8 = *(undefined8 *)(puVar12 + 0x78c8);
              *(undefined8 *)(puVar12 + 0x78c8) = 0;
              *(undefined8 *)(puVar12 + 0x7ac8) = uVar8;
            }
            iVar15 = iVar15 + 1;
            puVar12 = puVar12 + 0x40;
          } while (iVar15 < (int)basic_game._31944_4_);
        }
        iVar16 = iVar16 + 1;
        puVar17 = puVar17 + 8;
      } while (iVar16 < (int)basic_game._31948_4_);
    }
    rglScene::clear_entities_lights_particles((rglScene *)basic_game._31976_8_);
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"map mesh built.\n");
  fVar18 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar18 < 4.0) || (20.0 <= fVar18)) {
    fVar21 = 0.24;
    fVar22 = 0.116;
    fVar18 = 0.095;
  }
  else {
    fVar18 = (3.3 - (*(float *)(this + 0x144ac) + *(float *)(this + 0x144ac))) -
             *(float *)(this + 0x144b0);
    fVar21 = fVar18 * 0.19800001;
    fVar22 = fVar18 * 0.3;
    fVar18 = fVar18 * 0.33900002;
  }
  *(ulong *)(this + 0x170) = CONCAT44(fVar22,fVar18);
  *(ulong *)(this + 0x178) = (ulong)(uint)fVar21;
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"get_ideal_sun_color.\n");
  fVar18 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar18 < 4.0) || (20.0 <= fVar18)) {
    fVar18 = 0.25;
    fVar21 = 0.18;
    fVar22 = 0.11;
  }
  else {
    fVar18 = 0.71;
    fVar21 = 0.68;
    fVar22 = 0.65;
  }
  fVar19 = fVar21;
  if (rgl_HLSL_mode == 0) {
    fVar19 = SQRT(fVar22);
    if (NAN(SQRT(fVar22))) {
      fVar19 = sqrtf(fVar22);
    }
    fVar22 = fVar19;
    fVar19 = SQRT(fVar21);
    if (NAN(fVar19)) {
      fVar19 = sqrtf(fVar21);
    }
    fVar21 = SQRT(fVar18);
    if (NAN(SQRT(fVar18))) {
      fVar21 = sqrtf(fVar18);
    }
    fVar18 = fVar21;
  }
  *(ulong *)(this + 0x180) = CONCAT44(fVar19,fVar22);
  *(ulong *)(this + 0x188) = (ulong)(uint)fVar18;
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"get_ideal_fog_color.\n");
  fVar18 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar18 < 4.0) || (20.0 <= fVar18)) {
    fVar18 = 0.14;
  }
  else {
    fVar18 = (*(float *)(this + 0x144b0) + *(float *)(this + 0x144b0) +
             *(float *)(this + 0x144ac) + *(float *)(this + 0x144ac) + 1.0) * 0.08 + 0.44;
  }
  *(undefined4 *)(this + 0x170) = 0x3f000000;
  *(undefined4 *)(this + 0x174) = 0x3ef5c28f;
  *(undefined4 *)(this + 0x178) = 0x3ef0a3d7;
  *(undefined4 *)(this + 0x180) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x184) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x188) = 0x3f4ccccd;
  *(ulong *)(this + 0x198) = (ulong)(uint)fVar18;
  uVar8 = basic_game._31976_8_;
  *(undefined4 *)(this + 400) = 0x3eb33333;
  *(undefined4 *)(this + 0x194) = 0x3ebd70a4;
  *(undefined4 *)(this + 0x198) = 0x3ecccccd;
  *(undefined4 *)(uVar8 + 0xa8) = 0x3ecccccd;
  *(undefined4 *)(uVar8 + 0xac) = 0x3f800000;
  *(undefined4 *)(uVar8 + 0xa0) = 0x3eb33333;
  *(undefined4 *)(uVar8 + 0xa4) = 0x3ebd70a4;
  *(undefined8 *)(uVar8 + 0xb8) = *(undefined8 *)(uVar8 + 0xa8);
  uVar1 = basic_game._31976_8_;
  *(undefined8 *)(uVar8 + 0xb0) = *(undefined8 *)(uVar8 + 0xa0);
  puVar5 = (undefined4 *)rglScene::add_light((rglScene *)uVar1);
  uVar8 = *(undefined8 *)(this + 0x178);
  uVar1 = *(undefined8 *)(this + 0x170);
  *(undefined4 **)(this + 0x14168) = puVar5;
  *puVar5 = 2;
  puVar5[0x15] = 0x46ea6000;
  puVar5[9] = 0x442f0000;
  *(undefined8 *)(puVar5 + 3) = uVar8;
  *(undefined8 *)(puVar5 + 1) = uVar1;
  puVar5[10] = 0x43480000;
  puVar5[0xb] = 0x44610000;
  puVar5[0x11] = 0xbf4ccccd;
  puVar5[0x12] = 0xbf19999a;
  puVar5[0x13] = 0xbf800000;
  rglVec3::normalize((rglVec3 *)(puVar5 + 0x11));
  plVar6 = (long *)rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
  lVar10 = *plVar6;
  *(long **)(this + 0x148) = plVar6;
  local_160._0_4_ = 0x49742400;
  (**(code **)(lVar10 + 0x38))(plVar6,&local_160,1);
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00fabe26 to 00fabe2a has its CatchHandler @ 00fac8c3 */
  rglMesh::rglMesh(prVar7);
  *(rglMesh **)(this + 0x140) = prVar7;
  rglString::rglString((rglString *)&local_158,"map_track");
                    /* try { // try from 00fabe4b to 00fabe4f has its CatchHandler @ 00fac8dd */
  uVar8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_158);
  *(undefined8 *)(prVar7 + 0x150) = uVar8;
  rglString::~rglString((rglString *)&local_158);
  plVar6 = *(long **)(this + 0x148);
  local_170 = *(rglMesh **)(this + 0x140);
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar6 + 0x24),&local_170);
  (**(code **)(*plVar6 + 0x28))(plVar6);
  plVar6 = (long *)rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
  prVar7 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,skyboxes);
  prVar7 = (rglMesh *)rglMesh::create_copy(prVar7);
  *(rglMesh **)(this + 0x168) = prVar7;
  rglMesh::scale_vertices(prVar7,60.0);
  local_168 = *(rglMesh **)(this + 0x168);
  *(undefined4 *)(local_168 + 0x2b8) = 0xfffeffff;
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar6 + 0x24),&local_168);
  (**(code **)(*plVar6 + 0x28))(plVar6);
  local_160 = (rglMesh *)CONCAT44(local_160._4_4_,0x4cbebc20);
  (**(code **)(*plVar6 + 0x38))(plVar6,&local_160,1);
  *(long **)(basic_game._31976_8_ + 0xc0) = plVar6;
  uVar8 = rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
  *(undefined8 *)(this + 0x19bc8) = uVar8;
  rglString::rglString((rglString *)&local_158,"compass");
                    /* try { // try from 00fabf62 to 00fabf6e has its CatchHandler @ 00fac93c */
  prVar7 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_158);
  prVar7 = (rglMesh *)rglMesh::create_copy(prVar7);
  rglString::~rglString((rglString *)&local_158);
  rglMesh::scale_vertices(prVar7,0.28);
  plVar6 = *(long **)(this + 0x19bc8);
  local_160 = prVar7;
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar6 + 0x24),&local_160);
  (**(code **)(*plVar6 + 0x28))(plVar6);
  if (basic_game[0x78c0] == '\0') {
    build_map_mesh(this);
  }
  else {
    iVar16 = 0;
    puVar17 = basic_game;
    if (0 < (int)basic_game._31948_4_) {
      do {
        iVar15 = 0;
        puVar12 = puVar17;
        if (0 < (int)basic_game._31944_4_) {
          do {
            prVar2 = *(rglEntity **)(puVar12 + 0x7ac8);
            if (prVar2 != (rglEntity *)0x0) {
              *(rglEntity **)(puVar12 + 0x78c8) = prVar2;
              *(undefined8 *)(puVar12 + 0x7ac8) = 0;
              rglScene::add_existing_entity((rglScene *)basic_game._31976_8_,prVar2);
            }
            iVar15 = iVar15 + 1;
            puVar12 = puVar12 + 0x40;
          } while (iVar15 < (int)basic_game._31944_4_);
        }
        iVar16 = iVar16 + 1;
        puVar17 = puVar17 + 8;
      } while (iVar16 < (int)basic_game._31948_4_);
    }
  }
  iVar16 = 0;
  rglScene::tick((rglScene *)basic_game._31976_8_,0.0);
  uVar3 = rglHash_vector<Party>::first((rglHash_vector<Party> *)(this + 0x870));
  uVar4 = *(uint *)(this + 0x14160);
  while (uVar3 < uVar4) {
    iVar16 = iVar16 + 1;
    add_party_to_scene(this,uVar3);
    if ((uVar3 < 0x2717) && (uVar3 == *(uint *)(this + (ulong)uVar3 * 8 + 0x870))) {
      uVar4 = *(int *)(this + (ulong)uVar3 * 8 + 0x874) + 1;
    }
    else {
      lVar10 = (long)(int)(uVar3 % 0x2717);
      if (uVar3 == *(uint *)(this + lVar10 * 8 + 0x870)) {
LAB_00fac11b:
        uVar4 = *(int *)(this + lVar10 * 8 + 0x874) + 1;
      }
      else {
        iVar15 = 0;
        do {
          iVar15 = iVar15 + 1;
          lVar10 = (long)(((int)lVar10 + 0x4f) % 0x2717);
          if (uVar3 == *(uint *)(this + lVar10 * 8 + 0x870)) {
            uVar4 = 0;
            if (iVar15 != 1000) goto LAB_00fac11b;
            goto LAB_00fac125;
          }
        } while (iVar15 != 1000);
        uVar4 = 0;
      }
    }
LAB_00fac125:
    if ((int)*(uint *)(this + 0x1412c) <= (int)uVar4) break;
    while (lVar10 = (ulong)(uVar4 & 0xf) * 0x5e10 +
                    *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar4 >> 4) * 8),
          *(int *)(lVar10 + 8) != 1) {
      uVar4 = uVar4 + 1;
      if (*(uint *)(this + 0x1412c) == uVar4) goto LAB_00fac179;
    }
    uVar4 = *(uint *)(this + 0x14160);
    uVar3 = *(uint *)(lVar10 + 0xc);
  }
LAB_00fac179:
  __sprintf_chk(local_b8,1,0x80,"%d",iVar16);
  rglString::rglString((rglString *)&local_158,local_b8);
                    /* try { // try from 00fac1b6 to 00fac1ba has its CatchHandler @ 00fac8e2 */
  rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_158);
  rglString::~rglString((rglString *)&local_158);
  rglString::rglString((rglString *)&local_158," ");
                    /* try { // try from 00fac1de to 00fac1e2 has its CatchHandler @ 00fac93e */
  rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_158);
  rglString::~rglString((rglString *)&local_158);
  __s = DAT_0449f068;
  iVar15 = DAT_0449efe4;
  iVar16 = DAT_0449efc8;
  if (DAT_0449efc4 != '\0') {
    if (DAT_0449f072 == '\0') {
      if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
        lVar10 = rglString::char_p((rglString *)&DAT_0449efd0);
        fwrite((void *)(lVar10 + DAT_0449efc8),1,(long)(iVar15 - iVar16),__s);
        DAT_0449efc8 = DAT_0449efe4;
        fflush(DAT_0449f068);
      }
    }
    else {
      rglString::clear((rglString *)&DAT_0449efd0);
    }
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"parties added.\n");
  uVar4 = *(uint *)(this + 0x830);
  if (0 < (int)uVar4) {
    uVar3 = 0;
    iVar16 = *(int *)(**(long **)(this + 0x850) + 8);
    while (iVar16 == 0) {
      uVar3 = uVar3 + 1;
      if (uVar3 == uVar4) goto LAB_00fac280;
      iVar16 = *(int *)((ulong)(uVar3 & 0xf) * 0x130 + (*(long **)(this + 0x850))[uVar3 >> 4] + 8);
    }
    while ((int)uVar3 < (int)uVar4) {
      uVar11 = uVar3 + 1;
      add_map_event_to_scene(this,uVar3);
      uVar4 = *(uint *)(this + 0x830);
      uVar3 = uVar11;
      if ((int)uVar11 < (int)uVar4) {
        while (*(int *)((ulong)(uVar3 & 0xf) * 0x130 +
                        *(long *)(*(long *)(this + 0x850) + (ulong)(uVar3 >> 4) * 8) + 8) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar4 == uVar3) goto LAB_00fac280;
        }
      }
    }
  }
LAB_00fac280:
  puVar14 = *(undefined8 **)(this + 0x14238);
  if (*(undefined8 **)(this + 0x14238) < *(undefined8 **)(this + 0x14240)) {
    do {
      local_158 = *puVar14;
      local_150 = puVar14[1];
      *(undefined4 *)((long)puVar14 + 0x1c) = 0x3f800000;
      *(undefined4 *)(puVar14 + 4) = 0;
      *(undefined4 *)((long)puVar14 + 0x24) = 0;
      *(undefined4 *)((long)puVar14 + 0x2c) = 0;
      *(undefined4 *)(puVar14 + 6) = 0x3f800000;
      *(undefined4 *)((long)puVar14 + 0x34) = 0;
      *(undefined4 *)((long)puVar14 + 0x3c) = 0;
      *(undefined4 *)(puVar14 + 8) = 0;
      *(undefined4 *)((long)puVar14 + 0x44) = 0x3f800000;
      fVar18 = *(float *)(puVar14 + 2);
      *(undefined8 *)((long)puVar14 + 0x4c) = local_158;
      *(undefined8 *)((long)puVar14 + 0x54) = local_150;
      lVar10 = FUN_00ebb240(&local_158);
      if (lVar10 == 0) {
        fVar20 = *(float *)((long)puVar14 + 0x2c);
        fVar23 = *(float *)(puVar14 + 6);
        fVar24 = *(float *)((long)puVar14 + 0x34);
        fVar18 = *(float *)((long)puVar14 + 0x3c);
        fVar22 = *(float *)(puVar14 + 8);
        fVar21 = *(float *)((long)puVar14 + 0x44);
      }
      else {
        sincosf(fVar18,local_17c,&local_180);
        lVar9 = (long)*(int *)(lVar10 + 8) * 0x90 +
                *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
        *(float *)((long)puVar14 + 0x54) =
             (*(float *)(lVar10 + 0x58) -
             ((local_158._4_4_ - *(float *)(lVar10 + 0x54)) * *(float *)(lVar10 + 0xd4) +
             *(float *)(lVar10 + 0xd0) * ((float)local_158 - *(float *)(lVar10 + 0x50))) /
             *(float *)(lVar10 + 0xd8)) + 0.01;
        uVar8 = *(undefined8 *)(lVar9 + 0x5c);
        *(undefined8 *)((long)puVar14 + 0x3c) = *(undefined8 *)(lVar9 + 0x54);
        *(undefined8 *)((long)puVar14 + 0x44) = uVar8;
        fVar18 = *(float *)((long)puVar14 + 0x3c);
        fVar21 = *(float *)((long)puVar14 + 0x44);
        fVar24 = local_180 * *(float *)((long)puVar14 + 0x2c) -
                 local_17c[0] * *(float *)(puVar14 + 6);
        fVar22 = *(float *)(puVar14 + 8);
        fVar19 = local_180 * *(float *)(puVar14 + 6) +
                 *(float *)((long)puVar14 + 0x2c) * local_17c[0];
        *(float *)((long)puVar14 + 0x2c) = fVar24;
        *(float *)(puVar14 + 6) = fVar19;
        fVar23 = fVar22 * fVar24 - fVar18 * fVar19;
        *(float *)((long)puVar14 + 0x24) = fVar23;
        fVar20 = fVar19 * fVar21 - *(float *)((long)puVar14 + 0x34) * fVar22;
        fVar19 = *(float *)((long)puVar14 + 0x34) * fVar18 - fVar24 * fVar21;
        *(float *)((long)puVar14 + 0x1c) = fVar20;
        *(float *)(puVar14 + 4) = fVar19;
        fVar20 = fVar20 * fVar20 + fVar19 * fVar19 + fVar23 * fVar23;
        fVar19 = SQRT(fVar20);
        if (NAN(fVar19)) {
          fVar19 = sqrtf(fVar20);
          fVar18 = *(float *)((long)puVar14 + 0x3c);
          fVar22 = *(float *)(puVar14 + 8);
          fVar21 = *(float *)((long)puVar14 + 0x44);
        }
        if (1e-10 < fVar19) {
          fVar19 = 1.0 / fVar19;
          fVar20 = *(float *)((long)puVar14 + 0x1c) * fVar19;
          fVar23 = *(float *)(puVar14 + 4) * fVar19;
          fVar19 = fVar19 * *(float *)((long)puVar14 + 0x24);
          *(float *)((long)puVar14 + 0x1c) = fVar20;
          *(float *)(puVar14 + 4) = fVar23;
          *(float *)((long)puVar14 + 0x24) = fVar19;
        }
        else {
          *(undefined4 *)(puVar14 + 4) = 0x3f800000;
          fVar19 = 0.0;
          *(undefined4 *)((long)puVar14 + 0x1c) = 0;
          *(undefined4 *)((long)puVar14 + 0x24) = 0;
          fVar23 = 1.0;
          fVar20 = 0.0;
        }
        fVar24 = fVar23 * fVar18 - fVar20 * fVar22;
        *(float *)((long)puVar14 + 0x34) = fVar24;
        fVar23 = fVar19 * fVar22 - fVar23 * fVar21;
        fVar19 = fVar20 * fVar21 - fVar19 * fVar18;
        *(float *)((long)puVar14 + 0x2c) = fVar23;
        *(float *)(puVar14 + 6) = fVar19;
        fVar20 = fVar19 * fVar19 + fVar23 * fVar23 + fVar24 * fVar24;
        fVar19 = SQRT(fVar20);
        if (NAN(fVar19)) {
          fVar19 = sqrtf(fVar20);
          fVar18 = *(float *)((long)puVar14 + 0x3c);
          fVar22 = *(float *)(puVar14 + 8);
          fVar21 = *(float *)((long)puVar14 + 0x44);
        }
        fVar23 = 1.0;
        fVar24 = 0.0;
        fVar20 = 0.0;
        if (1e-10 < fVar19) {
          fVar19 = 1.0 / fVar19;
          fVar20 = *(float *)((long)puVar14 + 0x2c) * fVar19;
          fVar23 = fVar19 * *(float *)(puVar14 + 6);
          fVar24 = fVar19 * *(float *)((long)puVar14 + 0x34);
        }
      }
      puVar13 = (undefined8 *)((long)puVar14 + 0x5c);
      fVar19 = (float)*(byte *)(puVar14 + 3) * 0.01 + 0.5;
      uVar4 = -(uint)(fVar19 <= 2.5);
      fVar19 = (float)((uint)fVar19 & uVar4 | ~uVar4 & 0x40200000);
      *(float *)((long)puVar14 + 0x1c) = *(float *)((long)puVar14 + 0x1c) * fVar19;
      *(float *)((long)puVar14 + 0x2c) = fVar20 * fVar19;
      *(float *)(puVar14 + 6) = fVar23 * fVar19;
      *(float *)((long)puVar14 + 0x34) = fVar24 * fVar19;
      *(float *)((long)puVar14 + 0x3c) = fVar18 * fVar19;
      *(float *)(puVar14 + 4) = *(float *)(puVar14 + 4) * fVar19;
      *(float *)(puVar14 + 8) = fVar22 * fVar19;
      *(float *)((long)puVar14 + 0x24) = *(float *)((long)puVar14 + 0x24) * fVar19;
      *(float *)((long)puVar14 + 0x44) = fVar19 * fVar21;
      puVar14 = puVar13;
    } while (puVar13 < *(undefined8 **)(this + 0x14240));
  }
  refill_ammo_all(this);
  if (*(int *)(this + 0x141e0) == 0) {
    run_game_script(this,0,0,0);
    *(undefined4 *)(this + 0x141e0) = 1;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

