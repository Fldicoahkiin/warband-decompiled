// Mission::setup_battle_scene()  Linux 0xffc750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Mission::setup_battle_scene() */

void __thiscall Mission::setup_battle_scene(Mission *this)

{
  rglAI_mesh *this_00;
  rglMatrix_frame *this_01;
  rglVec3 *prVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  rglMeta_mesh *prVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  ulong uVar13;
  char cVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  Party *pPVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  rglMesh *prVar23;
  void *pvVar24;
  size_t sVar25;
  rglMaterial *prVar26;
  Mission *pMVar27;
  float *pfVar28;
  hkpEntity *phVar29;
  hkpRigidBody *this_02;
  void *pvVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  float *pfVar35;
  uint uVar36;
  ulong uVar37;
  long *plVar38;
  int iVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  Mission *pMVar42;
  undefined8 *puVar43;
  long *plVar44;
  rglString *prVar45;
  undefined1 *this_03;
  long lVar46;
  char *pcVar47;
  long *plVar48;
  Site *this_04;
  Trigger *pTVar49;
  rglScene *prVar50;
  float *pfVar51;
  uint uVar52;
  long lVar53;
  uint uVar54;
  long lVar55;
  bool bVar56;
  long lVar57;
  int iVar58;
  long lVar59;
  int iVar60;
  Mission *pMVar61;
  uint *puVar62;
  long *in_FS_OFFSET;
  float fVar63;
  float fVar64;
  undefined8 uVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [12];
  float local_558;
  hkpRigidBodyCinfo *local_550;
  float local_548;
  uint local_51c;
  int local_4cc;
  uint local_4c8;
  float local_4c4;
  rglQuad *local_4c0;
  rglMesh *local_4b8;
  rglMesh *local_4b0;
  rglMesh *local_4a8;
  rglMesh *local_4a0;
  rglMesh *local_498;
  undefined8 local_490;
  undefined8 local_488;
  long *local_480;
  undefined4 local_3e8;
  undefined4 local_3e0;
  undefined1 local_3d4;
  undefined1 local_3bc;
  int local_3a8 [4];
  int local_398 [4];
  float local_388;
  float local_384;
  undefined4 local_380;
  float local_378;
  float local_374;
  undefined4 local_370;
  float local_368 [16];
  float local_328;
  float local_324 [7];
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined8 local_2e8;
  ulong local_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  uint uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  float local_2b0;
  uint uStack_2ac;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  clear_mission_physics(this);
  rglPhysicsManager::end_physics_world(false);
  prVar50 = *(rglScene **)this;
  if (prVar50 != (rglScene *)0x0) {
    rglScene::clear_all(prVar50);
    if (*(void **)(prVar50 + 0x3d0) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0x3d0));
    }
    if (*(void **)(prVar50 + 0x158) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0x158));
    }
    if (*(void **)(prVar50 + 0x140) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0x140));
    }
    if (*(void **)(prVar50 + 0x110) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0x110));
    }
    if (*(void **)(prVar50 + 0xf8) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0xf8));
    }
    if (*(void **)(prVar50 + 0xe0) != (void *)0x0) {
      ::operator_delete(*(void **)(prVar50 + 0xe0));
    }
    rglScene_map::~rglScene_map((rglScene_map *)prVar50);
    ::operator_delete(prVar50);
    *(undefined8 *)this = 0;
  }
  if (*(long *)(this + 0xd940) - *(long *)(this + 0xd938) >> 3 != 0) {
    *(long *)(this + 0xd940) = *(long *)(this + 0xd938);
  }
  *(undefined4 *)(this + 0xdb74) = 0;
  *(undefined4 *)(this + 0xdb94) = 0;
  *(undefined4 *)(this + 0xdb9c) = 0;
  *(undefined4 *)(this + 0xdbc8) = 0;
  this[0xdbcc] = (Mission)0x0;
  *(undefined4 *)(this + 0xdb88) = 0xffffffff;
  if (*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 2 != 0) {
    *(long *)(this + 0x18) = *(long *)(this + 0x10);
  }
  local_488._0_4_ = 0.0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      *(undefined4 *)
       ((ulong)((uint)(float)local_488 & 0xf) * 0x94c0 +
        *(long *)(*(long *)(this + 0x28) + (ulong)((uint)(float)local_488 >> 4) * 8) + 8) = 0;
      puVar62 = *(uint **)(this + 0x18);
      if (puVar62 == *(uint **)(this + 0x20)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x10),(int *)&local_488);
      }
      else {
        if (puVar62 != (uint *)0x0) {
          *puVar62 = (uint)(float)local_488;
        }
        *(uint **)(this + 0x18) = puVar62 + 1;
      }
      local_488._0_4_ = (float)((int)(float)local_488 + 1);
    } while ((int)(float)local_488 < *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (*(long *)(this + 0x70) - *(long *)(this + 0x68) >> 2 != 0) {
    *(long *)(this + 0x70) = *(long *)(this + 0x68);
  }
  local_488._0_4_ = 0.0;
  if (0 < *(int *)(this + 100)) {
    do {
      *(undefined4 *)
       ((ulong)((uint)(float)local_488 & 0xf) * 0x2110 +
        *(long *)(*(long *)(this + 0x80) + (ulong)((uint)(float)local_488 >> 4) * 8) + 8) = 0;
      puVar62 = *(uint **)(this + 0x70);
      if (puVar62 == *(uint **)(this + 0x78)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x68),(int *)&local_488);
      }
      else {
        if (puVar62 != (uint *)0x0) {
          *puVar62 = (uint)(float)local_488;
        }
        *(uint **)(this + 0x70) = puVar62 + 1;
      }
      local_488._0_4_ = (float)((int)(float)local_488 + 1);
    } while ((int)(float)local_488 < *(int *)(this + 100));
  }
  puVar43 = *(undefined8 **)(this + 0x48);
  puVar21 = *(undefined8 **)(this + 0x50);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (puVar43 != puVar21) {
    puVar40 = puVar43;
    do {
      puVar41 = puVar40 + 0x422;
      (**(code **)*puVar40)(puVar40);
      puVar40 = puVar41;
    } while (puVar21 != puVar41);
  }
  pMVar42 = this + 0xcf78;
  *(undefined8 **)(this + 0x50) = puVar43;
  this[0xc864] = (Mission)0x1;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0xffffffff;
  this[0x4c0] = (Mission)0x0;
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0xa0);
  this[0xcd91] = (Mission)0x0;
  *(undefined4 *)(this + 0xd808) = 0;
  *(undefined8 *)(this + 0xd800) = 0;
  *(undefined8 *)(this + 0xd828) = 0;
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(this + 0xd820) = 0;
  *(undefined8 *)(this + 0xd810) = 0;
  *(undefined8 *)(this + 0xd830) = 0;
  *(undefined8 *)(this + 0xd838) = 0;
  *(undefined8 *)(this + 0xd840) = 0;
  *(undefined8 *)(this + 0xd848) = 0;
  *(undefined8 *)(this + 0xd850) = 0;
  *(undefined8 *)(this + 0xd858) = 0;
  *(undefined8 *)(this + 0xd860) = 0;
  *(undefined8 *)(this + 0xd870) = 0;
  *(undefined8 *)(this + 0xd868) = 0;
  *(undefined4 *)(this + 0xd92c) = 0xffffffff;
  *(undefined4 *)(this + 0xd7ec) = 0x41200000;
  *(undefined4 *)(this + 0xd7f0) = 0x41200000;
  *(undefined4 *)(this + 0xd7f4) = 0x41200000;
  do {
    if (*(rglMesh **)pMVar42 != (rglMesh *)0x0) {
      operator_delete__(*(rglMesh **)pMVar42);
    }
    *(rglMesh **)pMVar42 = (rglMesh *)0x0;
    *(undefined4 *)(pMVar42 + -8) = 0xffffffff;
    pMVar42 = pMVar42 + 0xa8;
  } while (this + 0xd800 != pMVar42);
  prVar45 = (rglString *)(this + 0x59be0);
  *(undefined4 *)(this + 0xcec8) = 0;
  *(undefined8 *)(this + 0xdab0) = 0;
  *(undefined8 *)(this + 0xdab8) = 0;
  *(undefined8 *)(this + 56000) = 0;
  *(undefined8 *)(this + 0xdad0) = 0;
  *(undefined8 *)(this + 0xdac8) = 0;
  *(undefined8 *)(this + 0xdad8) = 0;
  *(undefined8 *)(this + 0xd878) = 0;
  *(undefined8 *)(this + 0xd880) = 0;
  *(undefined8 *)(this + 0xd888) = 0;
  *(undefined8 *)(this + 0xd890) = 0;
  *(undefined8 *)(this + 0xd898) = 0;
  *(undefined8 *)(this + 0xd8a0) = 0;
  *(undefined8 *)(this + 0xd8a8) = 0;
  *(undefined4 *)(this + 0xdae4) = 0;
  *(undefined4 *)(this + 0xdb68) = 0xffffffff;
  *(undefined4 *)(this + 0xdbb0) = 0x3f800000;
  *(undefined4 *)(this + 0xdae8) = 0x3f800000;
  *(undefined4 *)(this + 0xdaec) = 0;
  *(undefined4 *)(this + 0xdaf0) = 0;
  *(undefined4 *)(this + 0xdaf8) = 0;
  *(undefined4 *)(this + 0xdafc) = 0x3f800000;
  *(undefined4 *)(this + 0xdb00) = 0;
  *(undefined4 *)(this + 0xdb08) = 0;
  *(undefined4 *)(this + 0xdb0c) = 0;
  *(undefined4 *)(this + 0xdb10) = 0x3f800000;
  *(undefined4 *)(this + 0xdb18) = 0;
  *(undefined4 *)(this + 0xdb1c) = 0;
  *(undefined4 *)(this + 0xdb20) = 0;
  *(undefined4 *)(this + 0xdb6c) = 0x42960000;
  rglString::clear(prVar45);
  iVar39 = *(int *)(this + 0x59d10);
  *(undefined4 *)(this + 0x53bd0) = 0;
  *(undefined4 *)(this + 0x53bd4) = 0;
  *(undefined4 *)(this + 0x59bd8) = 0;
  *(undefined4 *)(this + 0x59bdc) = 0;
  if (0 < iVar39) {
    iVar60 = *(int *)(this + 0x59d14);
    lVar53 = 0;
    do {
      if (0 < iVar60) {
        lVar19 = *(long *)(this + 0x59d28);
        lVar34 = 0;
        do {
          plVar48 = (long *)(lVar34 + *(long *)(lVar53 + lVar19));
          plVar44 = (long *)*plVar48;
          plVar38 = plVar44;
          if (plVar44 != (long *)0x0) {
            for (; (long *)*plVar38 != (long *)0x0; plVar38 = (long *)*plVar38) {
            }
            *plVar38 = *(long *)(this + 0x59d58);
            *(long **)(this + 0x59d58) = plVar44;
            *plVar48 = 0;
          }
          lVar34 = lVar34 + 8;
        } while (lVar34 != (ulong)(iVar60 - 1) * 8 + 8);
      }
      lVar53 = lVar53 + 8;
    } while (lVar53 != (ulong)(iVar39 - 1) * 8 + 8);
  }
  pMVar42 = *(Mission **)(this + 0x59d38);
  pMVar27 = pMVar42;
  if (pMVar42 != this + 0x59d38) {
    while( true ) {
      iVar39 = *(int *)(this + 0x59d50);
      if (1 < iVar39) {
        lVar53 = 0;
        do {
          lVar19 = lVar53 + 0x10;
          *(long *)(*(long *)(pMVar27 + 0x10) + lVar53) = *(long *)(pMVar27 + 0x10) + lVar19;
          lVar53 = lVar19;
        } while (lVar19 != ((ulong)(iVar39 - 2) + 1) * 0x10);
      }
      pMVar42 = *(Mission **)pMVar27;
      if (pMVar42 == this + 0x59d38) break;
      *(undefined8 *)((long)iVar39 * 0x10 + *(long *)(pMVar27 + 0x10) + -0x10) =
           *(undefined8 *)(pMVar42 + 0x10);
      pMVar27 = pMVar42;
    }
    *(undefined8 *)((long)iVar39 * 0x10 + *(long *)(pMVar27 + 0x10) + -0x10) = 0;
  }
  if (*(Mission **)(this + 0x59d38) != pMVar42) {
    *(long *)(this + 0x59d58) = *(long *)(*(Mission **)(this + 0x59d38) + 0x10);
  }
  *(undefined4 *)(this + 0xa6d8) = 0;
  *(undefined4 *)(this + 0xa6dc) = 0;
  *(undefined4 *)(this + 0xa6e0) = 0;
  *(undefined4 *)(this + 0xa6e4) = 0;
  puVar43 = (undefined8 *)&DAT_0215a7e0;
  *(undefined4 *)(this + 0x59d60) = 0;
  this[0x59cf9] = (Mission)0x0;
  puVar62 = (uint *)&DAT_0215b2b8;
  do {
    prVar5 = (rglMeta_mesh *)puVar43[-5];
    if (prVar5 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      puVar43[-5] = 0;
    }
    prVar5 = (rglMeta_mesh *)puVar43[-4];
    if (prVar5 == (rglMeta_mesh *)0x0) {
      prVar5 = (rglMeta_mesh *)puVar43[-3];
    }
    else {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      prVar5 = (rglMeta_mesh *)puVar43[-3];
      puVar43[-4] = 0;
    }
    if (prVar5 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      puVar43[-3] = 0;
    }
    prVar5 = (rglMeta_mesh *)puVar43[-2];
    if (prVar5 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      puVar43[-2] = 0;
    }
    prVar5 = (rglMeta_mesh *)puVar43[-1];
    if (prVar5 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      puVar43[-1] = 0;
    }
    prVar5 = (rglMeta_mesh *)*puVar43;
    if (prVar5 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar5);
      ::operator_delete(prVar5);
      *puVar43 = 0;
    }
    puVar43 = puVar43 + 6;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *puVar62 = vc_rand_seed >> 0x10 & 0x7fff;
    puVar62 = puVar62 + 1;
  } while (puVar43 != (undefined8 *)&DAT_0215aae0);
  *(undefined4 *)(this + 0x428) = 0;
  *(undefined8 *)(this + 0xcd48) = (&rgl_cur_msec)[*(int *)(this + 0xcd40)];
  *(undefined8 *)(this + 0xcd58) = (&rgl_cur_msec)[*(int *)(this + 0xcd50)];
  *(undefined8 *)(this + 0xcd68) = (&rgl_cur_msec)[*(int *)(this + 0xcd60)];
  *(undefined8 *)(this + 0xcd78) = (&rgl_cur_msec)[*(int *)(this + 0xcd70)];
  if ((module_ini_options._584_4_ != 0) && (0 < *(int *)(cur_game + 0x14210))) {
    lVar53 = 0;
    iVar39 = 0;
    do {
      this_04 = (Site *)(lVar53 + *(long *)(cur_game + 0x14208));
      iVar39 = iVar39 + 1;
      lVar53 = lVar53 + 0x8328;
      Site::unload_scene_objects(this_04);
    } while (iVar39 < *(int *)(cur_game + 0x14210));
  }
  clear_mission_physics(cur_mission);
  rglPhysicsManager::init((rglPhysicsManager *)rgl_physics_manager);
  lVar53 = cur_game;
  uVar15 = basic_game._32304_4_;
  *(undefined4 *)(this + 0xd7a4) = 0;
  lVar34 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  lVar18 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(lVar53 + 0x14208);
  lVar19 = lVar34;
  if (uVar15 != 0) {
    plVar44 = (long *)(lVar18 + 0x418);
    do {
      lVar53 = plVar44[-4];
      while (lVar53 != *plVar44) {
        while (pvVar30 = (void *)*plVar44, pvVar30 == (void *)plVar44[1]) {
          ::operator_delete(pvVar30);
          lVar53 = plVar44[3];
          plVar44[3] = lVar53 + -8;
          lVar19 = *(long *)(lVar53 + -8);
          plVar44[1] = lVar19;
          *plVar44 = lVar19 + 0x1fc;
          lVar53 = plVar44[-4];
          plVar44[2] = lVar19 + 0x200;
          if (lVar53 == *plVar44) goto LAB_00ffd0d0;
        }
        *plVar44 = (long)pvVar30 + -4;
      }
LAB_00ffd0d0:
      plVar44 = plVar44 + 0x1f;
    } while (plVar44 != (long *)(lVar18 + 0x8018));
    lVar19 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
    lVar53 = cur_game;
  }
  iVar39 = *(int *)(lVar19 + 0x1f0);
  if (0 < iVar39) {
    pfVar51 = *(float **)(lVar19 + 0x1f8);
    pfVar28 = pfVar51;
    do {
      pfVar35 = pfVar28 + 100;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      *(long *)(pfVar28 + 0x5a) =
           (&rgl_cur_msec)[(int)pfVar28[0x58]] -
           (long)(int)(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * *pfVar28 *
                      100000.0);
      pfVar28 = pfVar35;
    } while (pfVar51 + ((ulong)(iVar39 - 1) * 5 + 5) * 0x14 != pfVar35);
  }
  if (*(char *)(lVar18 + 0x340) == '\0') {
    local_490 = (rglMesh *)((ulong)local_490 & 0xffffffffffffff00);
    local_488._0_4_ = 0.0;
    Site::load_scene_objects
              ((Site *)(*(long *)(lVar53 + 0x14208) + (long)*(int *)(this + 0xc85c) * 0x8328),
               (int *)&local_488,(bool *)&local_490);
    lVar53 = cur_game;
  }
  pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(lVar53 + 0x870),*(uint *)(lVar53 + 0x738))
  ;
  lVar53 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  local_51c = *(uint *)(lVar53 + 0x5368);
  calculate_region_counts(this,local_368);
  uVar37 = 0;
  lVar53 = *(long *)(lVar18 + 0x3d0);
  if ((*(long *)(lVar18 + 0x3d8) - lVar53 >> 3) * 0x66fd0eb66fd0eb67 != 0) {
    uVar31 = 0;
    do {
      lVar53 = lVar53 + uVar37 * 0x2b8;
      iVar39 = *(int *)(this + 0xd994);
      while (iVar39 <= (int)uVar31) {
        puVar21 = operator_new__(0x2b88);
        *puVar21 = 0x10;
        puVar40 = puVar21 + 1;
        lVar19 = DAT_040ff1b0;
        puVar43 = puVar40;
        do {
          *puVar43 = &PTR__Mission_object_0141f360;
          *(undefined4 *)(puVar43 + 0x2f) = 2;
          puVar43[0x30] = lVar19;
          *(undefined4 *)(puVar43 + 0x34) = 2;
          puVar43[0x35] = lVar19;
                    /* try { // try from 00ffd2f0 to 00ffd2f4 has its CatchHandler @ 010026e4 */
          rglString::rglString((rglString *)(puVar43 + 0x38));
          lVar19 = DAT_040ff1b0;
          *(undefined4 *)(puVar43 + 0x51) = 2;
          puVar41 = puVar43 + 0x57;
          puVar43[0x53] = 0;
          puVar43[0x54] = 0;
          puVar43[0x55] = 0;
          *(undefined4 *)((long)puVar43 + 0x14) = 0;
          puVar43[0x52] = lVar19;
          *(undefined4 *)(puVar43 + 3) = 0xffffffff;
          *(undefined4 *)((long)puVar43 + 0x1b4) = 0;
          *(undefined4 *)(puVar43 + 0x37) = 0;
          *(undefined4 *)(puVar43 + 0x4b) = 0;
          *(undefined4 *)((long)puVar43 + 0x25c) = 0;
          puVar43[0x4d] = 0;
          *(undefined4 *)(puVar43 + 0x4f) = 0xffffffff;
          *(undefined4 *)((long)puVar43 + 0x16c) = 0xffffffff;
          *(undefined4 *)((long)puVar43 + 0xdc) = 0x3f800000;
          *(undefined4 *)(puVar43 + 0x1c) = 0;
          *(undefined4 *)((long)puVar43 + 0xe4) = 0;
          *(undefined4 *)((long)puVar43 + 0xec) = 0;
          *(undefined4 *)(puVar43 + 0x1e) = 0x3f800000;
          *(undefined4 *)((long)puVar43 + 0xf4) = 0;
          *(undefined4 *)((long)puVar43 + 0xfc) = 0;
          *(undefined4 *)(puVar43 + 0x20) = 0;
          *(undefined4 *)((long)puVar43 + 0x104) = 0x3f800000;
          *(undefined4 *)((long)puVar43 + 0x10c) = 0;
          *(undefined4 *)(puVar43 + 0x22) = 0;
          *(undefined4 *)((long)puVar43 + 0x114) = 0;
          *(undefined4 *)(puVar43 + 0x2e) = 0x3f800000;
          *(undefined4 *)((long)puVar43 + 0x15c) = 0x3f800000;
          *(undefined4 *)(puVar43 + 0x2c) = 0x3f800000;
          *(undefined4 *)((long)puVar43 + 0x164) = 0x3f800000;
          *(undefined1 *)(puVar43 + 0x50) = 0;
          *(undefined1 *)((long)puVar43 + 0x194) = 0;
          *(undefined4 *)((long)puVar43 + 0x19c) = 0;
          *(undefined4 *)(puVar43 + 0x33) = 0;
          *(undefined4 *)(puVar43 + 0x32) = 0;
          *(undefined4 *)(puVar43 + 0x56) = 0xffffffff;
          puVar43 = puVar41;
        } while (puVar41 != puVar21 + 0x571);
        puVar43 = *(undefined8 **)(this + 0xd9b8);
        if (puVar43 == *(undefined8 **)(this + 0xd9c0)) {
          uVar37 = FUN_00fdd560(*(undefined8 *)(this + 0xd9b0),puVar43,1,
                                "vector::_M_emplace_back_aux");
          if (uVar37 == 0) {
            pvVar30 = (void *)0x0;
            uVar37 = 0;
          }
          else {
            if (0x1fffffffffffffff < uVar37) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            uVar37 = uVar37 << 3;
            pvVar30 = ::operator_new(uVar37);
          }
          pvVar24 = *(void **)(this + 0xd9b0);
          sVar25 = *(long *)(this + 0xd9b8) - (long)pvVar24;
          if ((undefined8 *)((long)pvVar30 + sVar25) != (undefined8 *)0x0) {
            *(undefined8 *)((long)pvVar30 + sVar25) = puVar40;
          }
          if ((long)sVar25 >> 3 == 0) {
            lVar19 = (long)pvVar30 + sVar25 + 8;
            if (pvVar24 != (void *)0x0) goto LAB_00ffe37b;
          }
          else {
            lVar19 = (long)pvVar30 + sVar25 + 8;
            memmove(pvVar30,pvVar24,sVar25);
LAB_00ffe37b:
            ::operator_delete(pvVar24);
          }
          *(void **)(this + 0xd9b0) = pvVar30;
          *(long *)(this + 0xd9b8) = lVar19;
          *(ulong *)(this + 0xd9c0) = uVar37 + (long)pvVar30;
        }
        else {
          lVar19 = 0;
          if (puVar43 != (undefined8 *)0x0) {
            *puVar43 = puVar40;
            lVar19 = *(long *)(this + 0xd9b8);
          }
          *(long *)(this + 0xd9b8) = lVar19 + 8;
        }
        iVar39 = 0;
        puVar43 = puVar21 + 2;
        do {
          iVar60 = *(int *)(this + 0xd994);
          *(undefined4 *)puVar43 = 0;
          local_488._0_4_ = (float)(iVar60 + iVar39);
          iVar39 = iVar39 + 1;
          *(float *)((long)puVar43 + 4) = (float)local_488;
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(this + 0xd998),(int *)&local_488);
          puVar43 = puVar43 + 0x57;
        } while (iVar39 != 0x10);
        iVar39 = *(int *)(this + 0xd994) + 0x10;
        *(int *)(this + 0xd994) = iVar39;
      }
      puVar62 = *(uint **)(this + 0xd998);
      lVar19 = *(long *)(this + 0xd9a0) - (long)puVar62 >> 2;
      if (lVar19 != 0) {
        if (*puVar62 != uVar31) {
          lVar46 = 0;
          do {
            puVar62 = puVar62 + 1;
            if (lVar46 == lVar19 + -1) goto LAB_00ffd540;
            lVar46 = lVar46 + 1;
          } while (*puVar62 != uVar31);
        }
        std::vector<int,std::allocator<int>>::_M_erase
                  ((vector<int,std::allocator<int>> *)(this + 0xd998),puVar62);
      }
LAB_00ffd540:
      uVar15 = *(undefined4 *)(lVar53 + 8);
      plVar44 = (long *)((ulong)(uVar31 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar31 >> 4) * 8));
      uVar3 = *(undefined4 *)(lVar53 + 0xc);
      *(undefined4 *)(plVar44 + 2) = *(undefined4 *)(lVar53 + 0x10);
      uVar4 = *(undefined4 *)(lVar53 + 0x14);
      *(undefined4 *)(plVar44 + 1) = uVar15;
      *(undefined4 *)((long)plVar44 + 0xc) = uVar3;
      *(undefined4 *)((long)plVar44 + 0x14) = uVar4;
      *(undefined4 *)(plVar44 + 3) = *(undefined4 *)(lVar53 + 0x18);
      *(undefined8 *)((long)plVar44 + 0x1c) = *(undefined8 *)(lVar53 + 0x1c);
      *(undefined8 *)((long)plVar44 + 0x24) = *(undefined8 *)(lVar53 + 0x24);
      *(undefined8 *)((long)plVar44 + 0x2c) = *(undefined8 *)(lVar53 + 0x2c);
      *(undefined8 *)((long)plVar44 + 0x34) = *(undefined8 *)(lVar53 + 0x34);
      *(undefined8 *)((long)plVar44 + 0x3c) = *(undefined8 *)(lVar53 + 0x3c);
      *(undefined8 *)((long)plVar44 + 0x44) = *(undefined8 *)(lVar53 + 0x44);
      *(undefined8 *)((long)plVar44 + 0x4c) = *(undefined8 *)(lVar53 + 0x4c);
      *(undefined8 *)((long)plVar44 + 0x54) = *(undefined8 *)(lVar53 + 0x54);
      *(undefined8 *)((long)plVar44 + 0x5c) = *(undefined8 *)(lVar53 + 0x5c);
      *(undefined8 *)((long)plVar44 + 100) = *(undefined8 *)(lVar53 + 100);
      *(undefined8 *)((long)plVar44 + 0x6c) = *(undefined8 *)(lVar53 + 0x6c);
      *(undefined8 *)((long)plVar44 + 0x74) = *(undefined8 *)(lVar53 + 0x74);
      *(undefined8 *)((long)plVar44 + 0x7c) = *(undefined8 *)(lVar53 + 0x7c);
      *(undefined8 *)((long)plVar44 + 0x84) = *(undefined8 *)(lVar53 + 0x84);
      *(undefined8 *)((long)plVar44 + 0x8c) = *(undefined8 *)(lVar53 + 0x8c);
      *(undefined8 *)((long)plVar44 + 0x94) = *(undefined8 *)(lVar53 + 0x94);
      *(undefined8 *)((long)plVar44 + 0x9c) = *(undefined8 *)(lVar53 + 0x9c);
      *(undefined8 *)((long)plVar44 + 0xa4) = *(undefined8 *)(lVar53 + 0xa4);
      *(undefined8 *)((long)plVar44 + 0xac) = *(undefined8 *)(lVar53 + 0xac);
      *(undefined8 *)((long)plVar44 + 0xb4) = *(undefined8 *)(lVar53 + 0xb4);
      *(undefined8 *)((long)plVar44 + 0xbc) = *(undefined8 *)(lVar53 + 0xbc);
      *(undefined8 *)((long)plVar44 + 0xc4) = *(undefined8 *)(lVar53 + 0xc4);
      *(undefined8 *)((long)plVar44 + 0xcc) = *(undefined8 *)(lVar53 + 0xcc);
      *(undefined8 *)((long)plVar44 + 0xd4) = *(undefined8 *)(lVar53 + 0xd4);
      *(undefined8 *)((long)plVar44 + 0xdc) = *(undefined8 *)(lVar53 + 0xdc);
      *(undefined8 *)((long)plVar44 + 0xe4) = *(undefined8 *)(lVar53 + 0xe4);
      *(undefined8 *)((long)plVar44 + 0xec) = *(undefined8 *)(lVar53 + 0xec);
      *(undefined8 *)((long)plVar44 + 0xf4) = *(undefined8 *)(lVar53 + 0xf4);
      *(undefined8 *)((long)plVar44 + 0xfc) = *(undefined8 *)(lVar53 + 0xfc);
      *(undefined8 *)((long)plVar44 + 0x104) = *(undefined8 *)(lVar53 + 0x104);
      *(undefined8 *)((long)plVar44 + 0x10c) = *(undefined8 *)(lVar53 + 0x10c);
      *(undefined8 *)((long)plVar44 + 0x114) = *(undefined8 *)(lVar53 + 0x114);
      *(undefined8 *)((long)plVar44 + 0x11c) = *(undefined8 *)(lVar53 + 0x11c);
      *(undefined8 *)((long)plVar44 + 0x124) = *(undefined8 *)(lVar53 + 0x124);
      *(undefined8 *)((long)plVar44 + 300) = *(undefined8 *)(lVar53 + 300);
      *(undefined8 *)((long)plVar44 + 0x134) = *(undefined8 *)(lVar53 + 0x134);
      *(undefined8 *)((long)plVar44 + 0x13c) = *(undefined8 *)(lVar53 + 0x13c);
      *(undefined8 *)((long)plVar44 + 0x144) = *(undefined8 *)(lVar53 + 0x144);
      *(undefined8 *)((long)plVar44 + 0x14c) = *(undefined8 *)(lVar53 + 0x14c);
      *(undefined8 *)((long)plVar44 + 0x154) = *(undefined8 *)(lVar53 + 0x154);
      uVar65 = *(undefined8 *)(lVar53 + 0x15c);
      *(undefined8 *)((long)plVar44 + 0x164) = *(undefined8 *)(lVar53 + 0x164);
      *(undefined8 *)((long)plVar44 + 0x15c) = uVar65;
      uVar15 = *(undefined4 *)(lVar53 + 0x16c);
      lVar19 = *(long *)(lVar53 + 0x180);
      *(undefined4 *)(plVar44 + 0x2e) = *(undefined4 *)(lVar53 + 0x170);
      *(undefined4 *)((long)plVar44 + 0x16c) = uVar15;
      lVar46 = *(long *)(lVar53 + 0x178);
      *(undefined4 *)(plVar44 + 0x31) = *(undefined4 *)(lVar53 + 0x188);
      plVar44[0x30] = lVar19;
      lVar19 = *(long *)(lVar53 + 0x1a8);
      plVar44[0x2f] = lVar46;
      uVar2 = *(undefined1 *)(lVar53 + 0x194);
      *(undefined4 *)((long)plVar44 + 0x18c) = *(undefined4 *)(lVar53 + 0x18c);
      uVar15 = *(undefined4 *)(lVar53 + 400);
      *(undefined1 *)((long)plVar44 + 0x194) = uVar2;
      *(undefined4 *)(plVar44 + 0x32) = uVar15;
      lVar46 = *(long *)(lVar53 + 0x1a0);
      *(undefined4 *)(plVar44 + 0x33) = *(undefined4 *)(lVar53 + 0x198);
      uVar15 = *(undefined4 *)(lVar53 + 0x19c);
      plVar44[0x35] = lVar19;
      plVar44[0x34] = lVar46;
      *(undefined4 *)((long)plVar44 + 0x19c) = uVar15;
      uVar15 = *(undefined4 *)(lVar53 + 0x1b4);
      *(undefined4 *)(plVar44 + 0x36) = *(undefined4 *)(lVar53 + 0x1b0);
      *(undefined4 *)((long)plVar44 + 0x1b4) = uVar15;
      *(undefined4 *)(plVar44 + 0x37) = *(undefined4 *)(lVar53 + 0x1b8);
      rglString::operator=((rglString *)(plVar44 + 0x38),(rglString *)(lVar53 + 0x1c0));
      uVar15 = *(undefined4 *)(lVar53 + 0x260);
      lVar19 = *(long *)(lVar53 + 0x290);
      *(undefined4 *)(plVar44 + 0x4b) = *(undefined4 *)(lVar53 + 600);
      uVar3 = *(undefined4 *)(lVar53 + 0x25c);
      *(undefined4 *)(plVar44 + 0x4c) = uVar15;
      *(undefined4 *)((long)plVar44 + 0x264) = *(undefined4 *)(lVar53 + 0x264);
      *(undefined4 *)((long)plVar44 + 0x25c) = uVar3;
      lVar46 = *(long *)(lVar53 + 0x268);
      *(undefined4 *)(plVar44 + 0x4e) = *(undefined4 *)(lVar53 + 0x270);
      plVar44[0x4d] = lVar46;
      uVar15 = *(undefined4 *)(lVar53 + 0x278);
      *(undefined4 *)((long)plVar44 + 0x274) = *(undefined4 *)(lVar53 + 0x274);
      *(undefined4 *)(plVar44 + 0x4f) = uVar15;
      *(undefined4 *)((long)plVar44 + 0x27c) = *(undefined4 *)(lVar53 + 0x27c);
      *(undefined1 *)(plVar44 + 0x50) = *(undefined1 *)(lVar53 + 0x280);
      lVar46 = *(long *)(lVar53 + 0x288);
      plVar44[0x52] = lVar19;
      plVar44[0x51] = lVar46;
      std::vector<long_long,std::allocator<long_long>>::operator=
                ((vector<long_long,std::allocator<long_long>> *)(plVar44 + 0x53),
                 (vector *)(lVar53 + 0x298));
      uVar15 = *(undefined4 *)(lVar53 + 0x2b0);
      *(undefined4 *)(plVar44 + 1) = 1;
      *(undefined4 *)(plVar44 + 0x56) = uVar15;
      iVar39 = *(int *)(this + 0xd9cc);
      uVar54 = uVar31 + 1;
      *(int *)(plVar44 + 2) = iVar39;
      *(int *)(this + 0xd9cc) = iVar39 + 1;
      if (*(int *)(this + 0xd990) <= (int)uVar31) {
        *(uint *)(this + 0xd990) = uVar54;
      }
      if (*(code **)(*plVar44 + 0x10) != rglSimple_game_object::_rgl_construct_obj) {
        (**(code **)(*plVar44 + 0x10))(plVar44);
      }
      uVar37 = (ulong)(int)uVar54;
      lVar53 = *(long *)(lVar18 + 0x3d0);
      uVar31 = uVar54;
    } while (uVar37 < (ulong)((*(long *)(lVar18 + 0x3d8) - lVar53 >> 3) * 0x66fd0eb66fd0eb67));
  }
  uVar31 = *(uint *)(this + 0xd990);
  if (0 < (int)uVar31) {
    plVar44 = *(long **)(this + 0xd9b0);
    if (*(int *)(*plVar44 + 8) == 0) {
      uVar54 = 0;
      do {
        uVar54 = uVar54 + 1;
        if (uVar54 == uVar31) goto LAB_00ffda75;
      } while (*(int *)((ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4] + 8) == 0);
      local_488._0_4_ = (float)uVar54;
      if ((int)uVar31 <= (int)uVar54) goto LAB_00ffda75;
    }
    else {
      local_488._0_4_ = 0.0;
    }
    while( true ) {
      *(float *)((ulong)((uint)(float)local_488 & 0xf) * 0x2b8 +
                 plVar44[(uint)(float)local_488 >> 4] + 0x18) = (float)local_488;
      rglStable_vector<Mission_object>::next
                ((rglStable_vector<Mission_object> *)(this + 0xd990),(int *)&local_488);
      if (*(int *)(this + 0xd990) <= (int)(float)local_488) break;
      plVar44 = *(long **)(this + 0xd9b0);
    }
  }
LAB_00ffda75:
  lVar19 = cur_game;
  pMVar42 = cur_mission;
  lVar53 = mission_templates;
  local_550 = (hkpRigidBodyCinfo *)&local_488;
  *(undefined4 *)(cur_mission + 0xd8cc) = 0xffffffff;
  *(undefined4 *)(pMVar42 + 0xd8b0) = 0xbf800000;
  *(undefined4 *)(pMVar42 + 0xd8d8) = 0xbf800000;
  basic_game._1984_8_ = SEXT48((int)local_51c);
  *(undefined4 *)(lVar19 + 0x1a0) = 0xffffffff;
  *(undefined4 *)(lVar19 + 0x1b0) = 0xbf800000;
  *(undefined4 *)(lVar19 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(lVar19 + 0x1c0) = 0xbf800000;
  *(undefined4 *)(lVar19 + 0x1ac) = 0;
  *(undefined4 *)(lVar19 + 0x1d0) = 0xbf800000;
  *(undefined4 *)(lVar19 + 0x1a8) = 0xbf800000;
  lVar46 = (long)*(int *)(this + 0xc858) * 0x208 + lVar53;
  if (*(int *)(lVar46 + 0x1f0) < 1) {
    bVar56 = false;
    fVar64 = -1.0;
    fVar69 = 0.0;
  }
  else {
    iVar39 = 0;
    puVar22 = (undefined4 *)(*(long *)(lVar46 + 0x1f8) + 0xc);
    do {
      *puVar22 = 0;
      iVar39 = iVar39 + 1;
      puVar22 = puVar22 + 100;
    } while (iVar39 < *(int *)(lVar46 + 0x1f0));
    lVar53 = lVar53 + (long)*(int *)(this + 0xc858) * 0x208;
    if (*(int *)(lVar53 + 0x1f0) < 1) {
      fVar64 = -1.0;
      fVar69 = (float)*(uint *)(lVar19 + 0x1ac);
      bVar56 = 0.0 < fVar69;
    }
    else {
      lVar19 = 0;
      iVar39 = 0;
      do {
        pTVar49 = (Trigger *)(lVar19 + *(long *)(lVar53 + 0x1f8));
        iVar39 = iVar39 + 1;
        lVar19 = lVar19 + 400;
        Trigger::tick(pTVar49,-0x13);
      } while (iVar39 < *(int *)(lVar53 + 0x1f0));
      fVar64 = *(float *)(cur_game + 0x1a8);
      fVar69 = (float)*(uint *)(cur_game + 0x1ac);
      bVar56 = 0.0 < fVar64 || 0.0 < fVar69;
    }
  }
  local_548 = 0.0;
  rglString::operator=(prVar45,(rglString *)(lVar18 + 0x8290));
  setup_atmosphere(this,pPVar20,local_368,local_51c);
  lVar53 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208);
  if ((*(byte *)(lVar53 + 0x159) & 1) == 0) {
    uVar65 = *(undefined8 *)(lVar18 + 0x290);
    uVar6 = *(undefined8 *)(lVar18 + 0x298);
    *(undefined4 *)(this + 0xd7a0) = *(undefined4 *)(lVar18 + 0x2a0);
    *(undefined8 *)(this + 0xd790) = uVar65;
    *(undefined8 *)(this + 0xd798) = uVar6;
    *(undefined8 *)(this + 0xd780) = uVar65;
    *(undefined8 *)(this + 0xd788) = uVar6;
  }
  else {
    Terrain_generator::set_key((Terrain_generator *)&terrain_gen,(rglString *)(lVar53 + 0x2a8));
    iVar39 = *(int *)(this + 0xc85c);
    lVar19 = (long)iVar39 * 0x8328;
    lVar53 = cur_game;
    uVar31 = DAT_0215bb6c;
    if ((*(byte *)(*(long *)(cur_game + 0x14208) + 0x159 + lVar19) & 2) != 0) {
      if (basic_game._32304_4_ == 0) {
        lVar53 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        iVar58 = (int)*(float *)(lVar53 + 0x148);
        lVar53 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        iVar17 = (int)*(float *)(lVar53 + 0x14c);
        iVar39 = *(int *)(cur_game + 4);
        iVar60 = *(int *)(this + 0xa6d0) % 3;
        uVar31 = iVar58 * 0x11 + iVar39 * 0x1b0b + iVar17 * 0x230b + iVar60 & 0x7fffff;
        uVar52 = iVar17 * 0x19c9 + iVar39 * 0x1e6f + iVar58 * 0x1f + iVar60 & 0x7fffff;
        uVar32 = DAT_019dc838 - 1;
        uVar33 = ~uVar32;
        uVar54 = iVar58 * 0x13 + iVar39 * 0xf4d + iVar17 * 0x16a1 + iVar60 & 0x7fffff;
        if (uVar32 < uVar31) {
          uVar31 = uVar32;
        }
        terrain_gen = uVar31 | terrain_gen & uVar33;
        if (uVar32 < uVar54) {
          uVar54 = uVar32;
        }
        DAT_0215bb68 = DAT_0215bb68 & uVar33 | uVar54;
        if (uVar52 <= uVar32) {
          uVar32 = uVar52;
        }
        DAT_0215bb64 = DAT_0215bb64 & uVar33 | uVar32;
        uVar54 = DAT_019dc760 - 1;
        uVar31 = uVar54;
        if (local_51c <= uVar54) {
          uVar31 = local_51c;
        }
        DAT_0215bb70 = ~(uVar54 * 0x10000000) & DAT_0215bb70 | uVar31 << 0x1c;
        uVar54 = (iVar60 + 0x8a767 + iVar58 * 0x17 + *(int *)(cur_game + 4) * 0x4abb + iVar17 * 0xb1
                 ) * 0x1ddcf5f + 0x2f784719;
        _rgl_pseudo_random_seed = uVar54;
        if (local_51c == 7) {
          iVar39 = *(int *)(this + 0xc85c);
          goto LAB_010025e2;
        }
        if (27.0 < local_368[8]) {
          iVar39 = *(int *)(this + 0xc85c);
          goto LAB_0100252d;
        }
        if ((local_51c & 0xfffffff7) == 3) {
          iVar39 = *(int *)(this + 0xc85c);
          goto LAB_0100251c;
        }
        iVar39 = *(int *)(this + 0xc85c);
LAB_01001172:
        uVar32 = 0;
        bVar12 = false;
        iVar60 = (int)DAT_019dc748 + -1;
LAB_01001181:
        uVar33 = ~(iVar60 << 0x1f);
        uVar31 = ~(iVar60 << 0x1e);
      }
      else {
        iVar60 = (DAT_040f30cc + 0x8a767) * 0x1ddcf5f;
        iVar58 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f;
        uVar31 = iVar60 + 0x2f784719U & 0x7fffff;
        iVar60 = (iVar58 + 0x2f80ee80) * 0x1ddcf5f;
        uVar54 = iVar58 + 0x2f784719U & 0x7fffff;
        uVar32 = DAT_019dc838 - 1;
        uVar33 = iVar60 + 0x2f784719U & 0x7fffff;
        uVar52 = ~uVar32;
        if (uVar32 < uVar31) {
          uVar31 = uVar32;
        }
        terrain_gen = uVar31 | terrain_gen & uVar52;
        if (uVar32 < uVar54) {
          uVar54 = uVar32;
        }
        DAT_0215bb68 = uVar54 | DAT_0215bb68 & uVar52;
        if (uVar33 <= uVar32) {
          uVar32 = uVar33;
        }
        DAT_0215bb64 = uVar32 | uVar52 & DAT_0215bb64;
        pfVar51 = local_368;
        do {
          *pfVar51 = 0.0;
          pfVar51 = pfVar51 + 1;
        } while (&local_328 != pfVar51);
        local_51c = 3;
        iVar60 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f;
        iVar58 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f;
        iVar17 = (iVar58 + 0x2f80ee80) * 0x1ddcf5f;
        local_368[1] = (float)((iVar60 + 0x2f784719U) % 0x3dc9) / 15817.0;
        local_368[1] = local_368[1] * 40.0 * local_368[1];
        uVar54 = (iVar17 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        local_368[0xb] =
             ((float)((iVar17 + 0x2f784719U) % 0x3dc9) / 15817.0) * 30.0 *
             ((float)((iVar58 + 0x2f784719U) % 0x3dc9) / 15817.0);
        if (27.0 < local_368[8]) {
LAB_010025e2:
          local_51c = 3;
        }
        else {
LAB_0100251c:
          if (0.15 <= (float)(uVar54 % 0x3dc9) / 15817.0) goto LAB_01001172;
        }
LAB_0100252d:
        iVar60 = (int)DAT_019dc748 + -1;
        if (iVar60 != 0) {
          uVar32 = 0x80000000;
          bVar12 = true;
          goto LAB_01001181;
        }
        uVar33 = 0xffffffff;
        bVar12 = true;
        uVar31 = 0xffffffff;
        uVar32 = 0;
      }
      fVar66 = local_368[0xb];
      fVar63 = local_368[1];
      lVar53 = cur_game;
      uVar52 = DAT_0215bb70;
      uVar31 = (uVar32 | uVar33 & DAT_0215bb6c) & uVar31;
      iVar60 = (uVar54 + 0x8a767) * 0x1ddcf5f;
      uVar54 = iVar60 + 0x2f784719;
      fVar67 = local_368[1] * 0.01 + ((float)(uVar54 % 0x3dc9) / 15817.0) * 0.3 + 0.15;
      if (bVar12) {
        uVar54 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        fVar67 = fVar67 + ((float)(uVar54 % 0x3dc9) / 15817.0) * 0.1 + 0.25;
      }
      else if (local_51c - 0xb < 2) {
        uVar54 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        fVar67 = fVar67 - (((float)(uVar54 % 0x3dc9) / 15817.0) * 0.2 + 0.25);
      }
      else if (30.0 < local_368[1]) {
        fVar67 = fVar67 + 0.2;
      }
      DAT_0215bb6c = uVar31;
      if (fVar67 < 0.0) {
        uVar32 = 0;
LAB_01001283:
        if (99 < (int)uVar32) {
          uVar32 = 99;
        }
        uVar33 = DAT_019dc778 - 1;
        uVar36 = uVar33;
        if (uVar32 <= uVar33) goto LAB_01002346;
      }
      else {
        if (1.0 < fVar67) {
          uVar32 = 100;
          goto LAB_01001283;
        }
        fVar68 = floorf(fVar67 * 100.0);
        uVar32 = (int)fVar68;
        if (0.5 < fVar67 * 100.0 - fVar68) {
          uVar32 = (int)fVar68 + 1;
        }
        if (-1 < (int)uVar32) goto LAB_01001283;
        uVar36 = DAT_019dc778 - 1;
        uVar32 = 0;
LAB_01002346:
        uVar33 = uVar32;
      }
      iVar60 = (uVar54 + 0x8a767) * 0x1ddcf5f;
      if (local_51c == 0xb) {
        uVar54 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        fVar67 = ((float)(uVar54 % 0x3dc9) / 15817.0) * 30.0;
        if (fVar67 <= 0.0) {
          fVar67 = fVar67 - 0.9999999;
        }
        uVar32 = (int)fVar67 + 0x1e;
      }
      else if (local_51c == 0xc) {
        uVar54 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        fVar67 = ((float)(uVar54 % 0x3dc9) / 15817.0) * 25.0;
        if (fVar67 <= 0.0) {
          fVar67 = fVar67 - 0.9999999;
        }
        uVar32 = (int)fVar67 + 0x19;
      }
      else {
        uVar54 = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        fVar68 = ((float)(uVar54 % 0x3dc9) / 15817.0 + 0.4) * 0.45 * fVar63;
        fVar67 = floorf(fVar68);
        iVar58 = (int)fVar67 + 1;
        if (fVar68 - fVar67 <= 0.5) {
          iVar58 = (int)fVar67;
        }
        uVar32 = iVar58 + (int)(((float)((iVar60 + 0x2f784719U) % 0x3dc9) / 15817.0) * 20.0 + 12.0);
      }
      if (0x41 < (int)uVar32) {
        uVar32 = 0x41;
      }
      if (uVar36 < uVar32) {
        uVar32 = uVar36;
      }
      iVar60 = (uVar54 + 0x8a767) * 0x1ddcf5f;
      fVar63 = fVar66 * 0.35 + fVar63 + local_368[0xc] * 0.35;
      if (fVar63 < 0.0) {
        fVar63 = 0.0;
      }
      else if (50.0 <= fVar63) {
        fVar63 = 50.0;
      }
      fVar63 = fVar63 + ((float)((iVar60 + 0x2f784719U) % 0x3dc9) / 15817.0) * 15.0 + 10.0;
      if (bVar12) {
        fVar63 = fVar63 * 0.6;
      }
      if (fVar63 <= 0.0) {
        fVar63 = fVar63 - 0.9999999;
      }
      uVar54 = (uint)fVar63;
      if ((int)uVar54 < 0) {
        uVar54 = 0;
      }
      else {
        if (0x7f < (int)uVar54) {
          uVar54 = 0x7f;
        }
        if (uVar36 < uVar54) {
          uVar54 = uVar36 << 7;
        }
        else {
          uVar54 = uVar54 << 7;
        }
      }
      _rgl_pseudo_random_seed = (iVar60 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
      fVar66 = (((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0) * 0.2 + 0.8) * 100.0;
      fVar63 = floorf(fVar66);
      uVar16 = (int)fVar63;
      if (0.5 < fVar66 - fVar63) {
        uVar16 = (int)fVar63 + 1;
      }
      if ((int)uVar16 < 0) {
        uVar16 = 0;
      }
      else {
        if (99 < (int)uVar16) {
          uVar16 = 99;
        }
        if (uVar36 < uVar16) {
          uVar16 = uVar36 << 0x15;
        }
        else {
          uVar16 = uVar16 << 0x15;
        }
      }
      DAT_0215bb70 = uVar16 | ~(uVar36 << 0x15) &
                              (~(uVar36 << 7) &
                               (~(uVar36 << 0xe) & (uVar52 & ~uVar36 | uVar33) | uVar32 << 0xe) |
                              uVar54);
      lVar19 = (long)iVar39 * 0x8328;
    }
    iVar39 = DAT_019dc790;
    *(undefined4 *)(this + 0xd780) = 0;
    *(undefined4 *)(this + 0xd784) = 0;
    *(undefined4 *)(this + 0xd7a0) = 0xbe99999a;
    uVar54 = iVar39 - 1;
    *(float *)(this + 0xd788) = (float)(uVar31 & uVar54);
    *(undefined8 *)(this + 0xd790) = *(undefined8 *)(this + 0xd780);
    *(float *)(this + 0xd78c) = (float)(uVar54 & (uVar54 * 0x400 & uVar31) >> 10);
    *(undefined8 *)(this + 0xd798) = *(undefined8 *)(this + 0xd788);
    if ((*(byte *)(*(long *)(lVar53 + 0x14208) + 0x159 + lVar19) & 1) != 0) {
      *(float *)(this + 0xd790) = *(float *)(this + 0xd790) + 24.0;
      *(float *)(this + 0xd794) = *(float *)(this + 0xd794) + 24.0;
      *(float *)(this + 0xd798) = *(float *)(this + 0xd798) - 24.0;
      *(float *)(this + 0xd79c) = *(float *)(this + 0xd79c) - 24.0;
    }
  }
  rglString::operator=((rglString *)&DAT_031142c8,prVar45);
  local_388 = *(float *)(this + 0xd790) - 50.0;
  local_384 = *(float *)(this + 0xd794) - 50.0;
  local_380 = 0xc2200000;
  local_370 = 0x43480000;
  local_374 = *(float *)(this + 0xd79c) + 50.0;
  local_378 = *(float *)(this + 0xd798) + 50.0;
  rglPhysicsManager::create_physics_world
            ((rglVec3 *)rgl_physics_manager,(rglVec3 *)&local_388,&local_378);
  iVar39 = *(int *)(this + 0xc85c);
  if ((*(byte *)((long)iVar39 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 1) == 0) {
    uVar31 = *(uint *)(this + 0xd990);
    if (0 < (int)uVar31) {
      plVar44 = *(long **)(this + 0xd9b0);
      if (*(int *)(*plVar44 + 8) == 0) {
        uVar54 = 0;
        do {
          uVar54 = uVar54 + 1;
          if (uVar54 == uVar31) goto LAB_00ffde89;
        } while (*(int *)((ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4] + 8) == 0);
        local_488._0_4_ = (float)uVar54;
        if ((int)uVar31 <= (int)uVar54) goto LAB_00ffde89;
      }
      else {
        local_488._0_4_ = 0.0;
      }
      while( true ) {
        lVar53 = (ulong)((uint)(float)local_488 & 0xf) * 0x2b8 +
                 plVar44[(uint)(float)local_488 >> 4];
        if ((*(int *)(lVar53 + 0x1b4) == 0) && (-1 < *(int *)(lVar53 + 0x1b8))) {
          lVar19 = (long)*(int *)(lVar53 + 0x1b8) * 0x118 + mob_kinds;
          uVar65 = rglMatrix_frame::transform_to_parent
                             ((rglMatrix_frame *)(lVar53 + 0x1c),(rglVec3 *)(lVar19 + 0xe8));
          fVar63 = *(float *)(lVar19 + 0xf8);
          fVar66 = (float)((ulong)uVar65 >> 0x20);
          fVar67 = (float)uVar65 + fVar63;
          fVar70 = (float)uVar65 - fVar63;
          fVar68 = fVar66 - fVar63;
          fVar63 = fVar63 + fVar66;
          fVar66 = *(float *)(this + 0xd780);
          if (fVar70 <= *(float *)(this + 0xd780)) {
            fVar66 = fVar70;
          }
          *(float *)(this + 0xd780) = fVar66;
          fVar66 = *(float *)(this + 0xd784);
          if (fVar68 <= *(float *)(this + 0xd784)) {
            fVar66 = fVar68;
          }
          *(float *)(this + 0xd784) = fVar66;
          fVar66 = *(float *)(this + 0xd788);
          if (*(float *)(this + 0xd788) <= fVar67) {
            fVar66 = fVar67;
          }
          *(float *)(this + 0xd788) = fVar66;
          fVar66 = *(float *)(this + 0xd78c);
          if (*(float *)(this + 0xd78c) <= fVar63) {
            fVar66 = fVar63;
          }
          *(float *)(this + 0xd78c) = fVar66;
        }
        rglStable_vector<Mission_object>::next
                  ((rglStable_vector<Mission_object> *)(this + 0xd990),(int *)local_550);
        if (*(int *)(this + 0xd990) <= (int)(float)local_488) break;
        plVar44 = *(long **)(this + 0xd9b0);
      }
      iVar39 = *(int *)(this + 0xc85c);
    }
  }
LAB_00ffde89:
  setup_scene_manifold((int)this,iVar39);
  lVar53 = skyboxes;
  iVar39 = *(int *)(this + 0xd8d4);
  fVar63 = *(float *)(this + 0xd8dc);
  prVar45 = (rglString *)((long)iVar39 * 0x170 + skyboxes);
  if (((*(byte *)(lVar18 + 0x158) & 1) == 0) || (fVar63 < 0.01)) {
    prVar50 = *(rglScene **)this;
    uVar15 = *(undefined4 *)(prVar45 + 0x164);
    prVar50[0x180] = (rglScene)0x1;
    *(undefined4 *)(prVar50 + 0x174) = 0;
    if (0.0001 < fVar63) {
      fVar66 = 1.0 / fVar63;
      if (0.0 <= fVar66) {
        if (10000.0 <= fVar66) goto LAB_00ffdf05;
      }
      else {
        fVar66 = 0.0;
      }
    }
    else {
LAB_00ffdf05:
      fVar66 = 10000.0;
    }
  }
  else {
    prVar50 = *(rglScene **)this;
    uVar15 = *(undefined4 *)(prVar45 + 0x164);
    fVar63 = 0.01;
    fVar66 = 100.0;
    prVar50[0x180] = (rglScene)0x1;
    *(undefined4 *)(prVar50 + 0x174) = 0;
  }
  *(float *)(prVar50 + 0x178) = fVar66;
  *(undefined4 *)(prVar50 + 0x17c) = uVar15;
  *(float *)(prVar50 + 0x184) = fVar63;
  fVar63 = *(float *)(this + 0xd8dc);
  if (fVar63 <= 0.0001) {
LAB_00ffe3eb:
    fVar66 = 10000.0;
  }
  else {
    fVar66 = 1.0 / fVar63;
    if (fVar66 < 0.0) {
      fVar66 = 0.0;
    }
    else if (10000.0 <= fVar66) goto LAB_00ffe3eb;
  }
  *(float *)(this + 0xd8d8) = fVar66;
  lVar19 = cur_game;
  if (bVar56) {
    if (0.0 < fVar64) {
      *(undefined4 *)(this + 0xd8d8) = *(undefined4 *)(cur_game + 0x1a8);
    }
    if (0.0 < fVar69) {
      *(undefined4 *)(prVar45 + 0x164) = *(undefined4 *)(lVar19 + 0x1ac);
    }
    pMVar42 = cur_mission;
    lVar46 = *(long *)cur_mission;
    uVar15 = *(undefined4 *)(lVar53 + 0x164 + (long)*(int *)(cur_mission + 0xd8d4) * 0x170);
    *(undefined4 *)(lVar46 + 0x174) = 0x3f800000;
    *(undefined1 *)(lVar46 + 0x180) = 1;
    fVar64 = *(float *)(pMVar42 + 0xd8d8);
    *(float *)(lVar46 + 0x178) = fVar64;
    *(undefined4 *)(lVar46 + 0x17c) = uVar15;
    fVar64 = (1.0 / fVar64) * 3.0;
    if (fVar64 < 0.001) {
      uVar31 = 0x3a83126f;
    }
    else {
      uVar31 = (uint)fVar64 & -(uint)(fVar64 < 0.95) | ~-(uint)(fVar64 < 0.95) & 0x3f733333;
    }
    *(uint *)(lVar46 + 0x184) = uVar31;
    fVar63 = *(float *)(prVar50 + 0x184);
    *(float *)(this + 0xd8dc) = fVar63;
  }
  iVar60 = *(int *)(this + 0xc85c);
  *(undefined4 *)(prVar50 + 0x188) = 0xc0a00000;
  *(undefined4 *)(prVar50 + 0x18c) = 0x41200000;
  uVar15 = *(undefined4 *)(this + 0xd7a0);
  prVar50[0x180] = (rglScene)0x1;
  *(undefined4 *)(prVar50 + 0x194) = uVar15;
  *(undefined4 *)(prVar50 + 400) = 0xff334455;
  *(undefined4 *)(prVar50 + 0x198) = 0x3e99999a;
  setup_lights(prVar50,(rglLight **)(this + 0xd810),(rglLight **)(this + 0xd818),
               *(int *)((long)iVar60 * 0x8328 + *(long *)(lVar19 + 0x14208) + 0x158),iVar39,fVar63);
  plVar44 = (long *)rglScene::add_entity(*(rglScene **)this,9);
  *(undefined4 *)(plVar44 + 3) = 1;
  prVar23 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,prVar45);
  prVar23 = (rglMesh *)rglMesh::create_copy(prVar23);
  rglMesh::scale_vertices(prVar23,200.0);
  *(uint *)(prVar23 + 0x2b8) = *(uint *)(prVar23 + 0x2b8) & 0xfffeffff;
  local_4b8 = prVar23;
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),&local_4b8);
  (**(code **)(*plVar44 + 0x28))(plVar44);
  local_488._0_4_ =
       *(float *)(prVar45 + 0x9c) * 0.017453292 -
       (float)((int)((float)((&rgl_cur_msec)[*(int *)(cur_game + 0x14488)] -
                            *(long *)(cur_game + 0x14490)) / 100000.0) % 0x18 + -0xc) * 0.017453292
       * 15.0;
  rglMat3::rotate_about_up((rglMat3 *)(plVar44 + 0xd),(float *)local_550);
  local_488._0_4_ = 1e+08;
  (**(code **)(*plVar44 + 0x38))(plVar44,local_550,1);
  bVar56 = rgl_HLSL_mode != 0;
  *(long **)(*(long *)this + 0xc0) = plVar44;
  if (bVar56) {
    if ((*(byte *)(lVar18 + 0x158) & 1) == 0) {
      cVar14 = rglString::operator!=(prVar45 + 0xa8,"none");
      if (cVar14 != '\0') {
        change_selected_postfx(prVar45 + 0xa8);
      }
    }
    else {
      rglString::rglString((rglString *)&local_2e8,"pfx_indoors");
                    /* try { // try from 00ffe24c to 00ffe250 has its CatchHandler @ 01001b3a */
      change_selected_postfx((rglString *)&local_2e8);
      rglString::~rglString((rglString *)&local_2e8);
    }
  }
  if ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 1
      ) == 0) {
    setup_site_mesh(this,*(int *)(this + 0xc85c),(rglMesh **)(this + 0xcdb0),(int *)(this + 0xcdac))
    ;
  }
  else {
    _DAT_030eedb4 = *(undefined8 *)(*(long *)this + 0xa8);
    _DAT_030eedac = *(undefined8 *)(*(long *)this + 0xa0);
    _DAT_030eedd4 = *(undefined8 *)(*(long *)(this + 0xd810) + 0xc);
    _DAT_030eedcc = *(undefined8 *)(*(long *)(this + 0xd810) + 4);
    rglString::reset_cursor((rglString *)(lVar18 + 0x8098));
    if (*(int *)(lVar18 + 0x8098) < *(int *)(lVar18 + 0x80ac)) {
      lVar53 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208);
      if ((*(byte *)(lVar53 + 0x159) & 1) != 0) {
        lVar19 = lVar53 + 0x7fe8;
        rglString::reset_cursor((rglString *)(lVar53 + 0x8098));
        (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,this + 0xcec8);
        iVar39 = *(int *)(this + 0xcec8);
        if (iVar39 < 0xe) {
          iVar60 = iVar39 + -2;
          iVar39 = iVar39 + -1;
        }
        else {
          *(undefined4 *)(this + 0xcec8) = 0xd;
          iVar39 = 0xc;
          iVar60 = 0xb;
        }
        *(int *)(this + 0xced0) = iVar39;
        lVar46 = *(long *)(lVar53 + 0x7fe8);
        *(int *)(this + 0xcecc) = iVar60;
        (**(code **)(lVar46 + 0x88))(lVar19,this + 0xd760);
        (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,this + 0xd764);
        if ((0x1a4 < *(int *)(this + 0xd760)) || (0x1a4 < *(int *)(this + 0xd764))) {
          rgl_error("Illegal terrain size in sco file");
        }
        if (0 < *(int *)(this + 0xcec8)) {
          pMVar42 = this + 0xcf70;
          iVar39 = 0;
          do {
            iVar58 = 0;
            (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,pMVar42);
            (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x78))(lVar19,(rglString *)(pMVar42 + -0x98));
            this_03 = ground_specs;
            iVar60 = -1;
            do {
              cVar14 = rglString::same_as((rglString *)this_03,(rglString *)(pMVar42 + -0x98));
              if (cVar14 != '\0') {
                iVar60 = iVar58;
              }
              iVar58 = iVar58 + 1;
              this_03 = this_03 + 0xc0;
            } while (iVar58 != 0xb);
            if (iVar60 != -1) {
              *(int *)pMVar42 = iVar60;
            }
            (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,&local_498);
            if ((int)local_498 == 0) {
              if (*(void **)(pMVar42 + 8) != (void *)0x0) {
                operator_delete__(*(void **)(pMVar42 + 8));
              }
              *(undefined8 *)(pMVar42 + 8) = 0;
            }
            else {
              if (*(long *)(pMVar42 + 8) == 0) {
                pvVar30 = operator_new__(0xac440);
                *(void **)(pMVar42 + 8) = pvVar30;
              }
              local_490 = (rglMesh *)((ulong)local_490 & 0xffffffff00000000);
              local_488._0_4_ = 0.0;
              (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19);
              bVar56 = (uint)local_490 == 0;
              if (bVar56) {
                (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19);
              }
              bVar12 = false;
              iVar60 = 0;
              if (0 < *(int *)(this + 0xd764)) {
                do {
                  if (0 < *(int *)(this + 0xd760)) {
                    lVar46 = (long)iVar60;
                    iVar58 = 0;
                    do {
                      while (!bVar56) {
                        if (bVar12) {
                          (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,&local_490);
                          if (*(int *)pMVar42 != -0x3115) goto LAB_01001e3e;
LAB_01001f20:
                          *(undefined4 *)
                           (*(long *)(pMVar42 + 8) + ((long)iVar58 * 0x1a4 + lVar46) * 4) =
                               0xffffffff;
                        }
                        else {
                          if (*(int *)pMVar42 == -0x3115) goto LAB_01001f20;
LAB_01001e3e:
                          *(undefined4 *)
                           (*(long *)(pMVar42 + 8) + ((long)iVar58 * 0x1a4 + lVar46) * 4) = 0;
                        }
                        iVar17 = (uint)local_490 + -1;
                        local_490 = (rglMesh *)CONCAT44(local_490._4_4_,iVar17);
                        bVar12 = iVar17 < 1;
                        if (iVar17 < 1) {
                          bVar56 = true;
                        }
                        iVar58 = iVar58 + 1;
                        if (*(int *)(this + 0xd760) <= iVar58) goto LAB_01001e8d;
                      }
                      if (bVar12) {
                        (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x88))(lVar19,local_550);
                        if (-1 < *(int *)pMVar42) goto LAB_01001dab;
LAB_01001ed0:
                        (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0xb0))
                                  (lVar19,*(long *)(pMVar42 + 8) +
                                          ((long)iVar58 * 0x1a4 + lVar46) * 4);
                      }
                      else {
                        if (*(int *)pMVar42 < 0) goto LAB_01001ed0;
LAB_01001dab:
                        (**(code **)(*(long *)(lVar53 + 0x7fe8) + 0x80))(lVar19,&local_4a0);
                        *(float *)(*(long *)(pMVar42 + 8) + ((long)iVar58 * 0x1a4 + lVar46) * 4) =
                             (float)(byte)local_4a0 / 255.0;
                      }
                      local_488._0_4_ = (float)((int)(float)local_488 - 1);
                      bVar12 = (int)(float)local_488 < 1;
                      if ((int)(float)local_488 < 1) {
                        bVar56 = false;
                      }
                      iVar58 = iVar58 + 1;
                    } while (iVar58 < *(int *)(this + 0xd760));
                  }
LAB_01001e8d:
                  iVar60 = iVar60 + 1;
                } while (iVar60 < *(int *)(this + 0xd764));
              }
            }
            iVar39 = iVar39 + 1;
            pMVar42 = pMVar42 + 0xa8;
          } while (iVar39 < *(int *)(this + 0xcec8));
        }
      }
      bVar56 = false;
    }
    else {
      bVar56 = true;
    }
    Terrain_generator::build_terrain
              ((Terrain_generator *)&terrain_gen,*(rglScene **)this,(Ground_paint *)(this + 0xcec8),
               bVar56);
  }
  if (basic_game._32304_4_ != 1) {
    this_00 = (rglAI_mesh *)(this + 0xd9d0);
    rglString::reset_cursor((rglString *)(lVar18 + 0x81e0));
    rglAI_mesh::read_stream(this_00,(rglIO_binary_stream *)(lVar18 + 0x8130));
    rglAI_mesh::recompute_face_neighbours(this_00);
    if ((*(uint *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158) &
        0x300) == 0x300) {
      if (0x28 < DAT_0215c6c4) {
        pfVar51 = (float *)&DAT_02aca198;
        iVar39 = 0;
        do {
          if (0x28 < DAT_0215c6c0) {
            pfVar28 = pfVar51;
            do {
              if ((*pfVar28 <= 0.6 && *pfVar28 != 0.6) || (pfVar28[4] <= 0.45 && pfVar28[4] != 0.45)
                 ) {
                iVar39 = iVar39 + 1;
              }
              pfVar28 = pfVar28 + 7000;
            } while (pfVar28 != pfVar51 + (ulong)(DAT_0215c6c0 - 0x29) * 7000 + 7000);
          }
          pfVar51 = pfVar51 + 0x1c;
        } while (pfVar51 != (float *)(&DAT_02aca208 + (ulong)(DAT_0215c6c4 - 0x29) * 0x70));
        if (10 < iVar39) {
          rglAI_mesh::build_from_terrain_map(this_00,*(rglTerrain_map **)(*(long *)this + 0x98),3);
          rglAI_mesh::recompute_face_neighbours(this_00);
          rglAI_mesh::compute_edge_slopes((rglTerrain_map *)this_00);
          goto LAB_00ffe4b1;
        }
      }
      plVar44 = *(long **)(this + 0xda18);
      if (plVar44 != (long *)0x0) {
        lVar53 = *(long *)(this + 0xda28);
        for (plVar38 = plVar44; (long *)*plVar38 != (long *)0x0; plVar38 = (long *)*plVar38) {
        }
        *plVar38 = *(long *)(lVar53 + 0x20);
        *(long **)(lVar53 + 0x20) = plVar44;
        *(undefined8 *)(this + 0xda18) = 0;
        *(undefined8 *)(this + 0xda20) = 0;
        *(undefined4 *)(this + 0xda30) = 0;
      }
      plVar44 = *(long **)(this + 0xda38);
      if (plVar44 == (long *)0x0) {
        lVar53 = *(long *)(this + 0xda58);
      }
      else {
        lVar53 = *(long *)(this + 0xda48);
        for (plVar38 = plVar44; (long *)*plVar38 != (long *)0x0; plVar38 = (long *)*plVar38) {
        }
        *plVar38 = *(long *)(lVar53 + 0x20);
        *(long **)(lVar53 + 0x20) = plVar44;
        lVar53 = *(long *)(this + 0xda58);
        *(undefined8 *)(this + 0xda38) = 0;
        *(undefined8 *)(this + 0xda40) = 0;
        *(undefined4 *)(this + 0xda50) = 0;
      }
      if (lVar53 != 0) {
        lVar19 = *(long *)(this + 0xda68);
        for (lVar46 = lVar53; *(long *)(lVar46 + 0x20) != 0; lVar46 = *(long *)(lVar46 + 0x20)) {
        }
        *(undefined8 *)(lVar46 + 0x20) = *(undefined8 *)(lVar19 + 0x20);
        *(long *)(lVar19 + 0x20) = lVar53;
        *(undefined8 *)(this + 0xda58) = 0;
        *(undefined8 *)(this + 0xda60) = 0;
        *(undefined4 *)(this + 0xda70) = 0;
      }
    }
LAB_00ffe4b1:
    lVar53 = *(long *)this;
    *(rglAI_mesh **)(lVar53 + 0x138) = this_00;
    lVar19 = *(long *)(this + 0xda58);
    if (lVar19 != 0) {
      do {
        local_328 = 1e+06;
        local_324[0] = 1e+06;
        local_324[1] = 0.0;
        local_2e8 = 0xc9742400c9742400;
        local_2e0 = local_2e0 & 0xffffffff00000000;
        if (*(int *)(lVar19 + 0x70) < 1) {
          fVar64 = -1e+06;
        }
        else {
          fVar64 = -1e+06;
          fVar69 = 1e+06;
          bVar12 = false;
          bVar56 = false;
          local_2e8._0_4_ = -1e+06;
          lVar46 = lVar19;
          while( true ) {
            fVar63 = *(float *)(*(long *)(lVar46 + 0x50) + 8);
            fVar66 = *(float *)(*(long *)(lVar46 + 0x50) + 0xc);
            if (fVar63 < local_328) {
              local_328 = fVar63;
            }
            if (fVar66 < fVar69) {
              bVar56 = true;
              fVar69 = fVar66;
            }
            if ((float)local_2e8 < fVar63) {
              local_2e8 = CONCAT44(local_2e8._4_4_,fVar63);
            }
            if (fVar64 < fVar66) {
              bVar12 = true;
              fVar64 = fVar66;
            }
            if (lVar19 + (ulong)(*(int *)(lVar19 + 0x70) - 1) * 8 == lVar46) break;
            lVar46 = lVar46 + 8;
          }
          if (bVar56) {
            local_324[0] = fVar69;
          }
          if (bVar12) {
            local_2e8 = CONCAT44(fVar64,(float)local_2e8);
          }
          fVar64 = (float)local_2e8;
        }
        lVar46 = 0;
        fVar69 = local_328;
        while( true ) {
          fVar69 = (fVar69 - *(float *)(lVar53 + 0x10 + lVar46)) /
                   *(float *)(lVar53 + 0x20 + lVar46);
          if (fVar69 <= 0.0) {
            *(undefined4 *)((long)local_3a8 + lVar46) = 0;
          }
          else {
            iVar39 = *(int *)(lVar53 + 8 + lVar46) + -1;
            if (fVar69 < (float)iVar39) {
              iVar39 = (int)fVar69 + 1;
            }
            *(int *)((long)local_3a8 + lVar46) = iVar39;
          }
          if (lVar46 + 4 == 8) break;
          fVar69 = *(float *)((long)local_324 + lVar46);
          lVar46 = lVar46 + 4;
        }
        lVar46 = 0;
        while( true ) {
          fVar64 = (fVar64 - *(float *)(lVar53 + 0x10 + lVar46)) /
                   *(float *)(lVar53 + 0x20 + lVar46);
          if (fVar64 <= 0.0) {
            *(undefined4 *)((long)local_398 + lVar46) = 0;
          }
          else {
            iVar39 = *(int *)(lVar53 + 8 + lVar46) + -1;
            if (fVar64 < (float)iVar39) {
              iVar39 = (int)fVar64 + 1;
            }
            *(int *)((long)local_398 + lVar46) = iVar39;
          }
          if (lVar46 + 4 == 8) break;
          fVar64 = *(float *)((long)&local_2e8 + lVar46 + 4);
          lVar46 = lVar46 + 4;
        }
        lVar46 = (long)local_3a8[0] << 3;
        iVar39 = local_3a8[0];
        if (local_3a8[0] <= local_398[0]) {
          do {
            iVar39 = iVar39 + 1;
            if (local_3a8[1] <= local_398[1]) {
              lVar59 = (long)local_3a8[1] * 0x50;
              iVar60 = local_3a8[1];
              do {
                iVar60 = iVar60 + 1;
                lVar55 = lVar59 + *(long *)(*(long *)(lVar53 + 0x28) + lVar46);
                plVar44 = *(long **)(lVar55 + 0x38);
                if (plVar44 == *(long **)(lVar55 + 0x40)) {
                  pvVar30 = *(void **)(lVar55 + 0x30);
                  uVar37 = (long)plVar44 - (long)pvVar30 >> 3;
                  if (uVar37 == 0) {
                    uVar37 = 8;
LAB_00ffeb4c:
                    pvVar24 = ::operator_new(uVar37);
                    pvVar30 = *(void **)(lVar55 + 0x30);
                    plVar44 = *(long **)(lVar55 + 0x38);
                    lVar57 = uVar37 + (long)pvVar24;
                  }
                  else {
                    uVar13 = uVar37 * 2;
                    if ((uVar13 < uVar37) || (0x1fffffffffffffff < uVar13)) {
                      uVar37 = 0xfffffffffffffff8;
                      goto LAB_00ffeb4c;
                    }
                    if (uVar13 != 0) {
                      uVar37 = uVar37 << 4;
                      goto LAB_00ffeb4c;
                    }
                    lVar57 = 0;
                    pvVar24 = (void *)0x0;
                  }
                  sVar25 = (long)plVar44 - (long)pvVar30;
                  if ((long *)((long)pvVar24 + sVar25) != (long *)0x0) {
                    *(long *)((long)pvVar24 + sVar25) = lVar19;
                    pvVar30 = *(void **)(lVar55 + 0x30);
                    sVar25 = *(long *)(lVar55 + 0x38) - (long)pvVar30;
                  }
                  if ((long)sVar25 >> 3 != 0) {
                    pvVar24 = memmove(pvVar24,pvVar30,sVar25);
                    pvVar30 = *(void **)(lVar55 + 0x30);
                  }
                  if (pvVar30 != (void *)0x0) {
                    ::operator_delete(pvVar30);
                  }
                  *(void **)(lVar55 + 0x30) = pvVar24;
                  *(size_t *)(lVar55 + 0x38) = (long)pvVar24 + sVar25 + 8;
                  *(long *)(lVar55 + 0x40) = lVar57;
                }
                else {
                  lVar57 = 0;
                  if (plVar44 != (long *)0x0) {
                    *plVar44 = lVar19;
                    lVar57 = *(long *)(lVar55 + 0x38);
                  }
                  *(long *)(lVar55 + 0x38) = lVar57 + 8;
                }
                lVar59 = lVar59 + 0x50;
              } while (iVar60 <= local_398[1]);
            }
            lVar46 = lVar46 + 8;
          } while (iVar39 <= local_398[0]);
        }
        lVar19 = *(long *)(lVar19 + 0x20);
      } while (lVar19 != 0);
    }
    *(undefined4 *)(this + 0xa6d4) = 0x80;
    if ((*(byte *)(lVar18 + 0x159) & 1) == 0) {
      fVar64 = local_548;
    }
    else {
      fVar64 = (*(float *)(this + 0xd79c) - *(float *)(this + 0xd794)) * 0.5 +
               *(float *)(this + 0xd794);
      local_548 = (*(float *)(this + 0xd798) - *(float *)(this + 0xd790)) * 0.5 +
                  *(float *)(this + 0xd790);
    }
    pMVar42 = this + 0xad0;
    uVar31 = 0;
    do {
      *(undefined4 *)pMVar42 = 0x3f800000;
      *(undefined4 *)(pMVar42 + 4) = 0;
      *(undefined4 *)(pMVar42 + 8) = 0;
      *(undefined4 *)(pMVar42 + 0x10) = 0;
      uVar54 = uVar31 + 1;
      *(undefined4 *)(pMVar42 + 0x14) = 0x3f800000;
      *(undefined4 *)(pMVar42 + 0x18) = 0;
      *(undefined4 *)(pMVar42 + 0x20) = 0;
      *(undefined4 *)(pMVar42 + 0x24) = 0;
      *(undefined4 *)(pMVar42 + 0x28) = 0x3f800000;
      *(undefined4 *)(pMVar42 + 0x38) = 0x43fa0000;
      pMVar42[0x128] = (Mission)0x1;
      *(float *)(pMVar42 + 0x30) = (float)((uVar31 & 7) + 1) + local_548;
      *(float *)(pMVar42 + 0x34) = (float)(((int)uVar31 >> 3) + 1) + fVar64;
      pMVar42 = pMVar42 + 0x138;
      uVar31 = uVar54;
    } while (uVar54 != 0x80);
    place_auto_entry_points(this);
  }
  if (rgl_config._196_4_ != 0) {
    plVar44 = (long *)rglIO_text_stream::operator<<
                                ((rglIO_text_stream *)&rgl_log,"Entry points for scene");
    plVar44 = (long *)(**(code **)(*plVar44 + 0x30))(plVar44,this + 0xc85c);
    (**(code **)(*plVar44 + 0x20))(plVar44,&DAT_0142485f);
  }
  uVar31 = *(uint *)(this + 0xd990);
  local_4cc = 0;
  if (0 < (int)uVar31) {
    plVar44 = *(long **)(this + 0xd9b0);
    if (*(int *)(*plVar44 + 8) == 0) {
      uVar54 = 0;
      do {
        uVar54 = uVar54 + 1;
        if (uVar54 == uVar31) goto LAB_00ffec7e;
      } while (*(int *)((ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4] + 8) == 0);
      local_490 = (rglMesh *)CONCAT44(local_490._4_4_,uVar54);
      if ((int)uVar31 <= (int)uVar54) goto LAB_00ffec7e;
    }
    else {
      local_490 = (rglMesh *)((ulong)local_490._4_4_ << 0x20);
      uVar54 = 0;
    }
    while( true ) {
      lVar53 = (ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4];
      if (*(int *)(lVar53 + 0x1b4) == 1) {
        local_488._0_4_ = *(float *)(lVar53 + 600);
        if ((uint)(float)local_488 < 0x80) {
          lVar19 = (long)(int)(float)local_488 * 0x138;
          uVar65 = *(undefined8 *)(lVar53 + 0x4c);
          uVar6 = *(undefined8 *)(lVar53 + 0x1c);
          uVar7 = *(undefined8 *)(lVar53 + 0x24);
          uVar8 = *(undefined8 *)(lVar53 + 0x2c);
          uVar9 = *(undefined8 *)(lVar53 + 0x34);
          uVar10 = *(undefined8 *)(lVar53 + 0x3c);
          *(undefined8 *)(this + lVar19 + 0xb08) = *(undefined8 *)(lVar53 + 0x54);
          *(undefined8 *)(this + lVar19 + 0xb00) = uVar65;
          uVar11 = *(undefined8 *)(lVar53 + 0x44);
          *(undefined8 *)(this + lVar19 + 0xb40) = uVar65;
          pMVar42 = this + lVar19 + 0xb30;
          *(undefined8 *)(this + lVar19 + 0xad0) = uVar6;
          *(undefined8 *)(this + lVar19 + 0xad8) = uVar7;
          *(undefined8 *)(this + lVar19 + 0xae0) = uVar8;
          *(undefined8 *)(this + lVar19 + 0xae8) = uVar9;
          *(undefined8 *)(this + lVar19 + 0xaf0) = uVar10;
          *(undefined8 *)(this + lVar19 + 0xaf8) = uVar11;
          *(undefined8 *)(this + lVar19 + 0xb18) = uVar7;
          *(undefined8 *)(this + lVar19 + 0xb20) = uVar8;
          *(undefined8 *)(this + lVar19 + 0xb28) = uVar9;
          *(undefined8 *)(this + lVar19 + 0xb38) = uVar11;
          *(undefined8 *)(this + lVar19 + 0xb48) = *(undefined8 *)(this + lVar19 + 0xb08);
          prVar1 = (rglVec3 *)(this + lVar19 + 0xb10);
          *(undefined4 *)pMVar42 = 0;
          *(undefined4 *)(pMVar42 + 4) = 0;
          *(undefined4 *)(pMVar42 + 8) = 0x3f800000;
          pMVar42 = this + lVar19 + 0xb20;
          fVar64 = *(float *)(pMVar42 + 8);
          fVar69 = *(float *)(pMVar42 + 4);
          fVar63 = *(float *)pMVar42;
          *(float *)prVar1 = fVar69 - fVar64 * 0.0;
          *(float *)(prVar1 + 4) = fVar64 * 0.0 - fVar63;
          *(float *)(prVar1 + 8) = fVar63 * 0.0 - fVar69 * 0.0;
          rglVec3::normalize(prVar1);
          lVar53 = (long)(int)(float)local_488 * 0x138;
          pMVar42 = this + lVar53 + 0xb30;
          pMVar27 = this + lVar53 + 0xb10;
          fVar64 = *(float *)(pMVar42 + 4);
          fVar69 = *(float *)(pMVar42 + 8);
          fVar63 = *(float *)pMVar42;
          fVar66 = *(float *)pMVar27;
          fVar67 = *(float *)(pMVar27 + 4);
          fVar68 = *(float *)(pMVar27 + 8);
          pMVar42 = this + lVar53 + 0xb20;
          *(float *)pMVar42 = fVar64 * fVar68 - fVar69 * fVar67;
          *(float *)(pMVar42 + 4) = fVar69 * fVar66 - fVar68 * fVar63;
          *(float *)(pMVar42 + 8) = fVar67 * fVar63 - fVar66 * fVar64;
          *(undefined8 *)(this + lVar53 + 0xb70) = *(undefined8 *)(this + lVar53 + 0xb30);
          *(undefined8 *)(this + lVar53 + 0xbb0) = *(undefined8 *)(this + lVar53 + 0xb30);
          *(undefined8 *)(this + lVar53 + 0xb50) = *(undefined8 *)(this + lVar53 + 0xb10);
          *(undefined8 *)(this + lVar53 + 0xb58) = *(undefined8 *)(this + lVar53 + 0xb18);
          *(undefined8 *)(this + lVar53 + 0xb60) = *(undefined8 *)(this + lVar53 + 0xb20);
          *(undefined8 *)(this + lVar53 + 0xb68) = *(undefined8 *)(this + lVar53 + 0xb28);
          *(undefined8 *)(this + lVar53 + 0xb78) = *(undefined8 *)(this + lVar53 + 0xb38);
          *(undefined8 *)(this + lVar53 + 0xb80) = *(undefined8 *)(this + lVar53 + 0xb40);
          *(undefined8 *)(this + lVar53 + 0xb88) = *(undefined8 *)(this + lVar53 + 0xb48);
          *(undefined8 *)(this + lVar53 + 0xb90) = *(undefined8 *)(this + lVar53 + 0xb10);
          *(undefined8 *)(this + lVar53 + 0xb98) = *(undefined8 *)(this + lVar53 + 0xb18);
          *(undefined8 *)(this + lVar53 + 0xba0) = *(undefined8 *)(this + lVar53 + 0xb20);
          *(undefined8 *)(this + lVar53 + 0xba8) = *(undefined8 *)(this + lVar53 + 0xb28);
          *(undefined8 *)(this + lVar53 + 3000) = *(undefined8 *)(this + lVar53 + 0xb38);
          *(undefined8 *)(this + lVar53 + 0xbc0) = *(undefined8 *)(this + lVar53 + 0xb40);
          uVar15 = rgl_config._196_4_;
          *(undefined8 *)(this + lVar53 + 0xbc8) = *(undefined8 *)(this + lVar53 + 0xb48);
          this[lVar53 + 0xbf8] = (Mission)0x0;
          if (uVar15 != 0) {
            rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,(int *)local_550);
          }
          local_4cc = local_4cc + 1;
        }
      }
      rglStable_vector<Mission_object>::next
                ((rglStable_vector<Mission_object> *)(this + 0xd990),(int *)&local_490);
      if (*(int *)(this + 0xd990) <= (int)(uint)local_490) break;
      plVar44 = *(long **)(this + 0xd9b0);
      uVar54 = (uint)local_490;
    }
  }
LAB_00ffec7e:
  if (rgl_config._196_4_ != 0) {
    plVar44 = (long *)rglIO_text_stream::operator<<
                                ((rglIO_text_stream *)&rgl_log,"\nTotal entry points for scene");
    plVar44 = (long *)(**(code **)(*plVar44 + 0x30))(plVar44,this + 0xc85c);
    plVar44 = (long *)(**(code **)(*plVar44 + 0x20))(plVar44,&DAT_0142485f);
    plVar44 = (long *)(**(code **)(*plVar44 + 0x30))(plVar44,&local_4cc);
    (**(code **)(*plVar44 + 0x20))(plVar44,"\n");
  }
  uVar31 = *(uint *)(this + 0xd990);
  if (0 < (int)uVar31) {
    plVar44 = *(long **)(this + 0xd9b0);
    if (*(int *)(*plVar44 + 8) != 0) {
      local_490 = (rglMesh *)((ulong)local_490._4_4_ << 0x20);
      uVar54 = 0;
LAB_00ffecbc:
      do {
        uVar15 = rgl_config._196_4_;
        lVar53 = (ulong)(uVar54 & 0xf) * 0x2b8;
        *(undefined8 *)(plVar44[uVar54 >> 4] + 0x268 + lVar53) = 0;
        lVar53 = lVar53 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar54 >> 4) * 8);
        if (uVar15 == 0) {
          if (*(int *)(lVar53 + 0x1b4) != 4) goto LAB_00ffece3;
          if ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) +
                        0x159) & 1) == 0) goto LAB_00ffed70;
          iVar39 = 0;
          if (0 < num_flora_kinds) {
            lVar19 = 0;
            iVar60 = 0;
            do {
              cVar14 = rglString::same_as((rglString *)(lVar19 + flora_kinds),
                                          (rglString *)(lVar53 + 0x1c0));
              if (cVar14 != '\0') {
                iVar39 = iVar60;
                break;
              }
              iVar60 = iVar60 + 1;
              lVar19 = lVar19 + 0xb8;
            } while (iVar60 < num_flora_kinds);
          }
          Terrain_generator::place_extra_flora
                    ((Terrain_generator *)&terrain_gen,iVar39,(rglMatrix_frame *)(lVar53 + 0x1c),
                     (rglVec3 *)(lVar53 + 0x15c),*(int *)(lVar53 + 600),false);
        }
        else {
          if (*(int *)(lVar53 + 0x1b4) == 4) {
LAB_00ffed70:
            lVar19 = 0;
            iVar39 = 0;
            if (0 < num_flora_kinds) {
              do {
                cVar14 = rglString::same_as((rglString *)(lVar19 + flora_kinds),
                                            (rglString *)(lVar53 + 0x1c0));
                if (cVar14 != '\0') goto LAB_00ffedc1;
                iVar39 = iVar39 + 1;
                lVar19 = lVar19 + 0xb8;
              } while (iVar39 < num_flora_kinds);
            }
            lVar19 = 0;
            iVar39 = 0;
LAB_00ffedc1:
            lVar19 = lVar19 + flora_kinds;
            iVar60 = *(int *)(lVar53 + 600);
            if ((iVar60 < 0) || (*(int *)(lVar19 + 0xa0) <= iVar60)) {
              *(int *)(lVar53 + 600) = iVar60 % *(int *)(lVar19 + 0xa0);
            }
            if (((((*(ulong *)(lVar19 + 0x98) & 0x80000) == 0) && (rgl_HLSL_mode != 0)) &&
                (1 < *(int *)(*(long *)((long)*(int *)(lVar53 + 600) * 0xd0 +
                                        *(long *)(lVar19 + 0xb0) + 0x98) + 0xc0))) &&
               ((*(ulong *)(lVar19 + 0x98) & 0x600000) != 0)) {
              Terrain_generator::place_extra_flora
                        ((Terrain_generator *)&terrain_gen,iVar39,(rglMatrix_frame *)(lVar53 + 0x1c)
                         ,(rglVec3 *)(lVar53 + 0x15c),*(int *)(lVar53 + 600),true);
            }
          }
LAB_00ffece3:
          local_488._0_4_ = -NAN;
          add_mob_entity_to_scene(this,(int *)&local_490,false,(int *)local_550);
        }
        rglStable_vector<Mission_object>::next
                  ((rglStable_vector<Mission_object> *)(this + 0xd990),(int *)&local_490);
        if (*(int *)(this + 0xd990) <= (int)(uint)local_490) goto LAB_00ffee98;
        plVar44 = *(long **)(this + 0xd9b0);
        uVar54 = (uint)local_490;
      } while( true );
    }
    uVar54 = 0;
    do {
      uVar54 = uVar54 + 1;
      if (uVar54 == uVar31) goto LAB_00ffee98;
    } while (*(int *)((ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4] + 8) == 0);
    local_490 = (rglMesh *)CONCAT44(local_490._4_4_,uVar54);
    if ((int)uVar54 < (int)uVar31) goto LAB_00ffecbc;
  }
LAB_00ffee98:
  if (*(rglManifold **)(*(long *)this + 0x130) != (rglManifold *)0x0) {
    rglManifold::recompute(*(rglManifold **)(*(long *)this + 0x130));
  }
  fix_mission_objects_visibility(this);
  uVar31 = *(uint *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158)
  ;
  if ((uVar31 & 0x100) != 0) {
    local_490 = (rglMesh *)CONCAT71(local_490._1_7_,1);
    Terrain_generator::add_flora_bodies
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960,
               (bool *)&local_490);
    Terrain_generator::add_flora_bodies
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,
               (bool *)&local_490);
    Terrain_generator::add_flora_bodies
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,
               (bool *)&local_490);
    bVar56 = (uVar31 & 0x200) == 0;
    *(undefined8 *)(this + 0xd800) = 0;
    Terrain_generator::build_final_meshes
              ((Terrain_generator *)&terrain_gen,(rglMesh **)(this + 0xd800),bVar56);
    Terrain_generator::build_flora_meshes_for_set
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18);
    Terrain_generator::build_flora_meshes_for_set
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130);
    Terrain_generator::build_flora_meshes_for_set
              ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960);
    Terrain_generator::setup_grass_entities((Terrain_generator *)&terrain_gen);
    if ((rgl_HLSL_mode == 0) || (rgl_config._140_4_ == 0)) {
      Terrain_generator::shade_flora
                ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030edd18,bVar56);
      Terrain_generator::shade_flora
                ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee130,bVar56);
      Terrain_generator::shade_flora
                ((Terrain_generator *)&terrain_gen,(Placed_flora_set *)&DAT_030ee960,bVar56);
    }
    uVar54 = DAT_019dc790 - 1;
    uVar31 = (uint)(long)DAT_0215c6b8;
    if (uVar54 < (uint)(long)DAT_0215c6b8) {
      uVar31 = uVar54;
    }
    uVar32 = uVar54;
    if ((uint)(long)DAT_0215c6bc < uVar54) {
      uVar32 = (uint)(long)DAT_0215c6bc;
    }
    DAT_0215bb6c = uVar32 << 10 | (uVar31 | ~uVar54 & DAT_0215bb6c) & ~(uVar54 * 0x400);
    if (((local_490._0_1_ != false) && (rgl_physics_manager._48_8_ != 0)) &&
       (DAT_031143c0 != (rglBody_part *)0x0)) {
      phVar29 = (hkpEntity *)
                rglPhysicsManager::find_entity_with_data
                          ((rglPhysicsManager *)rgl_physics_manager,DAT_031143c0);
      if (phVar29 != (hkpEntity *)0x0) {
        rglPhysicsManager::remove_entity((rglPhysicsManager *)rgl_physics_manager,phVar29);
      }
      plVar44 = (long *)loadMOPP((vector *)&DAT_031143c8,(vector *)&DAT_031143e0,true);
      hkpRigidBodyCinfo::hkpRigidBodyCinfo(local_550);
      local_3d4 = 5;
      local_3bc = 0;
      local_3e0 = 0;
      local_3e8 = 0x40000000;
      local_480 = plVar44;
      this_02 = (hkpRigidBody *)
                (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*in_FS_OFFSET + 0x58),0x2d0);
                    /* try { // try from 0100185a to 0100185e has its CatchHandler @ 0100255c */
      hkpRigidBody::hkpRigidBody(this_02,local_550);
      if (*(short *)((long)plVar44 + 10) != 0) {
        do {
          uVar31 = *(uint *)(plVar44 + 1);
          LOCK();
          bVar56 = uVar31 == *(uint *)(plVar44 + 1);
          if (bVar56) {
            *(uint *)(plVar44 + 1) = uVar31 & 0xffff0000 | uVar31 - 1 & 0xffff;
          }
          UNLOCK();
        } while (!bVar56);
        if ((short)(uVar31 - 1) == 0) {
          (**(code **)(*plVar44 + 0x20))(plVar44);
        }
      }
      rglPhysicsManager::set_collidable_filter
                ((rglPhysicsManager *)rgl_physics_manager,this_02 + 0x20,5);
      rglPhysicsManager::add_entity
                ((rglPhysicsManager *)rgl_physics_manager,(hkpEntity *)this_02,DAT_031143c0);
      if (*(short *)(this_02 + 10) != 0) {
        do {
          uVar31 = *(uint *)(this_02 + 8);
          LOCK();
          bVar56 = uVar31 == *(uint *)(this_02 + 8);
          if (bVar56) {
            *(uint *)(this_02 + 8) = uVar31 & 0xffff0000 | uVar31 - 1 & 0xffff;
          }
          UNLOCK();
        } while (!bVar56);
        if ((short)(uVar31 - 1) == 0) {
          (**(code **)(*(long *)this_02 + 0x20))(this_02);
        }
      }
    }
    uVar31 = *(uint *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) +
                      0x158);
  }
  if (((uVar31 & 0x1000) != 0) && (*(long *)(this + 0xd800) != 0)) {
    rglString::rglString((rglString *)&local_2e8,"river_mud");
                    /* try { // try from 00ffef0c to 00ffef10 has its CatchHandler @ 010026aa */
    prVar26 = (rglMaterial *)
              rglResource_manager::get_material
                        ((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    rglString::~rglString((rglString *)&local_2e8);
    if (rgl_rm._1424_8_ == 0) {
      rglString::rglString((rglString *)&local_2e8,"default");
                    /* try { // try from 010026c4 to 010026c8 has its CatchHandler @ 01002732 */
      rgl_rm._1424_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
      rglString::~rglString((rglString *)&local_2e8);
    }
    if (prVar26 != (rglMaterial *)rgl_rm._1424_8_) {
      rglMesh::set_material(*(rglMesh **)(cur_mission + 0xd800),prVar26);
    }
  }
  create_havok_borders(this);
  if ((*(float *)(cur_game + 0x1d0) < 0.0) &&
     ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158) & 1
      ) == 0)) {
    lVar53 = *(long *)this;
    lVar19 = *(long *)(this + 0xd810);
    uVar65 = *(undefined8 *)(lVar53 + 0xa8);
    fVar64 = *(float *)(lVar19 + 0xc);
    fVar69 = *(float *)(lVar19 + 8);
    local_558 = (float)((ulong)*(undefined8 *)(lVar53 + 0xa0) >> 0x20);
    *(float *)(lVar53 + 0xb0) =
         ((float)*(undefined8 *)(lVar53 + 0xa0) + *(float *)(lVar19 + 4) * 0.33) * _DAT_030eedbc;
    *(float *)(*(long *)this + 0xb4) = (local_558 + fVar69 * 0.33) * _DAT_030eedc0;
    *(float *)(*(long *)this + 0xb8) = (fVar64 * 0.33 + (float)uVar65) * _DAT_030eedc4;
    *(undefined4 *)(*(long *)this + 0xbc) = 0x3f800000;
  }
  shade_object_meshes(this);
  if ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 1
      ) == 0) {
    iVar39 = *(int *)(this + 0xcdac);
    pMVar42 = this + 0xcdb0;
    prVar50 = *(rglScene **)this;
    if ((shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame == '\0') &&
       (iVar60 = __cxa_guard_acquire(&shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame),
       iVar60 != 0)) {
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._0_4_ = 0x3f800000;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._4_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._8_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._16_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._20_4_ = 0x3f800000;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._24_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._32_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._36_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._40_4_ = 0x3f800000;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._48_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._52_4_ = 0;
      shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._56_4_ = 0;
      __cxa_guard_release(&shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame);
    }
    if (0 < iVar39) {
      do {
        lVar53 = *(long *)(*(rglMesh **)pMVar42 + 0x150);
        if (((*(byte *)(*(long *)(lVar53 + 0x168) + 0xac) & 0x80) != 0) &&
           ((*(uint *)(lVar53 + 0xb0) & 0x700) != 0x300)) {
          rglScene::shade_mesh
                    (prVar50,*(rglMesh **)pMVar42,
                     (rglMatrix_frame *)shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame,1);
        }
        pMVar42 = pMVar42 + 8;
      } while (pMVar42 != this + (ulong)(iVar39 - 1) * 8 + 0xcdb8);
    }
  }
  uVar15 = rgl_config._40_4_;
  *(undefined8 *)(this + 0xd820) = 0;
  *(undefined8 *)(this + 0xd828) = 0;
  if ((uVar15 == 0) && (module_ini_options._432_4_ == 0)) {
LAB_00ffefd0:
    uVar31 = *(uint *)(lVar18 + 0x158);
    *(undefined8 *)(this + 0xd830) = 0;
    *(undefined8 *)(this + 0xd838) = 0;
    *(undefined8 *)(this + 0xd840) = 0;
    if ((uVar31 & 1) != 0) goto LAB_00fff021;
LAB_00fff003:
    if ((rgl_config._40_4_ == 0) && (module_ini_options._432_4_ == 0)) goto LAB_00fff021;
    uVar65 = rglScene::add_entity(*(rglScene **)this,9);
    *(undefined8 *)(this + 0xd830) = uVar65;
    prVar23 = ::operator_new(0x3d0);
                    /* try { // try from 00fffd95 to 00fffd99 has its CatchHandler @ 01002692 */
    rglMesh::rglMesh(prVar23);
    *(uint *)(prVar23 + 0x2b8) = *(uint *)(prVar23 + 0x2b8) & 0xfffeffff;
    *(rglMesh **)(this + 0xd838) = prVar23;
    rglMesh::clear(prVar23);
    local_328 = 1.0;
    local_324[0] = 0.0;
    local_324[1] = 0.0;
    local_324[3] = 0.0;
    local_324[4] = 1.0;
    local_324[5] = 0.0;
    local_308 = 0;
    local_304 = 0;
    local_300 = 0x3f800000;
    local_2f8 = 0;
    local_2f4 = 0;
    local_2f0 = 0;
    rglString::rglString((rglString *)&local_2e8,"sample_flare");
                    /* try { // try from 00fffe54 to 00fffe7b has its CatchHandler @ 010026a5 */
    prVar23 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    rglMesh::add_mesh_aux
              (*(rglMesh **)(this + 0xd838),prVar23,(rglMatrix_frame *)&local_328,-1,0xffffffff,
               false);
    rglString::~rglString((rglString *)&local_2e8);
    lVar53 = *(long *)(this + 0xd838);
    rglString::rglString((rglString *)&local_2e8,"flare");
                    /* try { // try from 00fffea0 to 00fffea4 has its CatchHandler @ 01002266 */
    uVar65 = rglResource_manager::get_material
                       ((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    *(undefined8 *)(lVar53 + 0x150) = uVar65;
    rglString::~rglString((rglString *)&local_2e8);
    plVar44 = *(long **)(this + 0xd830);
    local_4b0 = *(rglMesh **)(this + 0xd838);
    *(undefined4 *)(local_4b0 + 0x15c) = 3;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),&local_4b0);
    (**(code **)(*plVar44 + 0x28))(plVar44);
    local_488._0_4_ = 2e+06;
    (**(code **)(**(long **)(this + 0xd830) + 0x38))(*(long **)(this + 0xd830),local_550,1);
    lVar53 = *(long *)(this + 0xd830);
    *(undefined4 *)(lVar53 + 0x68) = 0x3f800000;
    *(undefined4 *)(lVar53 + 0x6c) = 0;
    *(undefined4 *)(lVar53 + 0x70) = 0;
    *(undefined4 *)(lVar53 + 0x78) = 0;
    *(undefined4 *)(lVar53 + 0x7c) = 0x3f800000;
    *(undefined4 *)(lVar53 + 0x80) = 0;
    *(undefined4 *)(lVar53 + 0x88) = 0;
    *(undefined4 *)(lVar53 + 0x8c) = 0;
    *(undefined4 *)(lVar53 + 0x90) = 0x3f800000;
    *(undefined4 *)(lVar53 + 0x98) = 0;
    *(undefined4 *)(lVar53 + 0x9c) = 0;
    *(undefined4 *)(lVar53 + 0xa0) = 0;
    prVar50 = *(rglScene **)this;
    prVar50[0x3f4] = (rglScene)0x1;
  }
  else {
    if ((*(byte *)(lVar18 + 0x158) & 1) == 0) {
      if (0 < *(int *)(this + 0xd8cc)) {
        fVar64 = *(float *)((long)*(int *)(this + 0xd8d4) * 0x170 + skyboxes + 0x150);
        fVar69 = (fVar64 + fVar64 + fVar64) * 0.4 + 0.4;
        lVar53 = rglScene::add_entity(*(rglScene **)this,9);
        *(long *)(this + 0xd828) = lVar53;
        *(undefined4 *)(lVar53 + 0x98) = 0;
        *(undefined4 *)(lVar53 + 0x9c) = 0;
        *(undefined4 *)(lVar53 + 0xa0) = 0x41f00000;
        local_488._0_4_ = 1e+07;
        (**(code **)(**(long **)(this + 0xd828) + 0x38))(*(long **)(this + 0xd828),local_550,1);
        uStack_2d4 = 0x3f800000;
        local_2e8 = 0x3f800000;
        local_2e0 = local_2e0 & 0xffffffff00000000;
        local_2d8 = 0;
        local_2d0 = 0;
        local_2c8 = 0;
        fVar63 = *(float *)(this + 0xd8e0) * 0.35 + 0.0;
        uStack_2c4 = 0;
        local_2b8 = 0;
        uStack_2b4 = 0;
        local_2b0 = 0.0;
        fVar64 = *(float *)(this + 0xd8e4) * 0.35 + 0.0;
        local_2c0 = uStack_2d4;
        if (*(int *)(this + 0xd8cc) == 1) {
          local_2b0 = 6.0;
          uStack_2b4 = 0x40d00000;
          local_488._0_4_ = 0.0;
          local_490 = (rglMesh *)CONCAT44(local_490._4_4_,DAT_0215a64c);
          lVar53 = Particle_system_manager::create_particle_system_instance
                             ((Particle_system_manager *)&psys_manager,(int *)&local_490,
                              (rglVec3 *)&local_2b8,(int *)local_550);
          if (lVar53 != 0) {
            fVar66 = 1.0 / *(float *)(lVar53 + 0x38);
            *(float *)(lVar53 + 0xd8) = fVar63;
            *(float *)(lVar53 + 200) = fVar63;
            *(float *)(lVar53 + 0xdc) = fVar64;
            *(float *)(lVar53 + 0xcc) = fVar64;
            *(float *)(lVar53 + 0x198) = fVar63 * fVar66;
            *(float *)(lVar53 + 0x19c) = fVar64 * fVar66;
            *(undefined4 *)(lVar53 + 0xe0) = 0xc1200000;
            *(undefined4 *)(lVar53 + 0xd0) = 0xc1200000;
            *(float *)(lVar53 + 0x1a0) = fVar66 * -10.0;
            rglVec3::normalize((rglVec3 *)(lVar53 + 200));
            plVar44 = *(long **)(this + 0xd828);
            lVar19 = *plVar44;
            *(float *)(lVar53 + 0x1ac) = *(float *)(lVar53 + 0x1ac) * *(float *)(this + 0xd8c8);
            *(float *)(lVar53 + 0xb4) = (local_2b0 + 5.0) / (10.0 / *(float *)(lVar53 + 0x38));
            *(float *)(lVar53 + 0x50) = *(float *)(lVar53 + 0x50) * fVar69;
            *(float *)(lVar53 + 0x58) = *(float *)(lVar53 + 0x58) * fVar69;
            *(float *)(lVar53 + 0x60) = *(float *)(lVar53 + 0x60) * fVar69;
            *(float *)(lVar53 + 0x68) = *(float *)(lVar53 + 0x68) * fVar69;
            *(float *)(lVar53 + 0x70) = *(float *)(lVar53 + 0x70) * fVar69;
            *(float *)(lVar53 + 0x78) = fVar69 * *(float *)(lVar53 + 0x78);
            (**(code **)(lVar19 + 0xe8))(plVar44,lVar53);
          }
        }
        else if (*(int *)(this + 0xd8cc) == 2) {
          local_2b0 = 6.0;
          uStack_2b4 = 0x40d00000;
          local_488._0_4_ = 0.0;
          local_490 = (rglMesh *)CONCAT44(local_490._4_4_,DAT_0215a650);
          lVar53 = Particle_system_manager::create_particle_system_instance
                             ((Particle_system_manager *)&psys_manager,(int *)&local_490,
                              (rglVec3 *)&local_2b8,(int *)local_550);
          if (lVar53 != 0) {
            *(undefined4 *)(lVar53 + 0xe0) = 0xc1200000;
            *(undefined4 *)(lVar53 + 0xd0) = 0xc1200000;
            *(float *)(lVar53 + 0xd8) = fVar63;
            *(float *)(lVar53 + 200) = fVar63;
            *(float *)(lVar53 + 0x50) = *(float *)(lVar53 + 0x50) * fVar69;
            *(float *)(lVar53 + 0xdc) = fVar64;
            *(float *)(lVar53 + 0xcc) = fVar64;
            *(float *)(lVar53 + 0x58) = *(float *)(lVar53 + 0x58) * fVar69;
            *(float *)(lVar53 + 0x60) = *(float *)(lVar53 + 0x60) * fVar69;
            *(float *)(lVar53 + 0x68) = *(float *)(lVar53 + 0x68) * fVar69;
            *(float *)(lVar53 + 0x70) = *(float *)(lVar53 + 0x70) * fVar69;
            *(float *)(lVar53 + 0x78) = fVar69 * *(float *)(lVar53 + 0x78);
            rglVec3::normalize((rglVec3 *)(lVar53 + 200));
            plVar44 = *(long **)(this + 0xd828);
            lVar19 = *plVar44;
            *(float *)(lVar53 + 0x1ac) = *(float *)(lVar53 + 0x1ac) * *(float *)(this + 0xd8c8);
            (**(code **)(lVar19 + 0xe8))(plVar44,lVar53);
          }
        }
        goto LAB_00ffefd0;
      }
      *(undefined8 *)(this + 0xd830) = 0;
      *(undefined8 *)(this + 0xd838) = 0;
      *(undefined8 *)(this + 0xd840) = 0;
      goto LAB_00fff003;
    }
    *(undefined8 *)(this + 0xd830) = 0;
    *(undefined8 *)(this + 0xd838) = 0;
    *(undefined8 *)(this + 0xd840) = 0;
LAB_00fff021:
    prVar50 = *(rglScene **)this;
  }
  *(undefined8 *)(this + 0xd848) = 0;
  uVar65 = rglScene::add_entity(prVar50,9);
  *(undefined8 *)(this + 0xd848) = uVar65;
  rglString::rglString((rglString *)&local_2e8,"edit_cursor");
                    /* try { // try from 00fff05e to 00fff06a has its CatchHandler @ 0100226b */
  prVar23 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  uVar65 = rglMesh::create_copy(prVar23);
  *(undefined8 *)(this + 0xd850) = uVar65;
  rglString::~rglString((rglString *)&local_2e8);
  plVar44 = *(long **)(this + 0xd848);
  local_4a8 = *(rglMesh **)(this + 0xd850);
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),&local_4a8);
  (**(code **)(*plVar44 + 0x28))(plVar44);
  prVar23 = ::operator_new(0x3d0);
                    /* try { // try from 00fff0bf to 00fff0c3 has its CatchHandler @ 0100227c */
  rglMesh::rglMesh(prVar23);
  *(rglMesh **)(this + 0xd858) = prVar23;
  rglString::rglString((rglString *)&local_2e8,"vertex_color_add_mat");
                    /* try { // try from 00fff0e0 to 00fff0e4 has its CatchHandler @ 0100228f */
  uVar65 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  *(undefined8 *)(prVar23 + 0x150) = uVar65;
  rglString::~rglString((rglString *)&local_2e8);
  plVar44 = *(long **)(this + 0xd848);
  local_4a0 = *(rglMesh **)(this + 0xd858);
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),&local_4a0);
  (**(code **)(*plVar44 + 0x28))(plVar44);
  local_488._0_4_ = 290.5;
  (**(code **)(**(long **)(this + 0xd848) + 0x38))(*(long **)(this + 0xd848),local_550,1);
  lVar53 = *(long *)(this + 0xd858);
  if (*(int *)(lVar53 + 0x2e4) != 1) {
    *(undefined4 *)(lVar53 + 0x2e4) = 1;
    *(undefined1 *)(lVar53 + 0x3c9) = 0;
  }
  if (*(int *)(lVar53 + 0x2c4) != 1) {
    *(undefined4 *)(lVar53 + 0x2c4) = 1;
    *(undefined1 *)(lVar53 + 0x3c9) = 0;
  }
  *(undefined8 *)(this + 0xd860) = 0;
  uVar65 = rglScene::add_entity(*(rglScene **)this,9);
  *(undefined8 *)(this + 0xd860) = uVar65;
  prVar23 = ::operator_new(0x3d0);
                    /* try { // try from 00fff1ba to 00fff1be has its CatchHandler @ 01002294 */
  rglMesh::rglMesh(prVar23);
  *(rglMesh **)(this + 0xd868) = prVar23;
  rglString::rglString((rglString *)&local_2e8,"vertex_color_add_mat");
                    /* try { // try from 00fff1db to 00fff1df has its CatchHandler @ 0100278a */
  uVar65 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
  *(undefined8 *)(prVar23 + 0x150) = uVar65;
  rglString::~rglString((rglString *)&local_2e8);
  plVar44 = *(long **)(this + 0xd860);
  local_498 = *(rglMesh **)(this + 0xd868);
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),&local_498);
  (**(code **)(*plVar44 + 0x28))(plVar44);
  local_488._0_4_ = 33.5;
  (**(code **)(**(long **)(this + 0xd860) + 0x38))(*(long **)(this + 0xd860),local_550,1);
  lVar53 = *(long *)(this + 0xd868);
  if (*(int *)(lVar53 + 0x2e4) != 1) {
    *(undefined4 *)(lVar53 + 0x2e4) = 1;
    *(undefined1 *)(lVar53 + 0x3c9) = 0;
  }
  if (*(int *)(lVar53 + 0x2c4) != 1) {
    *(undefined4 *)(lVar53 + 0x2c4) = 1;
    *(undefined1 *)(lVar53 + 0x3c9) = 0;
  }
  plVar44 = (long *)rglScene::add_entity(*(rglScene **)this,9);
  lVar53 = *plVar44;
  *(long **)(this + 0xd870) = plVar44;
  local_488 = (rglMesh *)CONCAT44(local_488._4_4_,0x42060000);
  (**(code **)(lVar53 + 0x38))(plVar44,local_550,1);
  pcVar47 = "ui_gadgets_add_nodepth";
  *(undefined1 *)(*(long *)(this + 0xd848) + 0x170) = 0;
  *(undefined1 *)(*(long *)(this + 0xd860) + 0x170) = 0;
  *(undefined1 *)(*(long *)(this + 0xd870) + 0x170) = 0;
  if ((local_51c & 0xfffffff7) == 4) {
    pcVar47 = "ui_gadgets_nodepth";
  }
  rglString::rglString((rglString *)&local_2e8,pcVar47);
                    /* try { // try from 00fff30d to 00fff311 has its CatchHandler @ 01002776 */
  prVar26 = (rglMaterial *)
            rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
  ;
  pMVar42 = this + 0xd878;
  rglString::~rglString((rglString *)&local_2e8);
  iVar39 = 0;
  uVar65 = rglScene::add_entity(*(rglScene **)this,0);
  pcVar47 = "crosshair_up";
  *(undefined8 *)(this + 0xd878) = uVar65;
  while( true ) {
    rglString::rglString((rglString *)&local_2e8,pcVar47);
                    /* try { // try from 00fff377 to 00fff383 has its CatchHandler @ 0100277b */
    prVar23 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    prVar23 = (rglMesh *)rglMesh::create_copy(prVar23);
    rglString::~rglString((rglString *)&local_2e8);
    rglMesh::set_material(prVar23,prVar26);
    plVar44 = *(long **)pMVar42;
    *(undefined4 *)(prVar23 + 0x37c) = 200;
    prVar23[0x3c9] = (rglMesh)0x0;
    local_490 = prVar23;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),(rglMesh **)&local_490)
    ;
    (**(code **)(*plVar44 + 0x28))(plVar44);
    plVar44 = *(long **)pMVar42;
    lVar53 = *plVar44;
    local_2e8 = 0x3f800000;
    local_2e0 = local_2e0 & 0xffffffff00000000;
    local_2d8 = 0;
    uStack_2d4 = 0x3f800000;
    local_2d0 = 0;
    local_2c8 = 0;
    uStack_2c4 = 0;
    local_2c0 = 0x3f800000;
    local_2b8 = 0;
    uStack_2b4 = 0;
    local_2b0 = 0.0;
    if (*(code **)(lVar53 + 0xc0) == rglEntity::reset_frame) {
      plVar44[0xd] = 0x3f800000;
      plVar44[0xe] = local_2e0;
      plVar44[0xf] = 0x3f80000000000000;
      plVar44[0x10] = (ulong)uStack_2cc << 0x20;
      plVar44[0x11] = 0;
      plVar44[0x12] = CONCAT44(uStack_2bc,0x3f800000);
      plVar44[0x13] = 0;
      *(undefined1 *)((long)plVar44 + 0x171) = 1;
      plVar44[0x14] = (ulong)uStack_2ac << 0x20;
    }
    else {
      (**(code **)(lVar53 + 0xc0))(plVar44,(rglString *)&local_2e8);
      plVar44 = *(long **)pMVar42;
      lVar53 = *plVar44;
    }
    local_488 = (rglMesh *)CONCAT44(local_488._4_4_,0x461c3f9a);
    iVar39 = iVar39 + 1;
    (**(code **)(lVar53 + 0x38))(plVar44,local_550,1);
    *(undefined1 *)(*(long *)pMVar42 + 0x170) = 0;
    if (iVar39 == 3) break;
    lVar53 = rglScene::add_entity(*(rglScene **)this,0);
    *(long *)(pMVar42 + 8) = lVar53;
    pcVar47 = "crosshair_left";
    if (iVar39 != 1) {
      pcVar47 = "crosshair_right";
    }
    pMVar42 = pMVar42 + 8;
  }
  pMVar42 = this + 0xd890;
  iVar39 = 0;
  uVar65 = rglScene::add_entity(*(rglScene **)this,0);
  pcVar47 = "arrow_up";
  *(undefined8 *)(this + 0xd890) = uVar65;
  while( true ) {
    rglString::rglString((rglString *)&local_2e8,pcVar47);
                    /* try { // try from 00fff583 to 00fff58f has its CatchHandler @ 01002780 */
    prVar23 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    prVar23 = (rglMesh *)rglMesh::create_copy(prVar23);
    rglString::~rglString((rglString *)&local_2e8);
    rglString::rglString((rglString *)&local_2e8,"ui_gadgets_add_nodepth");
                    /* try { // try from 00fff5b0 to 00fff5b4 has its CatchHandler @ 01002785 */
    prVar26 = (rglMaterial *)
              rglResource_manager::get_material
                        ((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
    rglMesh::set_material(prVar23,prVar26);
    rglString::~rglString((rglString *)&local_2e8);
    plVar44 = *(long **)pMVar42;
    *(undefined4 *)(prVar23 + 0x37c) = 200;
    prVar23[0x3c9] = (rglMesh)0x0;
    local_488 = prVar23;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar44 + 0x24),(rglMesh **)local_550);
    (**(code **)(*plVar44 + 0x28))(plVar44);
    plVar44 = *(long **)pMVar42;
    lVar53 = *plVar44;
    local_2e8 = 0x3f800000;
    local_2e0 = local_2e0 & 0xffffffff00000000;
    local_2d8 = 0;
    uStack_2d4 = 0x3f800000;
    local_2d0 = 0;
    local_2c8 = 0;
    uStack_2c4 = 0;
    local_2c0 = 0x3f800000;
    local_2b8 = 0;
    uStack_2b4 = 0;
    local_2b0 = 0.0;
    if (*(code **)(lVar53 + 0xc0) == rglEntity::reset_frame) {
      plVar44[0xd] = 0x3f800000;
      plVar44[0xe] = local_2e0;
      plVar44[0xf] = 0x3f80000000000000;
      plVar44[0x10] = (ulong)uStack_2cc << 0x20;
      plVar44[0x11] = 0;
      plVar44[0x12] = CONCAT44(uStack_2bc,0x3f800000);
      plVar44[0x13] = 0;
      *(undefined1 *)((long)plVar44 + 0x171) = 1;
      plVar44[0x14] = (ulong)uStack_2ac << 0x20;
    }
    else {
      (**(code **)(lVar53 + 0xc0))(plVar44,(rglString *)&local_2e8);
      plVar44 = *(long **)pMVar42;
      lVar53 = *plVar44;
    }
    local_4c0._0_4_ = 9999.9;
    iVar39 = iVar39 + 1;
    (**(code **)(lVar53 + 0x38))(plVar44,&local_4c0,1);
    *(undefined1 *)(*(long *)pMVar42 + 0x170) = 0;
    if (iVar39 == 4) break;
    lVar53 = rglScene::add_entity(*(rglScene **)this,0);
    *(long *)(pMVar42 + 8) = lVar53;
    if (iVar39 == 1) {
      pcVar47 = "arrow_right";
    }
    else {
      pcVar47 = "arrow_down";
      if (iVar39 != 2) {
        pcVar47 = "arrow_left";
      }
    }
    pMVar42 = pMVar42 + 8;
  }
  fVar64 = (float)DAT_040ff1b0;
  pMVar42 = this + 0xcc78;
  do {
    *(undefined4 *)pMVar42 = 0;
    *(undefined4 *)(pMVar42 + 4) = 0;
    pMVar27 = pMVar42 + 0x18;
    *(undefined4 *)(pMVar42 + 8) = 0;
    *(undefined4 *)(pMVar42 + 0xc) = 0;
    *(undefined4 *)(pMVar42 + 0x10) = 0;
    *(undefined4 *)(pMVar42 + 0x14) = 0;
    pMVar42 = pMVar27;
  } while (pMVar27 != this + 0xcd38);
  *(float *)(this + 0xcd38) = fVar64 / 100000.0;
  *(undefined4 *)(this + 0xd778) = 0;
  this[0xcd90] = (Mission)0x0;
  pMVar42 = this + 0xc00;
  do {
    *(undefined8 *)pMVar42 = 0;
    lVar53 = 0;
    iVar39 = 0;
    while (lVar53 == 0) {
      do {
        do {
          rglScene::get_ground_height_at
                    (*(rglScene **)this,(rglVec3 *)(pMVar42 + -0xc0),(float *)&local_4c0,
                     (rglQuad **)pMVar42);
          if (*(long *)pMVar42 != 0) goto LAB_00fff7d0;
          iVar39 = iVar39 + 1;
          uVar31 = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar54 = uVar31 * 0x343fd + 0x269ec3;
          *(float *)(pMVar42 + -0xc0) =
               ((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01 +
               *(float *)(pMVar42 + -0xc0);
          vc_rand_seed = uVar54;
          *(float *)(pMVar42 + -0xbc) =
               ((float)((uVar54 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01 +
               *(float *)(pMVar42 + -0xbc);
        } while (iVar39 < 0x65);
        uVar31 = uVar54 * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar31 * 0x343fd + 0x269ec3;
        *(float *)(pMVar42 + -0xc0) =
             ((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 100.0;
        *(float *)(pMVar42 + -0xbc) =
             ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 100.0;
      } while (iVar39 < 0x2711);
      lVar53 = **(long **)(*(long *)this + 0x80);
      *(long *)pMVar42 = lVar53;
    }
LAB_00fff7d0:
    *(float *)(pMVar42 + -0xb8) = local_4c0._0_4_;
    pMVar27 = pMVar42 + 0x138;
    uVar65 = (&rgl_cur_msec)[*(int *)(pMVar42 + -0x20)];
    *(undefined8 *)(pMVar42 + -0xb0) = *(undefined8 *)(pMVar42 + -0xf0);
    *(undefined8 *)(pMVar42 + -0xa8) = *(undefined8 *)(pMVar42 + -0xe8);
    *(undefined8 *)(pMVar42 + -0xa0) = *(undefined8 *)(pMVar42 + -0xe0);
    *(undefined8 *)(pMVar42 + -0x98) = *(undefined8 *)(pMVar42 + -0xd8);
    *(undefined8 *)(pMVar42 + -0x90) = *(undefined8 *)(pMVar42 + -0xd0);
    *(undefined8 *)(pMVar42 + -0x88) = *(undefined8 *)(pMVar42 + -200);
    *(undefined8 *)(pMVar42 + -0x80) = *(undefined8 *)(pMVar42 + -0xc0);
    *(undefined8 *)(pMVar42 + -0x78) = *(undefined8 *)(pMVar42 + -0xb8);
    *(undefined8 *)(pMVar42 + -0x18) = uVar65;
    *(undefined4 *)(pMVar42 + -0x10) = 0;
    *(undefined4 *)(pMVar42 + -0x2c) = 0;
    *(undefined4 *)(pMVar42 + -0x30) = 0;
    *(undefined8 *)(pMVar42 + -0x70) = *(undefined8 *)(pMVar42 + -0xf0);
    *(undefined8 *)(pMVar42 + -0x68) = *(undefined8 *)(pMVar42 + -0xe8);
    *(undefined8 *)(pMVar42 + -0x60) = *(undefined8 *)(pMVar42 + -0xe0);
    *(undefined8 *)(pMVar42 + -0x58) = *(undefined8 *)(pMVar42 + -0xd8);
    *(undefined8 *)(pMVar42 + -0x50) = *(undefined8 *)(pMVar42 + -0xd0);
    *(undefined8 *)(pMVar42 + -0x48) = *(undefined8 *)(pMVar42 + -200);
    *(undefined8 *)(pMVar42 + -0x40) = *(undefined8 *)(pMVar42 + -0xc0);
    *(undefined8 *)(pMVar42 + -0x38) = *(undefined8 *)(pMVar42 + -0xb8);
    *(undefined8 *)pMVar42 = 0;
    pMVar42 = pMVar27;
  } while (pMVar27 != this + 0xa800);
  pMVar42 = this + 0xc868;
  pMVar27 = this + 0xcc68;
  do {
    if (0 < (int)*(uint *)pMVar27) {
      iVar39 = 0;
      pMVar61 = pMVar42;
      do {
        if (*(uint *)pMVar61 != 0xffffffff) {
          lVar53 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)pMVar61);
          iVar60 = *(int *)(lVar53 + 0x278);
          if (0 < iVar60) {
            lVar53 = *(long *)(lVar53 + 0x260);
            puVar22 = (undefined4 *)(lVar53 + 0xc);
            do {
              *puVar22 = 0;
              puVar22 = puVar22 + 8;
            } while (puVar22 != (undefined4 *)(lVar53 + 0x2c + (ulong)(iVar60 - 1) * 0x20));
          }
        }
        iVar39 = iVar39 + 1;
        pMVar61 = pMVar61 + 4;
      } while (iVar39 < (int)*(uint *)pMVar27);
    }
    lVar53 = cur_game;
    pMVar27 = pMVar27 + 4;
    pMVar42 = pMVar42 + 0x200;
  } while (this + 0xcc68 != pMVar42);
  iVar39 = *(int *)(cur_game + 0x141b0);
  if (0 < iVar39) {
    lVar19 = *(long *)(cur_game + 0x141a8);
    puVar22 = (undefined4 *)(lVar19 + 0x5f8);
    do {
      *puVar22 = 0;
      puVar22 = puVar22 + 0x41c;
    } while (puVar22 != (undefined4 *)(lVar19 + 0x1668 + (ulong)(iVar39 - 1) * 0x1070));
  }
  pMVar42 = this + 0x59c78;
  if (basic_game._32304_4_ != 1) {
    do {
      *pMVar42 = (Mission)0x0;
      pMVar42 = pMVar42 + 1;
    } while (pMVar42 != this + 0x59cf8);
    if (0 < *(int *)(lVar34 + 0x1d8)) {
      uVar37 = (ulong)(*(int *)(lVar34 + 0x1d8) - 1);
      lVar19 = *(long *)(lVar34 + 0x1d0);
      puVar22 = (undefined4 *)(lVar19 + 0x18);
      do {
        *puVar22 = 0;
        puVar22[1] = 0;
        uVar15 = rgl_config._132_4_;
        puVar22 = puVar22 + 0x21;
      } while (puVar22 != (undefined4 *)(uVar37 * 0x84 + 0x9c + lVar19));
      puVar62 = (uint *)(lVar19 + 0x14);
      bVar56 = false;
      lVar19 = *(long *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x1d0);
      pMVar42 = this;
      uVar31 = vc_rand_seed;
      do {
        uVar54 = *puVar62;
        uVar32 = uVar54 & 0xfffffff;
        if (uVar32 != 0) {
          uVar33 = *(uint *)(lVar19 + 4);
          if ((uVar33 & 0x2000004) == 0) {
            if ((uVar33 & 8) == 0) {
              if ((uVar33 & 0x10) == 0) {
                if ((uVar33 & 1) == 0) {
                  iVar39 = *(int *)(this + 0xcc70);
                  if (((((uVar33 & 0x40) != 0) && (iVar39 == 1)) ||
                      (((uVar33 & 0x80) != 0 && (iVar39 == 0)))) ||
                     ((iVar39 == 2 &&
                      ((((uVar33 & 0x40) != 0 && (*(int *)(this + 0xcc74) == 0)) ||
                       (((uVar33 & 0x80) != 0 && (*(int *)(this + 0xcc74) == 1))))))))
                  goto LAB_01000715;
                  iVar39 = *(int *)(this + 0xd774);
                }
                else {
LAB_01000715:
                  iVar39 = -*(int *)(this + 0xd774);
                }
                fVar64 = ((float)iVar39 + 15.0) / 15.0;
                if (fVar64 < 0.2) {
                  fVar64 = 0.2;
                }
                else {
                  fVar64 = (float)((uint)fVar64 & -(uint)(fVar64 < 2.5) |
                                  ~-(uint)(fVar64 < 2.5) & 0x40200000);
                }
                fVar69 = (float)uVar32 * fVar64 * ((float)uVar15 * 4.0 + 1.25);
                fVar64 = floorf(fVar69);
                uVar32 = (int)fVar64;
                if (0.5 < fVar69 - fVar64) {
                  uVar32 = (int)fVar64 + 1;
                }
                if ((int)uVar32 < 1) {
                  uVar32 = 1;
                }
              }
              else {
                lVar34 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(lVar53 + 0x14208) + 1000
                         + (long)((int)pMVar42 - (int)this) * 0xf8;
                uVar32 = ((int)(*(long *)(lVar34 + 0x48) - *(long *)(lVar34 + 0x28) >> 3) + -1) *
                         0x80 + (int)(*(long *)(lVar34 + 0x30) - *(long *)(lVar34 + 0x38) >> 2) +
                         (int)(*(long *)(lVar34 + 0x20) - *(long *)(lVar34 + 0x10) >> 2);
              }
            }
            else {
              uVar32 = 1;
            }
          }
          if ((uVar54 & 0x20000000) != 0) {
            uVar31 = uVar31 * 0x343fd + 0x269ec3;
            fVar69 = (((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.6) *
                     (float)(int)uVar32;
            fVar64 = floorf(fVar69);
            bVar56 = true;
            uVar32 = (int)fVar64;
            if (0.5 < fVar69 - fVar64) {
              uVar32 = (int)fVar64 + 1;
            }
          }
          *(int *)(lVar19 + 0x18) = *(int *)(lVar19 + 0x18) + uVar32;
          pMVar42[0x59c78] = (Mission)0x0;
        }
        puVar62 = puVar62 + 0x21;
        lVar19 = lVar19 + 0x84;
        pMVar42 = pMVar42 + 1;
      } while (pMVar42 != this + uVar37 + 1);
      if (bVar56) {
        vc_rand_seed = uVar31;
      }
    }
    tick_entries(this);
  }
  rgl_snprintf(local_248,0x200,"temper = %3.2f, humidity = %3.2f, height = %3.2f fog_far = %d",
               (double)*(float *)(this + 0xd8b8),(double)*(float *)(this + 0xd8bc),
               (double)*(float *)(this + 0xd8c0),(int)*(float *)(this + 0xd8d8));
  if (basic_game._32304_4_ == 0) {
    tick(this,0.1,true);
    tick(this,0.1,true);
  }
  uVar31 = *(uint *)(this + 0xd990);
  if (0 < (int)uVar31) {
    plVar44 = *(long **)(this + 0xd9b0);
    if (*(int *)(*plVar44 + 8) == 0) {
      uVar54 = 0;
      do {
        uVar54 = uVar54 + 1;
        if (uVar54 == uVar31) goto LAB_0100056f;
      } while (*(int *)((ulong)(uVar54 & 0xf) * 0x2b8 + plVar44[uVar54 >> 4] + 8) == 0);
      local_4c8 = uVar54;
      if ((int)uVar31 <= (int)uVar54) goto LAB_0100056f;
    }
    else {
      local_4c8 = 0;
    }
    while( true ) {
      lVar53 = (ulong)(local_4c8 & 0xf) * 0x2b8 + plVar44[local_4c8 >> 4];
      if ((*(int *)(lVar53 + 0x1b4) == 0) &&
         ((*(byte *)((long)*(int *)(lVar53 + 0x1b8) * 0x118 + mob_kinds + 0x99) & 0x10) != 0)) {
        local_2e0 = *(ulong *)(this + 0xd7f4);
        uVar31 = vc_rand_seed * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar31 * 0x343fd + 0x269ec3;
        fVar64 = (float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        local_2e8._0_4_ = (float)*(undefined8 *)(this + 0xd7ec);
        local_2e8._4_4_ = (float)((ulong)*(undefined8 *)(this + 0xd7ec) >> 0x20);
        fVar69 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        local_2e8 = CONCAT44(fVar69 + fVar69 + local_2e8._4_4_,fVar64 + fVar64 + (float)local_2e8);
        rglScene::get_ground_height_at
                  (*(rglScene **)this,(rglVec3 *)&local_2e8,&local_4c4,&local_4c0);
        local_2e0 = CONCAT44(local_2e0._4_4_,local_4c4);
        plVar44 = *(long **)(lVar53 + 0x268);
        *(undefined8 *)(lVar53 + 0x4c) = local_2e8;
        *(ulong *)(lVar53 + 0x54) = local_2e0;
        if (plVar44 != (long *)0x0) {
          (**(code **)(*plVar44 + 200))(plVar44,lVar53 + 0x1c,lVar53 + 0x15c);
        }
      }
      rglStable_vector<Mission_object>::next
                ((rglStable_vector<Mission_object> *)(this + 0xd990),(int *)&local_4c8);
      if (*(int *)(this + 0xd990) <= (int)local_4c8) break;
      plVar44 = *(long **)(this + 0xd9b0);
    }
  }
LAB_0100056f:
  uVar31 = *(uint *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158)
  ;
  if ((uVar31 & 0x100) == 0) {
    if ((uVar31 & 1) == 0) {
      lVar19 = 0;
      rglShadowmap::init((rglShadowmap *)&rgl_shadow_map,*(rglScene **)this);
      lVar53 = **(long **)(*(long *)this + 0x130);
      uVar37 = 1;
      if (((*(long **)(*(long *)this + 0x130))[1] - lVar53 >> 2) * -0x71c71c71c71c71c7 != 0) {
        while( true ) {
          prVar1 = (rglVec3 *)(lVar53 + lVar19);
          lVar19 = lVar19 + 0x24;
          auVar72 = rglMatrix_frame::transform_to_local
                              ((rglMatrix_frame *)(DAT_040ff520 + 800),prVar1);
          lVar53 = DAT_040ff520;
          fVar66 = auVar72._8_4_;
          fVar63 = auVar72._0_4_;
          fVar69 = auVar72._4_4_;
          fVar64 = *(float *)(DAT_040ff520 + 0x2d0);
          if (fVar63 <= *(float *)(DAT_040ff520 + 0x2d0)) {
            fVar64 = fVar63;
          }
          *(float *)(DAT_040ff520 + 0x2d0) = fVar64;
          fVar64 = *(float *)(lVar53 + 0x2d4);
          if (fVar69 <= *(float *)(lVar53 + 0x2d4)) {
            fVar64 = fVar69;
          }
          *(float *)(lVar53 + 0x2d4) = fVar64;
          fVar64 = *(float *)(lVar53 + 0x2d8);
          if (fVar66 <= *(float *)(lVar53 + 0x2d8)) {
            fVar64 = fVar66;
          }
          *(float *)(lVar53 + 0x2d8) = fVar64;
          fVar64 = *(float *)(lVar53 + 0x2e0);
          if (*(float *)(lVar53 + 0x2e0) <= fVar63) {
            fVar64 = fVar63;
          }
          fVar63 = *(float *)(lVar53 + 0x2e4);
          if (*(float *)(lVar53 + 0x2e4) <= fVar69) {
            fVar63 = fVar69;
          }
          fVar69 = *(float *)(lVar53 + 0x2e8);
          if (*(float *)(lVar53 + 0x2e8) <= fVar66) {
            fVar69 = fVar66;
          }
          *(float *)(lVar53 + 0x2e0) = fVar64;
          *(float *)(lVar53 + 0x2e4) = fVar63;
          *(float *)(lVar53 + 0x2e8) = fVar69;
          lVar53 = **(long **)(*(long *)this + 0x130);
          if ((ulong)(((*(long **)(*(long *)this + 0x130))[1] - lVar53 >> 2) * -0x71c71c71c71c71c7)
              <= uVar37) break;
          uVar37 = uVar37 + 1;
        }
      }
      lVar53 = DAT_040ff520;
      prVar1 = (rglVec3 *)(DAT_040ff520 + 0x300);
      pfVar51 = (float *)(DAT_040ff520 + 0x2d4);
      fVar64 = *(float *)(DAT_040ff520 + 0x2d0);
      pfVar28 = (float *)(DAT_040ff520 + 0x2e4);
      fVar69 = *(float *)(DAT_040ff520 + 0x2e0);
      this_01 = (rglMatrix_frame *)(DAT_040ff520 + 800);
      *(float *)(DAT_040ff520 + 0x308) =
           (*(float *)(DAT_040ff520 + 0x2d8) + *(float *)(DAT_040ff520 + 0x2e8)) * 0.5;
      *(float *)(lVar53 + 0x304) = (*pfVar51 + *pfVar28) * 0.5;
      *(float *)(lVar53 + 0x300) = (fVar64 + fVar69) * 0.5;
      auVar71 = rglMatrix_frame::transform_to_parent(this_01,prVar1);
      lVar19 = DAT_040ff520;
      *(undefined1 (*) [16])(lVar53 + 0x310) = auVar71;
      *(float *)(lVar19 + 0x2f8) = *(float *)(lVar19 + 0x2e8) - *(float *)(lVar19 + 0x2d8);
      *(float *)(lVar19 + 0x2f4) = *(float *)(lVar19 + 0x2e4) - *(float *)(lVar19 + 0x2d4);
      *(float *)(lVar19 + 0x2f0) = *(float *)(lVar19 + 0x2e0) - *(float *)(lVar19 + 0x2d0);
      FUN_00feeb00();
    }
  }
  else {
    Terrain_generator::build_shadows((vector *)&terrain_gen);
  }
  basic_game._1984_8_ = SEXT48((int)local_51c);
  this[0xd7a9] = (Mission)0x0;
  iVar39 = 0;
  lVar53 = 0;
  lVar19 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  if (0 < *(int *)(lVar19 + 0x1f0)) {
    do {
      pTVar49 = (Trigger *)(lVar53 + *(long *)(lVar19 + 0x1f8));
      iVar39 = iVar39 + 1;
      lVar53 = lVar53 + 400;
      Trigger::tick(pTVar49,-0x14);
    } while (iVar39 < *(int *)(lVar19 + 0x1f0));
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

