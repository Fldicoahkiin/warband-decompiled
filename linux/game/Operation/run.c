// Operation::run(long long*, int const&, int&)  Linux 0x102b050

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Operation::run(long long*, int const&, int&) */

bool __thiscall Operation::run(Operation *this,longlong *param_1,int *param_2,int *param_3)

{
  void *__src;
  vector<int,std::allocator<int>> *pvVar1;
  long *plVar2;
  Agent AVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  rglLight *this_00;
  rglBody_part *prVar8;
  rglBody_part *prVar9;
  hkpEntity *phVar10;
  rglStrategic_entity *prVar11;
  rglSkeleton *prVar12;
  Presentation_container *pPVar13;
  Game *pGVar14;
  undefined1 *puVar15;
  ulong uVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  long lVar26;
  long lVar27;
  rglMesh *prVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  int *piVar31;
  Mission *pMVar32;
  char *pcVar33;
  rglString *prVar34;
  rglString *prVar35;
  rglMaterial *prVar36;
  undefined4 *puVar37;
  uint *puVar38;
  ulong uVar39;
  long lVar40;
  Mission_object *pMVar41;
  long *plVar42;
  Party *pPVar43;
  Agent *pAVar44;
  long lVar45;
  int *piVar46;
  undefined1 *puVar47;
  deque<int,std::allocator<int>> *pdVar48;
  Item *pIVar49;
  rglMeta_mesh *prVar50;
  Agent *this_01;
  sbyte sVar51;
  uint uVar52;
  uint uVar53;
  Game *pGVar54;
  byte *pbVar55;
  void *__dest;
  Mission *pMVar56;
  undefined8 *puVar57;
  float *pfVar58;
  int iVar59;
  size_t __n;
  uint *puVar60;
  Mission *pMVar61;
  ulong *puVar62;
  byte bVar63;
  int iVar64;
  uint uVar65;
  Mission_object *pMVar66;
  rglMatrix_frame *prVar67;
  ulong *puVar68;
  Mission_object *pMVar69;
  char cVar70;
  rglScene_map *this_02;
  rglHash_vector<Party> *prVar71;
  undefined8 *puVar72;
  rglMesh_lod *prVar73;
  uint uVar74;
  float *pfVar75;
  long in_FS_OFFSET;
  bool bVar76;
  float fVar77;
  float fVar78;
  undefined1 auVar79 [16];
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  float fVar90;
  undefined1 auVar91 [16];
  undefined4 auStackY_10948 [6];
  undefined8 uStackY_10930;
  int iStack_10904;
  float fStack_108fc;
  Mission *pMStack_108f0;
  float fStack_108e8;
  float fStack_108e4;
  float fStack_108e0;
  float fStack_108dc;
  long lStack_108d8;
  ulong uStack_108d0;
  undefined8 *******pppppppuStack_108c0;
  Item *pIStack_108b0;
  undefined8 uStack_108a8;
  undefined8 uStack_108a0;
  undefined8 uStack_10898;
  undefined8 uStack_10890;
  undefined8 uStack_10888;
  undefined8 uStack_10880;
  undefined8 uStack_10878;
  undefined8 uStack_10870;
  uint uStack_10864;
  uint uStack_10860;
  float fStack_1085c;
  undefined8 uStack_10858;
  undefined8 uStack_10848;
  long lStack_10840;
  int aiStack_10828 [16];
  Mission *pMStack_107e8;
  Mission *pMStack_107e0;
  undefined1 *puStack_107d8;
  ulong uStack_107d0;
  ulong uStack_107c8;
  int iStack_107c0;
  int iStack_107bc;
  int iStack_107b8;
  undefined4 uStack_107b4;
  long lStack_107b0;
  long lStack_107a8;
  long lStack_107a0;
  long lStack_10798;
  long lStack_10790;
  long lStack_10788;
  undefined8 uStack_10768;
  undefined8 uStack_10760;
  float fStack_106c8;
  float fStack_106c4;
  float fStack_106c0;
  undefined4 uStack_106bc;
  float fStack_10628;
  float fStack_10624;
  float fStack_10620;
  ulong uStack_10588;
  ulong uStack_10580;
  float fStack_10578;
  float fStack_10574;
  float fStack_10570;
  undefined4 uStack_1056c;
  undefined8 *******apppppppuStack_104e8 [4];
  undefined4 uStack_104c8;
  undefined8 uStack_104c0;
  undefined4 uStack_104b8;
  undefined4 uStack_104b4;
  undefined4 uStack_104b0;
  undefined4 uStack_104a8;
  undefined4 uStack_104a4;
  undefined4 uStack_104a0;
  undefined8 uStack_10498;
  undefined8 uStack_10490;
  undefined8 uStack_10488;
  undefined8 uStack_10480;
  undefined8 uStack_10478;
  undefined8 uStack_10470;
  undefined8 uStack_10468;
  undefined8 uStack_10460;
  undefined4 uStack_10458;
  undefined8 uStack_10448;
  undefined8 uStack_10440;
  undefined8 uStack_10438;
  ulong uStack_10430;
  undefined4 uStack_10428;
  uint uStack_10424;
  undefined8 uStack_10420;
  long lStack_10418;
  undefined4 uStack_10410;
  undefined4 uStack_1040c;
  float fStack_10408;
  undefined4 uStack_10404;
  undefined4 uStack_10400;
  undefined4 uStack_103fc;
  Mission *pMStack_103f8;
  ulong uStack_103f0;
  ulong uStack_103e8;
  ulong uStack_103e0;
  undefined4 uStack_103c4;
  undefined4 uStack_103b8;
  char local_448 [1032];
  long local_40;
  
  bVar63 = 0;
  DAT_044df098 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = *(uint *)this;
  uVar18 = uVar4 & 0x40000000;
  current_opcode = uVar4;
  if (DAT_044df094 != 0) {
    bVar76 = true;
    if (uVar18 == 0) {
      DAT_044df094 = 0;
    }
    goto LAB_0102b0c2;
  }
  pMStack_107e8 = (Mission *)0x0;
  pMStack_107e0 = (Mission *)0x0;
  puStack_107d8 = (undefined1 *)0x0;
  uVar74 = uVar4 & 0xfffffff;
  uStack_107d0 = 0;
  uStack_107c8 = 0;
  uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffff00000000);
  if (0 < *(int *)(this + 8)) {
    iVar19 = 0;
    do {
      uVar25 = evaluate_param(this,param_1,(int *)&uStack_10848,aiStack_10828 + iVar19);
      *(undefined8 *)(aiStack_10828 + (long)iVar19 * 2 + 0x10) = uVar25;
      iVar19 = (int)(float)uStack_10848 + 1;
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,iVar19);
    } while (iVar19 < *(int *)(this + 8));
  }
  pMVar32 = pMStack_107e0;
  pMVar61 = pMStack_107e8;
  pGVar54 = cur_game;
  pMVar56 = cur_mission;
  lVar26 = DAT_040f3fd0;
  uVar21 = conversation_man._20_4_;
  fVar78 = pMStack_107e8._0_4_;
  bVar76 = SUB81(pMStack_107e0,0);
  switch(uVar74 - 0x1e) {
  case 0:
    bVar63 = (long)pMStack_107e0 <= (long)pMStack_107e8;
    goto LAB_0102b4be;
  case 1:
    bVar63 = pMStack_107e8 == pMStack_107e0;
    goto LAB_0102b4be;
  case 2:
    bVar63 = (long)pMStack_107e0 < (long)pMStack_107e8;
    goto LAB_0102b4be;
  case 3:
    if (((long)pMStack_107e0 <= (long)pMStack_107e8) && ((long)pMStack_107e8 < (long)puStack_107d8))
    break;
    goto LAB_0103118a;
  default:
    rgl_snprintf(local_448,0x200,"Unrecognized opcode %d.",*(int *)this);
    FUN_01029770(local_448);
    break;
  case 6:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    if (((Mission *)(long)*(int *)(lVar26 + 0x304) == pMStack_107e8) &&
       (lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
       , *(int *)(lVar26 + 0x300) == 4)) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar40 + 0x304));
      fVar77 = *(float *)(lVar40 + 0x148) - *(float *)(lVar26 + 0x148);
      fVar80 = *(float *)(lVar40 + 0x14c) - *(float *)(lVar26 + 0x14c);
      fVar78 = *(float *)(lVar40 + 0x150) - *(float *)(lVar26 + 0x150);
      fVar78 = sqrtf(fVar78 * fVar78 + fVar77 * fVar77 + fVar80 * fVar80);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (fVar78 <= *(float *)(lVar26 + 0x208) * 2.3) break;
    }
    goto LAB_0103118a;
  case 7:
    bVar63 = (*param_2 & 0x30001U) == 1;
    goto LAB_0102b4be;
  case 9:
    bVar63 = *(int *)(cur_game + 0x141c0) != 0;
    goto LAB_0102b4be;
  case 0xc:
    lVar26 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    bVar63 = *(int *)(lVar26 + -4) == 0xc;
    goto LAB_0102b4be;
  case 0xe:
    bVar63 = conversation_man[0x54030];
    goto LAB_0102b4be;
  case 0x11:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x74c) = (int)pMStack_107e8;
    }
    break;
  case 0x14:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x141c8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x17:
    bVar63 = rgl_config._208_4_ != 0;
    goto LAB_0102b4be;
  case 0x19:
    uStack_10848 = (rglQuad *)0x270f;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x1c:
  case 0x1bb:
  case 0x3ce:
  case 0x432:
    break;
  case 0x1e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      rglString::operator=((rglString *)(basic_game + 0x810),(rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
    }
    break;
  case 0x1f:
    bVar63 = *(int *)(cur_game + 0x14174) != 0;
    goto LAB_0102b4be;
  case 0x20:
    if ((Mission *)(long)*(int *)(cur_game + 0x14174) != pMStack_107e8) {
      *(float *)(cur_game + 0x14174) = pMStack_107e8._0_4_;
      Mission::reset_first_third_person_view(pMVar56);
    }
    break;
  case 0x23:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x98;
      if ((int)(&game_keys)[(long)(int)pMStack_107e0._0_4_ * 2] < 0) {
        rglString::rglString((rglString *)&uStack_10448,"ui_no_key_assigned");
        prVar35 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
        rglString::operator=((rglString *)(basic_game + lVar26 + 0x2cc0),prVar35);
        rglString::~rglString((rglString *)&uStack_10448);
      }
      else {
        rglKeys::get_key_description((int)(rglString *)&uStack_10448);
        rglString::operator=((rglString *)(basic_game + lVar26 + 0x2cc0),(rglString *)&uStack_10448)
        ;
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x28:
    if (pMStack_107e8 < (Mission *)0x100) {
      if ((cur_game != (Game *)0x0) && (*(int *)(cur_game + 0x19630) != 0)) goto LAB_0103118a;
      iVar19 = (&rgl_keys)[(int)pMStack_107e8._0_4_];
      goto joined_r0x0103bd13;
    }
    break;
  case 0x29:
    if ((Mission *)0xff < pMStack_107e8) break;
    if (((cur_game != (Game *)0x0) && (*(int *)(cur_game + 0x19630) != 0)) ||
       ((&rgl_keys)[(int)pMStack_107e8._0_4_] == 0)) goto LAB_0103118a;
    bVar63 = *(int *)((long)&DAT_0449e6a0 + (long)(int)pMStack_107e8._0_4_ * 4) == 0;
    goto LAB_0102b4be;
  case 0x2a:
    if (pMStack_107e8 < (Mission *)0x34) {
      if ((cur_game != (Game *)0x0) && (*(int *)(cur_game + 0x19630) != 0)) goto LAB_0103118a;
      lVar26 = (long)(int)pMStack_107e8._0_4_;
      if ((int)(&game_keys)[lVar26 * 2] < 0) {
        if ((int)(&DAT_040f5504)[lVar26 * 2] < 0) goto LAB_0103118a;
        iVar19 = (&rgl_keys)[(int)(&DAT_040f5504)[lVar26 * 2]];
      }
      else {
        iVar19 = (&rgl_keys)[(int)(&game_keys)[lVar26 * 2]];
        if ((-1 < (int)(&DAT_040f5504)[lVar26 * 2]) &&
           ((&rgl_keys)[(int)(&DAT_040f5504)[lVar26 * 2]] != 0)) break;
      }
      goto joined_r0x0103bd13;
    }
    break;
  case 0x2b:
    if ((Mission *)0x33 < pMStack_107e8) break;
    if ((cur_game == (Game *)0x0) || (*(int *)(cur_game + 0x19630) == 0)) {
      lVar26 = (long)(int)pMStack_107e8._0_4_;
      iVar19 = (&game_keys)[lVar26 * 2];
      if ((iVar19 < 0) ||
         (((&rgl_keys)[iVar19] == 0 || (*(int *)((long)&DAT_0449e6a0 + (long)iVar19 * 4) != 0)))) {
        lVar40 = (long)(int)(&DAT_040f5504)[lVar26 * 2];
        if (((int)(&DAT_040f5504)[lVar26 * 2] < 0) || ((&rgl_keys)[lVar40] == 0)) goto LAB_0103118a;
        bVar76 = false;
      }
      else {
        lVar40 = (long)(int)(&DAT_040f5504)[lVar26 * 2];
        if (((int)(&DAT_040f5504)[lVar26 * 2] < 0) || ((&rgl_keys)[lVar40] == 0)) break;
        bVar76 = true;
      }
      if ((*(int *)((long)&DAT_0449e6a0 + lVar40 * 4) == 0) || (bVar76)) break;
    }
    goto LAB_0103118a;
  case 0x2d:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x40;
      *(undefined4 *)(basic_game + lVar26 + 0xcf0) = DAT_020b0200;
      *(undefined4 *)(basic_game + lVar26 + 0xcf8) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0xcf4) = DAT_020b0204;
    }
    break;
  case 0x2f:
    if (pMStack_107e8 < (Mission *)0x100) {
      fStack_1085c = pMStack_107e8._0_4_;
      if (DAT_0449eee0 == DAT_0449eee8) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)&DAT_0449eed8,(int *)&fStack_1085c);
      }
      else {
        if (DAT_0449eee0 != (float *)0x0) {
          *DAT_0449eee0 = pMStack_107e8._0_4_;
        }
        DAT_0449eee0 = DAT_0449eee0 + 1;
      }
    }
    break;
  case 0x30:
    DAT_0449eee0 = DAT_0449eed8;
    break;
  case 0x3c:
    uStack_10848 = (rglQuad *)(long)(int)(*(float *)(cur_game + 0x144ac) * 100.0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x3d:
    fVar78 = 1.38729e-43;
    if ((int)pMStack_107e8._0_4_ < 100) {
      fVar78 = pMStack_107e8._0_4_;
    }
    if ((int)fVar78 < 0) {
      fVar78 = 0.0;
    }
    *(float *)(cur_game + 0x144ac) = (float)(int)fVar78 * 0.01;
    break;
  case 0x3e:
    uStack_10848 = (rglQuad *)(long)(int)(*(float *)(cur_game + 0x144b0) * 100.0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x3f:
    fVar78 = 1.38729e-43;
    if ((int)pMStack_107e8._0_4_ < 100) {
      fVar78 = pMStack_107e8._0_4_;
    }
    if ((int)fVar78 < 0) {
      fVar78 = 0.0;
    }
    *(float *)(cur_game + 0x144b0) = (float)(int)fVar78 * 0.01;
    break;
  case 0x47:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 == '\0') || (pMStack_107e8 != (Mission *)0x0)) break;
    pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(cur_game + 0x738));
    iVar19 = Party::get_limit_companion_members(pPVar43);
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    iVar20 = 0;
    if ((0 < *(int *)(lVar26 + 0x278)) &&
       (piVar31 = *(int **)(lVar26 + 0x260), (*(byte *)(piVar31 + 2) & 1) == 0)) {
      piVar46 = piVar31;
      do {
        iVar20 = iVar20 + *piVar46;
        if (piVar31 + (ulong)(*(int *)(lVar26 + 0x278) - 1) * 8 == piVar46) break;
        pbVar55 = (byte *)(piVar46 + 10);
        piVar46 = piVar46 + 8;
      } while ((*pbVar55 & 1) == 0);
    }
LAB_01041e87:
    bVar63 = iVar20 < iVar19;
    goto LAB_0102b4be;
  case 0x48:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e8 == (Mission *)0x0)) {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
      iVar19 = Party::get_limit_prisoner_members(pPVar43);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (*(int *)(lVar26 + 0x278) < 1) {
        iVar20 = 0;
      }
      else {
        pbVar55 = (byte *)(*(long *)(lVar26 + 0x260) + 8);
        iVar20 = 0;
        do {
          if ((*pbVar55 & 1) != 0) {
            iVar20 = iVar20 + *(int *)(pbVar55 + -8);
          }
          pbVar55 = pbVar55 + 0x20;
        } while (pbVar55 !=
                 (byte *)(*(long *)(lVar26 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar26 + 0x278) - 1) * 0x20));
      }
      goto LAB_01041e87;
    }
    break;
  case 0x49:
    if (-1 < (int)conversation_man._24_4_) {
      bVar63 = Game::party_can_join_party
                         (cur_game,conversation_man._24_4_,*(int *)(cur_game + 0x738),false);
joined_r0x010373bf:
      if (bVar63 != 0) break;
    }
    goto LAB_0103118a;
  case 0x4a:
    if (-1 < (int)conversation_man._24_4_) {
      bVar63 = Game::party_can_join_party
                         (cur_game,conversation_man._24_4_,*(int *)(cur_game + 0x738),true);
      goto joined_r0x010373bf;
    }
    goto LAB_0103118a;
  case 0x4b:
    if ((long)pMStack_107e8 < 1) break;
    pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(cur_game + 0x738));
    iVar19 = Party::get_limit_companion_members(pPVar43);
    lVar40 = (long)iVar19;
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    iVar19 = 0;
    if ((0 < *(int *)(lVar26 + 0x278)) &&
       (piVar31 = *(int **)(lVar26 + 0x260), (*(byte *)(piVar31 + 2) & 1) == 0)) {
      piVar46 = piVar31;
      do {
        iVar19 = iVar19 + *piVar46;
        if (piVar31 + (ulong)(*(int *)(lVar26 + 0x278) - 1) * 8 == piVar46) break;
        pbVar55 = (byte *)(piVar46 + 10);
        piVar46 = piVar46 + 8;
      } while ((*pbVar55 & 1) == 0);
    }
LAB_01041d5d:
    bVar63 = (long)(pMStack_107e8 + iVar19) <= lVar40;
    goto LAB_0102b4be;
  case 0x4c:
    if (0 < (long)pMStack_107e8) {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
      iVar19 = Party::get_limit_prisoner_members(pPVar43);
      lVar40 = (long)iVar19;
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (*(int *)(lVar26 + 0x278) < 1) {
        iVar19 = 0;
      }
      else {
        pbVar55 = (byte *)(*(long *)(lVar26 + 0x260) + 8);
        iVar19 = 0;
        do {
          if ((*pbVar55 & 1) != 0) {
            iVar19 = iVar19 + *(int *)(pbVar55 + -8);
          }
          pbVar55 = pbVar55 + 0x20;
        } while (pbVar55 !=
                 (byte *)(*(long *)(lVar26 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar26 + 0x278) - 1) * 0x20));
      }
      goto LAB_01041d5d;
    }
    break;
  case 0x4d:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff), cVar17 == '\0'))
    goto LAB_0103118a;
    bVar63 = Game::party_can_join_party
                       (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                        puStack_107d8 != (undefined1 *)0x0);
    goto LAB_0102b4be;
  case 0x4e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      if (-1 < *(int *)(lVar26 + 0x230)) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        Map_event::terminate
                  ((Map_event *)
                   ((ulong)(*(uint *)(lVar26 + 0x230) & 0xf) * 0x130 +
                   *(long *)(*(long *)(cur_game + 0x850) +
                            (ulong)(*(uint *)(lVar26 + 0x230) >> 4) * 8)));
      }
    }
    break;
  case 0x50:
    pIStack_108b0 = (Item *)0x0;
    bVar63 = 0;
    while( true ) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (*(int *)(lVar26 + 0x278) <= (int)(uint)pIStack_108b0) break;
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if ((Mission *)(long)*(int *)((long)pIStack_108b0 * 0x20 + *(long *)(lVar26 + 0x260) + 4) ==
          pMStack_107e8) {
        bVar63 = 1;
      }
      pIStack_108b0 = (Item *)((long)pIStack_108b0 + 1);
    }
    goto LAB_0102b4be;
  case 100:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
    if (*(int *)(lVar26 + 0x300) == 8) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      if ((Mission *)(long)*(int *)(lVar26 + 0x304) == pMStack_107e0) break;
    }
    goto LAB_0103118a;
  case 0x65:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
    bVar63 = *(int *)(lVar26 + 0x300) == 8;
    goto LAB_0102b4be;
  case 0x66:
    if ((uint)pMStack_107e8._0_4_ < (uint)*(float *)(cur_game + 0x14160)) {
      prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
      iVar19 = FUN_010293a0(prVar71,(ulong)pMStack_107e8 & 0xffffffff);
      if ((iVar19 != 0) &&
         (lVar26 = rglHash_vector<Party>::operator[](prVar71,(uint)fVar78),
         (*(ulong *)(lVar26 + 600) & 0x1080100) == 0)) break;
    }
    goto LAB_0103118a;
  case 0x78:
    pIStack_108b0 = (Item *)0x0;
    bVar63 = 0;
    lVar26 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
    uVar39 = *(ulong *)(lVar26 + 0x268);
    while( true ) {
      iVar19 = 0x5a;
      if ((uVar39 & 0x10) != 0) {
        iVar19 = FUN_010290c0(lVar26);
      }
      if (iVar19 <= (int)(uint)pIStack_108b0) break;
      if ((Mission *)(long)*(int *)(lVar26 + 0x2f0 + (long)pIStack_108b0 * 8) == pMVar61) {
        bVar63 = 1;
      }
      pIStack_108b0 = (Item *)((long)pIStack_108b0 + 1);
    }
    goto LAB_0102b4be;
  case 0x79:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') goto LAB_0103118a;
    bVar63 = 0;
    lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
    piVar31 = (int *)(lVar26 + 0x1008);
    do {
      if ((Mission *)(long)*piVar31 == pMStack_107e0) {
        bVar63 = 1;
      }
      piVar31 = piVar31 + 2;
    } while (piVar31 != (int *)(lVar26 + 0x1058));
    goto LAB_0102b4be;
  case 0x7a:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') goto LAB_0103118a;
    bVar63 = (byte)~(byte)((uint)*(undefined4 *)
                                  ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                  0x1048) >> 0x18) >> 7;
    goto LAB_0102b4be;
  case 0x7b:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') goto LAB_0103118a;
    bVar63 = (byte)(*(ulong *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268)
                   >> 0x1a) & 1;
    goto LAB_0102b4be;
  case 0x7c:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') goto LAB_0103118a;
    bVar63 = (byte)((ulong)*(undefined8 *)
                            ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268)
                   >> 0x18) & 1;
    goto LAB_0102b4be;
  case 0xaa:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)((uint)*(undefined4 *)
                           ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398) >>
                   8) & 1;
    goto LAB_0102b4be;
  case 0xab:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)(*(uint *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398)
                   >> 9) & 1;
    goto LAB_0102b4be;
  case 0xac:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)(*(uint *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398)
                   >> 10) & 1;
    goto LAB_0102b4be;
  case 0xad:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)(*(uint *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398)
                   >> 0xb) & 1;
    goto LAB_0102b4be;
  case 0xae:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)(*(uint *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398)
                   >> 0xc) & 1;
    goto LAB_0102b4be;
  case 0xdc:
    bVar63 = rgl_full_mode_activated == 0;
    goto LAB_0102b4be;
  case 0xe1:
    bVar63 = rgl_config._196_4_ != 0;
    goto LAB_0102b4be;
  case 0xe6:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._84_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xe7:
    if (pMStack_107e8 < (Mission *)0x3) {
      rgl_config._84_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0xe8:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._88_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xe9:
    if (pMStack_107e8 < (Mission *)0x3) {
      rgl_config._88_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0xea:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._72_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xeb:
    if (pMStack_107e8 < (Mission *)0x3) {
      rgl_config._72_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0xec:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._76_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xed:
    if (pMStack_107e8 < (Mission *)0x3) {
      rgl_config._76_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0xee:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._80_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xef:
    if (pMStack_107e8 < (Mission *)0x5) {
      rgl_config._80_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0xf0:
    uStack_10848 = (rglQuad *)(long)(int)((float)rgl_config._132_4_ * 1000.0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0xf1:
    if (pMStack_107e8 < (Mission *)0x3e9) {
      rgl_config._132_4_ = (float)(long)pMStack_107e8 * 0.001;
    }
    break;
  case 0x140:
    if ((-1 < multiplayer_data) &&
       ((ulong)(long)multiplayer_data <
        (ulong)((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075))) {
      uStack_10848 = (rglQuad *)(long)*(int *)(DAT_03117e28 + 0x9c + (long)multiplayer_data * 0x118)
      ;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x141:
    if ((-1 < multiplayer_data) &&
       ((ulong)(long)multiplayer_data <
        (ulong)((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075))) {
      *(float *)(DAT_03117e28 + 0x9c + (long)multiplayer_data * 0x118) = pMStack_107e8._0_4_;
    }
    break;
  case 0x154:
    iVar19 = Achievement_manager::get_achievement_stat
                       ((Achievement_manager *)achievement_manager,(int)pMStack_107e0._0_4_,
                        (uint)puStack_107d8);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x155:
    Achievement_manager::set_achievement_stat
              ((Achievement_manager *)achievement_manager,(int)pMStack_107e8._0_4_,
               (int)pMStack_107e0._0_4_,(uint)puStack_107d8);
    break;
  case 0x156:
    if (pMStack_107e8 < (Mission *)0x51) {
      Achievement_manager::unlock_achievement
                ((Achievement_manager *)achievement_manager,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x15e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      puVar57 = operator_new__(8);
      uStack_10848 = (rglQuad *)CONCAT71(uStack_10848._1_7_,pMStack_107e0 != (Mission *)0x0);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      prVar35 = ::operator_new(0x98);
      rglString::rglString(prVar35,(rglString *)&uStack_10448);
      *puVar57 = prVar35;
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      rgl_begin_thread(send_async_http_message,0x40000,puVar57);
    }
    break;
  case 0x166:
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
      Network_manager::get_module_client_message
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                 (uint *)&uStack_10848);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
    }
    else {
      Game::run_game_script_6_vals(cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,0,0,0,0);
    }
    break;
  case 0x167:
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
      Network_manager::get_module_client_int
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                 (uint *)&uStack_10858,(int *)&uStack_10848);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
    }
    else {
      Game::run_game_script_6_vals
                (cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,0,0,0)
      ;
    }
    break;
  case 0x168:
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
      fStack_1085c = SUB84(pMStack_107e8,0);
      Network_manager::get_module_client_2_int
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                 (uint *)&fStack_1085c,(int *)&uStack_10858,(int *)&uStack_10848);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
    }
    else {
      Game::run_game_script_6_vals
                (cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                 (uint)puStack_107d8,0,0);
    }
    break;
  case 0x169:
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107d0);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      uStack_10860 = (uint)pMStack_107e8;
      Network_manager::get_module_client_3_int
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,&uStack_10860,
                 (int *)&fStack_1085c,(int *)&uStack_10858,(int *)&uStack_10848);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
    }
    else {
      Game::run_game_script_6_vals
                (cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                 (uint)puStack_107d8,(int)uStack_107d0,0);
    }
    break;
  case 0x16a:
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)uStack_107d0);
      fStack_1085c = SUB84(puStack_107d8,0);
      uStack_10860 = (uint)pMStack_107e0;
      uStack_10864 = (uint)pMStack_107e8;
      Network_manager::get_module_client_4_int
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,&uStack_10864,
                 (int *)&uStack_10860,(int *)&fStack_1085c,(int *)&uStack_10858,(int *)&uStack_10848
                );
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
    }
    else {
      Game::run_game_script_6_vals
                (cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                 (uint)puStack_107d8,(int)uStack_107d0,(int)uStack_107c8);
    }
    break;
  case 0x16b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
      rglString::~rglString((rglString *)&uStack_10448);
      if (basic_game._32304_4_ == 1) {
        MPL_event::MPL_event((MPL_event *)&uStack_10448);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
        Network_manager::get_module_client_string
                  ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                   (uint *)&uStack_10848,(rglString *)apppppppuStack_104e8);
        Network_player::add_event_to_send
                  ((Network_player *)&DAT_03117f78,(MPL_event *)&uStack_10448);
      }
      else {
        rglString::operator=((rglString *)(basic_game + 0x2cc0),(rglString *)apppppppuStack_104e8);
        Game::run_game_script_6_vals(cur_game,0x27,DAT_03117f10,(int)pMStack_107e8._0_4_,0,0,0,0);
      }
      rglString::~rglString((rglString *)apppppppuStack_104e8);
    }
    break;
  case 0x16c:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
          Game::run_game_script_6_vals(cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,0,0,0,0);
        }
        else {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          Network_manager::get_module_server_message
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                     (uint *)&uStack_10848);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                     (MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x16d:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
          Game::run_game_script_6_vals
                    (cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,0,0,0);
        }
        else {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
          Network_manager::get_module_server_int
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                     (uint *)&uStack_10858,(int *)&uStack_10848);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                     (MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x16e:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
          Game::run_game_script_6_vals
                    (cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,
                     (int)uStack_107d0,0,0);
        }
        else {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107d0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
          fStack_1085c = SUB84(pMStack_107e0,0);
          Network_manager::get_module_server_2_int
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                     (uint *)&fStack_1085c,(int *)&uStack_10858,(int *)&uStack_10848);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                     (MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x16f:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
          Game::run_game_script_6_vals
                    (cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,
                     (int)uStack_107d0,(int)uStack_107c8,0);
        }
        else {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)uStack_107d0);
          fStack_1085c = SUB84(puStack_107d8,0);
          uStack_10860 = (uint)pMStack_107e0;
          Network_manager::get_module_server_3_int
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,&uStack_10860,
                     (int *)&fStack_1085c,(int *)&uStack_10858,(int *)&uStack_10848);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                     (MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x170:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
          Game::run_game_script_6_vals
                    (cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,
                     (int)uStack_107d0,(int)uStack_107c8,iStack_107c0);
        }
        else {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,iStack_107c0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)uStack_107c8);
          fStack_1085c = (float)uStack_107d0;
          uStack_10860 = (uint)puStack_107d8;
          uStack_10864 = (uint)pMStack_107e0;
          Network_manager::get_module_server_4_int
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,&uStack_10864,
                     (int *)&uStack_10860,(int *)&fStack_1085c,(int *)&uStack_10858,
                     (int *)&uStack_10848);
          Network_player::add_event_to_send
                    ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                     (MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x171:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10858);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
        cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
        if (cVar17 != '\0') {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
          Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
          rglString::~rglString((rglString *)&uStack_10448);
          if ((Mission *)(long)DAT_03117f10 == pMStack_107e8) {
            rglString::operator=
                      ((rglString *)(basic_game + 0x2cc0),(rglString *)apppppppuStack_104e8);
            Game::run_game_script_6_vals
                      (cur_game,0x27,DAT_03117f10,(int)pMStack_107e0._0_4_,0,0,0,0);
          }
          else {
            MPL_event::MPL_event((MPL_event *)&uStack_10448);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
            Network_manager::get_module_server_string
                      ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                       (uint *)&uStack_10848,(rglString *)apppppppuStack_104e8);
            Network_player::add_event_to_send
                      ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                       (MPL_event *)&uStack_10448);
          }
          rglString::~rglString((rglString *)apppppppuStack_104e8);
        }
      }
    }
    break;
  case 0x172:
    uStack_10848 = (rglQuad *)0xfa;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x173:
    if (((pMStack_107e8 < (Mission *)0xfa) &&
        (*(int *)((long)pMStack_107e8 * 0x103c8 + 0x3117f78) == 2)) &&
       (*(int *)((long)pMStack_107e8 * 0x103c8 + 0x3127310) == 1)) break;
    goto LAB_0103118a;
  case 0x174:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03127304)[(long)pMStack_107e0 * 0x40f2];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x175:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((((cVar17 != '\0') && (basic_game._32304_4_ != 0)) &&
        ((Mission *)(long)(int)(&DAT_03127304)[(long)pMStack_107e8 * 0x40f2] != pMStack_107e0)) &&
       (pMStack_107e0 < (Mission *)&DAT_00000004)) {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      Server_network::process_team_change_event
                ((Server_network *)&DAT_044de8b0,(int *)&uStack_10858,(int *)&uStack_10848);
    }
    break;
  case 0x176:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03127308)[(long)pMStack_107e0 * 0x40f2];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x177:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (((cVar17 != '\0') && (basic_game._32304_4_ != 0)) &&
       (((Mission *)(long)(int)(&DAT_03127308)[(long)pMStack_107e8 * 0x40f2] != pMStack_107e0 &&
        ((pMStack_107e0 == (Mission *)0xffffffffffffffff ||
         (cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff), cVar17 != '\0')))))) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
      Server_network::process_troop_change_event
                ((Server_network *)&DAT_044de8b0,(int *)&uStack_10858,(int *)&uStack_10848);
    }
    break;
  case 0x178:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        uVar74 = (&DAT_031272fc)[(long)pMStack_107e0 * 0x40f2];
        uStack_10848 = (rglQuad *)(long)(int)uVar74;
        if (((-1 < (int)uVar74) && ((int)uVar74 < *(int *)(cur_mission + 0xc))) &&
           (*(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) + 8) != 0))
        {
          set_param(this,param_1,&uStack_10848);
          break;
        }
      }
      uStack_10848 = (rglQuad *)0xffffffffffffffff;
      set_param(this,param_1,&uStack_10848);
      (&DAT_031272fc)[(long)pMStack_107e0 * 0x40f2] = 0xffffffff;
      (&DAT_03127300)[(long)pMStack_107e0 * 0x103c8] = 0;
    }
    break;
  case 0x179:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)(&DAT_0312730c + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x17a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((cVar17 != '\0') && (-1 < (long)pMStack_107e0)) {
      iVar19 = 1000000000;
      if (0 < (long)puStack_107d8) {
        iVar19 = (int)puStack_107d8;
      }
      iVar20 = (int)pMStack_107e0;
      if (iVar19 < (int)pMStack_107e0) {
        iVar20 = iVar19;
      }
      if (((*(int *)(&DAT_0312730c + (long)pMStack_107e8 * 0x103c8) != iVar20) &&
          (bVar76 = basic_game._32304_4_ != 1,
          *(int *)(&DAT_0312730c + (long)pMStack_107e8 * 0x103c8) = iVar20, bVar76)) &&
         (0 < (long)pMStack_107e8)) {
        MPL_event::MPL_event((MPL_event *)&uStack_10448);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        Network_manager::get_change_gold_event
                  ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                   (uint *)&uStack_10848);
        Network_player::add_event_to_send
                  ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                   (MPL_event *)&uStack_10448);
      }
    }
    break;
  case 0x17b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x80)) {
      (&DAT_031272f9)[(long)pMStack_107e8 * 0x103c8] = 1;
      (&DAT_03127314)[(long)pMStack_107e8 * 0x40f2] = (int)pMStack_107e0;
    }
    break;
  case 0x17c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x9)) &&
       (cVar17 = FUN_009de007((ulong)puStack_107d8 & 0xffffffff), cVar17 != '\0')) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
      Network_player::buy_item
                ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                 (int *)&uStack_10858,(int *)&uStack_10848);
    }
    break;
  case 0x17d:
    if ((basic_game._32304_4_ != 0) && (-1 < DAT_03117f10)) {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03127304)[(long)DAT_03117f10 * 0x40f2];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x17e:
    if ((basic_game._32304_4_ != 0) && (-1 < DAT_03117f10)) {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03127308)[(long)DAT_03117f10 * 0x40f2];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x17f:
    if ((((basic_game._32304_4_ != 0) && (-1 < DAT_03117f10)) &&
        ((Mission *)(long)(int)(&DAT_03127308)[(long)DAT_03117f10 * 0x40f2] != pMStack_107e8)) &&
       ((pMStack_107e8 == (Mission *)0xffffffffffffffff ||
        ((long)pMStack_107e8 < (long)*(int *)(cur_game + 0x141b0))))) {
      (&DAT_03127308)[(long)DAT_03117f10 * 0x40f2] = pMStack_107e8._0_4_;
    }
    break;
  case 0x180:
    if ((basic_game._32304_4_ != 0) && (-1 < DAT_03117f10)) {
      uStack_10848 = (rglQuad *)(long)*(int *)(&DAT_0312730c + (long)DAT_03117f10 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x181:
    if ((basic_game._32304_4_ == 0) ||
       (uStack_10848 = (rglQuad *)(long)DAT_03117f10, DAT_03117f10 < 0)) {
      uStack_10848 = (rglQuad *)0xffffffffffffffff;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x182:
    Mission::clear_scene(cur_mission);
    if (basic_game._32304_4_ - 2 < 2) {
      MPL_event::MPL_event((MPL_event *)&uStack_10448);
      Network_manager::get_clear_scene_event
                ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448);
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
    }
    break;
  case 0x183:
    if (basic_game._32304_4_ - 2 < 2) break;
    goto LAB_0103118a;
  case 0x184:
    if (basic_game._32304_4_ == 2) break;
    goto LAB_0103118a;
  case 0x185:
    iVar19 = basic_game._32304_4_;
joined_r0x0103bd13:
    if (iVar19 != 0) break;
    goto LAB_0103118a;
  case 0x186:
    pMVar56 = cur_mission + 0xc66c;
    pMVar61 = cur_mission + 0xc86c;
    do {
      pMVar32 = pMVar56 + -0x20;
      do {
        if (*(int *)(pMVar56 + -0x24) == 7) {
          *(undefined4 *)pMVar32 = 0;
        }
        else {
          *(undefined4 *)pMVar32 = 0xffffffff;
        }
        pMVar32 = pMVar32 + 4;
      } while (pMVar32 != pMVar56);
      pMVar56 = pMVar56 + 0x40;
    } while (pMVar56 != pMVar61);
    break;
  case 0x187:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
        Mission::assign_player_to_agent(cur_mission,(int *)&uStack_10858,(int *)&uStack_10848);
      }
    }
    break;
  case 0x188:
    if (basic_game._32304_4_ - 2 < 2) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if ((cVar17 != '\0') && (puStack_107d8 < (undefined1 *)0x9)) {
        uStack_10848 = (rglQuad *)
                       (long)*(int *)((long)&DAT_03117e28 +
                                     (long)(puStack_107d8 + (long)pMStack_107e0 * 0x40f2 + 0x3d3c) *
                                     4 + 4);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x189:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)(&DAT_03127264 + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x18a:
    uStack_10848 = (rglQuad *)(long)(int)rgl_config._76_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x18b:
    cVar17 = FUN_009dd926((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = *(float *)(cur_mission + 8);
      pMStack_108f0 = cur_mission;
      if ((int)fVar78 < 1) {
LAB_01030ee6:
        iVar19 = 2;
      }
      else {
        if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
          fVar77 = 0.0;
          do {
            fVar77 = (float)((int)fVar77 + 1);
            if (fVar77 == fVar78) goto LAB_01030ee6;
          } while (*(int *)((ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                            (*(long **)(cur_mission + 0x28))[(uint)fVar77 >> 4] + 8) == 0);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar77);
          if ((int)fVar78 <= (int)fVar77) goto LAB_01030ee6;
        }
        else {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
          fVar77 = 0.0;
        }
        iVar20 = 0;
        do {
          pIStack_108b0 = (Item *)&uStack_10848;
          lVar26 = (ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar77 >> 4) * 8);
          if (*(int *)(lVar26 + 0x2c) == 0) {
            iVar20 = iVar20 + (uint)(*(int *)(lVar26 + 0x34) == 1);
          }
          rglStable_vector<Agent>::next
                    ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)pIStack_108b0);
          pMStack_108f0 = cur_mission;
          fVar77 = (float)uStack_10848;
        } while ((int)(float)uStack_10848 < *(int *)(cur_mission + 8));
        iVar19 = 2;
        if (((7 < iVar20) && (iVar19 = 3, 0xf < iVar20)) && (iVar19 = 4, 0x1f < iVar20)) {
          iVar19 = (0x3f < iVar20) + 5;
        }
      }
      pIStack_108b0 = (Item *)&uStack_10848;
      fStack_108fc = -1e+06;
      iVar20 = -1;
      iStack_10904 = 0;
      cur_mission = pMStack_108f0;
      do {
        iVar59 = 0;
        do {
          if (iVar59 != iVar20) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if ((int)((ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (ulong)(long)iVar19) == 0) {
              uStack_10448 = *(undefined ***)(cur_mission + (long)iVar59 * 0x138 + 0xb00);
              pGVar54 = (Game *)uStack_10448;
              uStack_10440 = *(ulong *)(cur_mission + (long)iVar59 * 0x138 + 0xb08);
              uVar39 = uStack_10440;
              if ((*(int *)(cur_mission + 0x42c) < 0) && (*(int *)(cur_mission + 0x430) < 0)) {
                pppppppuStack_108c0._0_4_ = 250000.0;
                uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x3f800000);
                pIVar49 = (Item *)&fStack_1085c;
                fStack_1085c = 40.0;
              }
              else {
                pMVar56 = cur_mission + 0x44c;
                pppppppuStack_108c0._0_4_ = 250000.0;
                uStack_10448._4_4_ = (float)((ulong)uStack_10448 >> 0x20);
                uStack_10440._0_4_ = (float)*(ulong *)(cur_mission + (long)iVar59 * 0x138 + 0xb08);
                fVar78 = -1.0;
                do {
                  uVar74 = *(uint *)pMVar56;
                  if ((int)uVar74 < 0) break;
                  lVar26 = (ulong)(uVar74 & 0xf) * 0x2b8 +
                           *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar74 >> 4) * 8);
                  fVar80 = *(float *)(lVar26 + 0x4c) - (float)uStack_10448;
                  fVar81 = *(float *)(lVar26 + 0x50) - uStack_10448._4_4_;
                  fVar77 = *(float *)(lVar26 + 0x54) - (float)uStack_10440;
                  fVar77 = fVar77 * fVar77 + fVar80 * fVar80 + fVar81 * fVar81;
                  if (*(int *)(cur_mission + (long)pMStack_107e0 * 4 + 0x42c) ==
                      *(int *)(lVar26 + 0x1b8)) {
                    if (fVar78 < 0.0) {
                      fVar78 = fVar77;
                    }
                    else {
                      if (fVar78 <= fVar77) {
                        fVar77 = fVar78;
                      }
                      fVar78 = fVar77;
                    }
                  }
                  else {
                    if (pppppppuStack_108c0._0_4_ <= fVar77) {
                      fVar77 = pppppppuStack_108c0._0_4_;
                    }
                    pppppppuStack_108c0._0_4_ = fVar77;
                  }
                  pMVar56 = pMVar56 + 4;
                } while (cur_mission + 0x474 != pMVar56);
                fVar77 = SQRT(ABS(fVar78));
                uStack_10448 = (undefined **)pGVar54;
                uStack_10440 = uVar39;
                if (NAN(fVar77)) {
                  fVar77 = sqrtf(ABS(fVar78));
                }
                uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,fVar77);
                fStack_1085c = 40.0;
                pIVar49 = (Item *)&fStack_1085c;
                if (40.0 < fVar77) {
                  pIVar49 = (Item *)&uStack_10858;
                }
              }
              fVar77 = 250000.0;
              fStack_1085c = 40.0;
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x432a0000);
              fVar78 = *(float *)(cur_mission + 8);
              if (170.0 < *(float *)pIVar49 || *(float *)pIVar49 == 170.0) {
                pIVar49 = pIStack_108b0;
              }
              fVar80 = *(float *)pIVar49;
              uStack_108d0._0_4_ = 1.0;
              if ((int)fVar78 < 1) {
LAB_0104d84b:
                fStack_108e8 = 1.0;
                fStack_108dc = 250000.0;
                fStack_108e0 = 250000.0;
                fVar78 = 250000.0;
LAB_0104d883:
                if (((ulong)puStack_107d8 & 0x1000) == 0) {
                  fVar81 = 0.0;
                  if (900.0 < fStack_108dc) {
                    fVar81 = (fStack_108dc - 900.0) / 1600.0;
                    uVar74 = -(uint)(fVar81 < 1.0);
                    fVar81 = (float)(~uVar74 & 0x3f800000 | (uint)fVar81 & uVar74);
                  }
                  if (fStack_108e0 <= 900.0) {
                    fVar82 = 0.0;
                  }
                  else {
                    fVar82 = (fStack_108e0 - 900.0) / 1600.0;
                    uVar74 = -(uint)(fVar82 < 1.0);
                    fVar82 = (float)(~uVar74 & 0x3f800000 | (uint)fVar82 & uVar74);
                  }
                  fStack_108e8 = (((fStack_108e8 -
                                   ((900.0 - (float)(~-(uint)(fVar77 < 900.0) & 0x44610000 |
                                                    (uint)fVar77 & -(uint)(fVar77 < 900.0))) / 900.0
                                   ) * (float)uStack_108d0 * 0.2) -
                                  ((900.0 - (float)(~-(uint)(fVar78 < 900.0) & 0x44610000 |
                                                   (uint)fVar78 & -(uint)(fVar78 < 900.0))) / 900.0)
                                  * (float)uStack_108d0 * 0.12) - fVar81 * (float)uStack_108d0 * 0.2
                                 ) - fVar82 * (float)uStack_108d0 * 0.12;
                }
                else {
                  fVar81 = 0.0;
                  if (900.0 < fStack_108dc) {
                    fVar81 = (fStack_108dc - 900.0) / 1600.0;
                    uVar74 = -(uint)(fVar81 < 1.0);
                    fVar81 = (float)(~uVar74 & 0x3f800000 | (uint)fVar81 & uVar74);
                  }
                  if (fStack_108e0 <= 900.0) {
                    fVar82 = 0.0;
                  }
                  else {
                    fVar82 = (fStack_108e0 - 900.0) / 1600.0;
                    uVar74 = -(uint)(fVar82 < 1.0);
                    fVar82 = (float)(~uVar74 & 0x3f800000 | (uint)fVar82 & uVar74);
                  }
                  fStack_108e8 = (((fStack_108e8 -
                                   ((900.0 - (float)(~-(uint)(fVar77 < 900.0) & 0x44610000 |
                                                    (uint)fVar77 & -(uint)(fVar77 < 900.0))) / 900.0
                                   ) * (float)uStack_108d0 * 0.1) -
                                  ((900.0 - (float)(~-(uint)(fVar78 < 900.0) & 0x44610000 |
                                                   (uint)fVar78 & -(uint)(fVar78 < 900.0))) / 900.0)
                                  * (float)uStack_108d0 * 0.06) - fVar81 * (float)uStack_108d0 * 0.1
                                 ) - fVar82 * (float)uStack_108d0 * 0.06;
                }
              }
              else {
                if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
                  fVar81 = 0.0;
                  do {
                    fVar81 = (float)((int)fVar81 + 1);
                    if (fVar81 == fVar78) goto LAB_0104d84b;
                  } while (*(int *)((ulong)((uint)fVar81 & 0xf) * 0x94c0 +
                                    (*(long **)(cur_mission + 0x28))[(uint)fVar81 >> 4] + 8) == 0);
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar81);
                  if ((int)fVar78 <= (int)fVar81) goto LAB_0104d84b;
                }
                else {
                  uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
                  fVar81 = 0.0;
                }
                bVar76 = false;
                fVar78 = 250000.0;
                fStack_108e0 = 250000.0;
                fStack_108dc = 250000.0;
                fStack_108e4 = 1.0;
                fVar82 = fVar77;
                do {
                  lVar26 = (ulong)((uint)fVar81 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar81 >> 4) * 8)
                  ;
                  fVar77 = fVar82;
                  if (*(int *)(lVar26 + 0x2c) == 0) {
                    if (*(int *)(lVar26 + 0x34) == 1) {
                      fVar83 = *(float *)(lVar26 + 0x44) - (float)uStack_10448;
                      fVar90 = *(float *)(lVar26 + 0x48) - uStack_10448._4_4_;
                      fVar81 = *(float *)(lVar26 + 0x4c) - (float)uStack_10440;
                      fVar81 = fVar81 * fVar81 + fVar83 * fVar83 + fVar90 * fVar90;
                      if ((((ulong)puStack_107d8 & 1) == 0) &&
                         ((Mission *)(long)*(int *)(lVar26 + 0x980) == pMStack_107e0)) {
                        if (fVar81 < 0.64) {
                          bVar76 = true;
                          fStack_108e4 = 0.12;
                        }
                        else if (fVar81 < fStack_108dc) {
                          fStack_108e0 = fStack_108dc;
                          fStack_108dc = fVar81;
                        }
                      }
                      else if (fVar81 < 4.0) {
                        bVar76 = true;
                        fStack_108e4 = 0.0;
                      }
                      else if (fVar81 < fVar82) {
                        fVar77 = fVar81;
                        fVar78 = fVar82;
                      }
                    }
                  }
                  rglStable_vector<Agent>::next
                            ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)pIStack_108b0);
                  fVar81 = (float)uStack_10848;
                  fVar82 = fVar77;
                } while ((int)(float)uStack_10848 < *(int *)(cur_mission + 8));
                uStack_108d0._0_4_ = 0.2;
                if (((9.0 <= fVar77) && (uStack_108d0._0_4_ = 0.4, 16.0 <= fVar77)) &&
                   (uStack_108d0._0_4_ = 0.6, 36.0 <= fVar77)) {
                  uStack_108d0._0_4_ =
                       (float)(-(uint)(fVar77 < 64.0) & 0x3f4ccccd |
                              ~-(uint)(fVar77 < 64.0) & 0x3f800000);
                }
                fStack_108e8 = fStack_108e4 * (float)uStack_108d0;
                if (!bVar76) goto LAB_0104d883;
              }
              uStack_108d0._0_4_ = 1.0;
              fStack_108dc = 1.0;
              if (((ulong)puStack_107d8 & 0x800) != 0) {
                fVar81 = 0.0;
                if (900.0 < fVar77) {
                  uVar74 = -(uint)(fVar77 - 900.0 < 22500.0);
                  fVar81 = (float)(~uVar74 & 0x46afc800 | (uint)(fVar77 - 900.0) & uVar74);
                }
                fVar77 = 0.0;
                if ((900.0 < fVar78) && (fVar77 = fVar78 - 900.0, 22500.0 <= fVar78 - 900.0)) {
                  fVar77 = 22500.0;
                }
                fStack_108dc = (1.0 - (fVar81 * 0.42) / 22500.0) - (fVar77 * 0.28) / 22500.0;
              }
              fVar77 = (float)FUN_010290f0(*(long *)cur_mission,&uStack_10448);
              fVar77 = (float)uStack_10440 - fVar77;
              fVar78 = (float)uStack_108d0;
              if (((ulong)puStack_107d8 & 2) == 0) {
                if (pMStack_107e0 == (Mission *)0x0) {
                  if ((((ulong)puStack_107d8 & 0x200) != 0) && (fVar77 < 3.0)) {
                    fVar78 = 1.0 - ((3.0 - fVar77) / 3.0) * 0.5;
                  }
                  goto LAB_0104dd7f;
                }
                if (pMStack_107e0 == (Mission *)0x1) {
                  if ((((ulong)puStack_107d8 & 0x400) != 0) && (fVar77 < 3.0)) {
                    fVar78 = 1.0 - ((3.0 - fVar77) / 3.0) * 0.5;
                  }
                  goto LAB_0104df6b;
                }
LAB_0104db01:
                uStack_108d0._0_4_ = 1.0;
                fVar77 = 1.0;
                goto LAB_0104db0c;
              }
              if (0.1 < fVar77) {
                fVar78 = (fVar77 - 0.1) * 0.5;
                if (0.999 <= fVar78) {
                  fVar78 = 0.999;
                }
                fVar78 = 1.0 - fVar78;
              }
              if (pMStack_107e0 == (Mission *)0x0) {
LAB_0104dd7f:
                if (((ulong)puStack_107d8 & 8) != 0) {
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x4584e000);
                  fStack_1085c = ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0x3200)) *
                                 ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0x3200)) +
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0x3204)) *
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0x3204)) +
                                 ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0x3208)) *
                                 ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0x3208));
                  uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x45e1c800);
                  pIVar49 = (Item *)&uStack_10858;
                  if (fStack_1085c < 7225.0) {
                    pIVar49 = (Item *)&fStack_1085c;
                  }
                  if (*(float *)pIVar49 <= 4252.0) {
                    pIVar49 = pIStack_108b0;
                  }
                  uStack_108d0._0_4_ = 1.0 - (7225.0 - *(float *)pIVar49) / 3000.0;
                }
                if (((ulong)puStack_107d8 & 0x40) == 0) {
                  if (((ulong)puStack_107d8 & 0x80) == 0) goto LAB_0104e2fc;
                  uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x451c4000);
                  fStack_1085c = ((float)uStack_10440 - *(float *)(cur_mission + 0x5b78)) *
                                 ((float)uStack_10440 - *(float *)(cur_mission + 0x5b78)) +
                                 ((float)uStack_10448 - *(float *)(cur_mission + 0x5b70)) *
                                 ((float)uStack_10448 - *(float *)(cur_mission + 0x5b70)) +
                                 (uStack_10448._4_4_ - *(float *)(cur_mission + 0x5b74)) *
                                 (uStack_10448._4_4_ - *(float *)(cur_mission + 0x5b74));
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x45afc800);
                  pIVar49 = (Item *)&uStack_10858;
                  if (2500.0 < fStack_1085c) {
                    pIVar49 = (Item *)&fStack_1085c;
                  }
                  if (5625.0 < *(float *)pIVar49 || *(float *)pIVar49 == 5625.0) {
                    pIVar49 = pIStack_108b0;
                  }
                  fVar77 = 1.0 - ((*(float *)pIVar49 - 2500.0) * 0.95) / 3125.0;
                }
                else {
                  uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x451c4000);
                  fStack_1085c = ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0xb08)) *
                                 ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0xb08)) +
                                 ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0xb00)) *
                                 ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0xb00)) +
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0xb04)) *
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0xb04));
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x45c80000);
                  pIVar49 = (Item *)&uStack_10858;
                  if (2500.0 < fStack_1085c) {
                    pIVar49 = (Item *)&fStack_1085c;
                  }
                  if (6400.0 < *(float *)pIVar49 || *(float *)pIVar49 == 6400.0) {
                    pIVar49 = pIStack_108b0;
                  }
                  fVar77 = 1.0 - ((*(float *)pIVar49 - 2500.0) * 0.8) / 3900.0;
                }
              }
              else {
                if (pMStack_107e0 != (Mission *)0x1) goto LAB_0104db01;
LAB_0104df6b:
                if (((ulong)puStack_107d8 & 0x20) == 0) {
                  if (((ulong)puStack_107d8 & 0x10) != 0) {
                    fVar77 = *(float *)(pMStack_108f0 + 0xb04);
                    fVar81 = *(float *)(pMStack_108f0 + 0xb08);
                    fVar82 = *(float *)(pMStack_108f0 + 0xb00);
                    goto LAB_0104dfa8;
                  }
                }
                else {
                  fVar77 = *(float *)(cur_mission + 0x5b74);
                  fVar81 = *(float *)(cur_mission + 0x5b78);
                  fVar82 = *(float *)(cur_mission + 0x5b70);
LAB_0104dfa8:
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x45840800);
                  fStack_1085c = ((float)uStack_10448 - fVar82) * ((float)uStack_10448 - fVar82) +
                                 (uStack_10448._4_4_ - fVar77) * (uStack_10448._4_4_ - fVar77) +
                                 ((float)uStack_10440 - fVar81) * ((float)uStack_10440 - fVar81);
                  uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x45e1c800);
                  pIVar49 = (Item *)&uStack_10858;
                  if (fStack_1085c < 7225.0) {
                    pIVar49 = (Item *)&fStack_1085c;
                  }
                  if (*(float *)pIVar49 <= 4225.0) {
                    pIVar49 = pIStack_108b0;
                  }
                  uStack_108d0._0_4_ = 1.0 - (7225.0 - *(float *)pIVar49) / 3000.0;
                }
                if (((ulong)puStack_107d8 & 0x100) == 0) {
LAB_0104e2fc:
                  fVar77 = 1.0;
                }
                else {
                  uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0x451c4000);
                  fStack_1085c = ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0x3208)) *
                                 ((float)uStack_10440 - *(float *)(pMStack_108f0 + 0x3208)) +
                                 ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0x3200)) *
                                 ((float)uStack_10448 - *(float *)(pMStack_108f0 + 0x3200)) +
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0x3204)) *
                                 (uStack_10448._4_4_ - *(float *)(pMStack_108f0 + 0x3204));
                  uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x45c80000);
                  pIVar49 = (Item *)&uStack_10858;
                  if (2500.0 < fStack_1085c) {
                    pIVar49 = (Item *)&fStack_1085c;
                  }
                  if (6400.0 < *(float *)pIVar49 || *(float *)pIVar49 == 6400.0) {
                    pIVar49 = pIStack_108b0;
                  }
                  fVar77 = 1.0 - ((*(float *)pIVar49 - 2500.0) * 0.8) / 3900.0;
                }
              }
LAB_0104db0c:
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              fVar78 = fVar77 * (float)uStack_108d0 * fStack_108e8 * fStack_108dc * fVar78 *
                       ((1.0 - ((fVar80 - 40.0) / 130.0) * 0.2) -
                       (1.0 - (float)((uint)pppppppuStack_108c0._0_4_ &
                                      -(uint)(pppppppuStack_108c0._0_4_ < 16900.0) |
                                     ~-(uint)(pppppppuStack_108c0._0_4_ < 16900.0) & 0x46840800) /
                              16900.0) * 0.6) *
                       (1.0 - ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1);
              if (fStack_108fc < fVar78) {
                fStack_108fc = fVar78;
                iVar20 = iVar59;
              }
            }
          }
          iVar59 = iVar59 + 1;
        } while (iVar59 != 0x40);
        iStack_10904 = iStack_10904 + 1;
      } while ((iStack_10904 == 2) < (fStack_108fc < 0.2));
      uStack_10848 = (rglQuad *)(long)iVar20;
      set_param(this,param_1,(longlong *)pIStack_108b0);
    }
    break;
  case 0x18c:
    cVar17 = FUN_009dd926((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') &&
       ((pMStack_107e0 == (Mission *)0xffffffffffffffff ||
        (cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff), cVar17 != '\0')))) {
      *(int *)(cur_mission + (long)pMStack_107e8 * 4 + 0x42c) = (int)pMStack_107e0;
    }
    break;
  case 0x18d:
    if (pMStack_107e8 < (Mission *)0x14) {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
        cVar17 = FUN_009de64d(&uStack_10848);
        if (cVar17 == '\0') break;
      }
      *(int *)(cur_mission + (long)pMStack_107e8 * 4 + 0x44c) = (int)pMStack_107e0;
    }
    break;
  case 399:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      *(uint *)(&DAT_03127128 + (long)pMStack_107e8 * 0x103c8) =
           (-(uint)(pMStack_107e0 == (Mission *)0x0) & 0xfffffffe) + 3;
    }
    break;
  case 400:
    if (basic_game._32304_4_ != 3) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        bVar63 = 2 < *(int *)((long)pMStack_107e8 * 0x103c8 + 0x3127128);
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x191:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(short *)(&DAT_03127488 + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x192:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      *(short *)(&DAT_03127488 + (long)pMStack_107e8 * 0x103c8) = (short)pMStack_107e0;
    }
    break;
  case 0x193:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(short *)(&DAT_0312748a + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x194:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      *(short *)(&DAT_0312748a + (long)pMStack_107e8 * 0x103c8) = (short)pMStack_107e0;
    }
    break;
  case 0x195:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(short *)(&DAT_0312748c + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x196:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      *(short *)(&DAT_0312748c + (long)pMStack_107e8 * 0x103c8) = (short)pMStack_107e0;
    }
    break;
  case 0x197:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)*(ushort *)(&DAT_0312748e + (long)pMStack_107e0 * 0x103c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x198:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(byte *)((long)pMStack_107e8 * 0x103c8 + 0x31274d0);
    goto LAB_0102b4be;
  case 0x199:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)(byte)(&DAT_03127318)[(long)pMStack_107e0 * 0x103c8];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x19a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      (&DAT_03127318)[(long)pMStack_107e8 * 0x103c8] = pMStack_107e0 != (Mission *)0x0;
      if ((basic_game._32304_4_ != 1) && (puStack_107d8 != (undefined1 *)0x0)) {
        (&DAT_03127319)[(long)pMStack_107e8 * 0x103c8] = pMStack_107e0 != (Mission *)0x0;
      }
    }
    break;
  case 0x19b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)((uint)*(undefined8 *)(&DAT_03117fb0 + (long)pMStack_107e0 * 0x103c8) &
                            0xffffff);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x19c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)(uint)(&DAT_03127260)[(long)pMStack_107e0 * 0x40f2];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1a4:
    cVar17 = FUN_009dd926((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03117f28)[(long)pMStack_107e0 * 5];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1a5:
    cVar17 = FUN_009dd926((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      (&DAT_03117f28)[(long)pMStack_107e8 * 5] = (int)pMStack_107e0;
    }
    break;
  case 0x1a6:
    cVar17 = FUN_009dd926((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03117f2c)[(long)pMStack_107e0 * 5];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1a7:
    cVar17 = FUN_009dd926((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (-1 < (long)pMStack_107e0)) {
      (&DAT_03117f2c)[(long)pMStack_107e8 * 5] = (int)pMStack_107e0;
    }
    break;
  case 0x1a8:
    cVar17 = FUN_009dd926((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03117f24)[(long)pMStack_107e0 * 5];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1a9:
    cVar17 = FUN_009dd926((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)(int)(&DAT_03117f30)[(long)pMStack_107e0 * 5];
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1aa:
    cVar17 = FUN_009dd926((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      (&DAT_03117f30)[(long)pMStack_107e8 * 5] = (int)pMStack_107e0;
    }
    break;
  case 0x1ab:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x2) {
        cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          if (pMStack_107e8 == (Mission *)0x0) {
            DAT_040f30e8 = (int)pMStack_107e0;
          }
          else {
            DAT_040f30ec = (int)pMStack_107e0;
          }
        }
      }
    }
    break;
  case 0x1ac:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e0 < (Mission *)0x2) {
        uStack_10848 = (rglQuad *)(long)(int)(&DAT_03117f34)[(long)pMStack_107e0 * 5];
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x1ad:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      if (basic_game._32304_4_ - 2 < 2) {
        Network_player::save_picked_up_items_for_next_spawn
                  ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2));
      }
    }
    break;
  case 0x1ae:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de5b2(&DAT_031272fc + (long)pMStack_107e0 * 0x40f2);
      if (cVar17 != '\0') {
        if (basic_game._32304_4_ - 2 < 2) {
          iVar19 = Network_player::get_value_of_original_items
                             ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e0 * 0x40f2));
          uStack_10848 = (rglQuad *)(long)iVar19;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x1af:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0xa) {
        if (basic_game._32304_4_ - 2 < 2) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          bVar63 = Network_player::item_slot_is_picked_up
                             ((Network_player *)(&DAT_03117f78 + (long)pMStack_107e8 * 0x40f2),
                              (int *)&uStack_10848);
          goto LAB_0102b4be;
        }
      }
    }
    break;
  case 0x1b3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      if (*(int *)(&DAT_03127128 + (long)pMStack_107e8 * 0x103c8) < 3) {
        if (pMStack_107e8 != (Mission *)0x0) {
          if (basic_game._32304_4_ - 2 < 2) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
            Multiplayer_data::kick_player_later_with_notification
                      ((Multiplayer_data *)&multiplayer_data,(int *)&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x1b4:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10858);
    if (cVar17 != '\0') {
      if (*(int *)(&DAT_03127128 + (long)pMStack_107e8 * 0x103c8) < 3) {
        if (pMStack_107e8 != (Mission *)0x0) {
          if ((long)pMStack_107e0 < 1) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
            cVar17 = FUN_009de378(&uStack_10848);
            if (cVar17 == '\0') break;
          }
          if (basic_game._32304_4_ - 2 < 2) {
            pIStack_108b0 = (Item *)&uStack_10848;
            uStack_10858._4_4_ = (uint)((ulong)uStack_10858 >> 0x20);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
            uStack_10860._1_3_ = (undefined3)(uStack_10860 >> 8);
            uStack_10860 = CONCAT31(uStack_10860._1_3_,0 < (long)pMStack_107e0);
            lVar26 = (long)pMStack_107e8 * 0x103c8;
            fStack_1085c = (float)(*(uint *)(&DAT_03117fb0 + lVar26) & 0xffffff);
            uStack_10848 = *(rglQuad **)(&DAT_03117fb0 + lVar26);
            Server_network::add_player_to_ban_list
                      ((ulonglong *)&DAT_044de8b0,(int *)pIStack_108b0,(rglString *)&fStack_1085c,
                       (bool *)(&DAT_03127130 + lVar26),(int *)&uStack_10860);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
            Multiplayer_data::kick_player_later_with_notification
                      ((Multiplayer_data *)&multiplayer_data,(int *)pIStack_108b0);
          }
        }
      }
    }
    break;
  case 0x1b5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x103c8;
      if (*(int *)(&DAT_03127128 + lVar26) < 3) {
        if (basic_game._32304_4_ - 2 < 2) {
          if (pMStack_107e8 != (Mission *)0x0) {
            DAT_040f34d0 = (uint)pMStack_107e8;
            DAT_040f34d8 = *(Mission **)(&DAT_03117fb0 + lVar26);
            _DAT_040f34d4 = *(uint *)(&DAT_03117fb0 + lVar26) & 0xffffff;
            rglString::operator=((rglString *)&DAT_040f34e0,(rglString *)(&DAT_03127130 + lVar26));
            DAT_040f3578 = '\x01';
          }
        }
      }
    }
    break;
  case 0x1b6:
    if (DAT_040f3578 != '\0') {
      if (basic_game._32304_4_ - 2 < 2) {
        DAT_040f3578 = '\0';
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffffff);
        uStack_10848 = (rglQuad *)DAT_040f34d8;
        fStack_1085c = (float)CONCAT31(fStack_1085c._1_3_,1);
        Server_network::add_player_to_ban_list
                  ((ulonglong *)&DAT_044de8b0,(int *)&uStack_10848,(rglString *)&DAT_040f34d4,
                   (bool *)&DAT_040f34e0,(int *)&fStack_1085c);
        if (DAT_040f34d0 < 0xfa) {
          if ((&DAT_03117f78)[(long)(int)DAT_040f34d0 * 0x40f2] == 2) {
            Multiplayer_data::kick_player_later_with_notification
                      ((Multiplayer_data *)&multiplayer_data,(int *)&DAT_040f34d0);
          }
        }
      }
    }
    break;
  case 0x1b8:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddb2d((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        DAT_040f30f0 = 1;
        _DAT_040f30d4 = SUB84(puStack_107d8,0);
        DAT_040f30dc = SUB84(pMStack_107e0,0);
        DAT_040f30e4 = SUB84(pMStack_107e8,0);
        if (basic_game._32304_4_ - 2 < 2) {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          DAT_040f30e0 = vc_rand_seed >> 0x10 & 0x7fff;
        }
      }
    }
    break;
  case 0x1bd:
    uStack_10848 = (rglQuad *)(long)DAT_044de7e0;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x1be:
    uStack_10848 = (rglQuad *)(long)DAT_044de7e4;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x1bf:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x2) {
        DAT_044de7ec = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1c0:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)DAT_044de7dc;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1c1:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x5) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
        Server_network::process_server_settings_change_event
                  ((Server_network *)&DAT_044de8b0,&DAT_044de7d4,&network_manager,
                   (int *)&uStack_10848);
      }
    }
    break;
  case 0x1c2:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7c8;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1c3:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x2) {
        DAT_044de7c8 = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1c4:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)DAT_044de7d4;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1c5:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)&DAT_00000004) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
        Server_network::process_server_settings_change_event
                  ((Server_network *)&DAT_044de8b0,(int *)&uStack_10848,&network_manager,
                   &DAT_044de7dc);
      }
    }
    break;
  case 0x1c6:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
      if (cVar17 != '\0') {
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        cVar17 = Basic_game::is_valid_password((Basic_game *)basic_game,(rglString *)&uStack_10448);
        if (cVar17 != '\0') {
          rglString::operator=((rglString *)&DAT_040f3348,(rglString *)&uStack_10448);
        }
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x1c7:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7d8;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1c8:
    if (basic_game._32304_4_ != 0) {
      DAT_044de7d8 = (uint)(pMStack_107e8 != (Mission *)0x0);
    }
    break;
  case 0x1c9:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)network_manager;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1ca:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)&DAT_00000004) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
        Server_network::process_server_settings_change_event
                  ((Server_network *)&DAT_044de8b0,&DAT_044de7d4,(int *)&uStack_10848,&DAT_044de7dc)
        ;
      }
    }
    break;
  case 0x1cb:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
      if (cVar17 != '\0') {
        if (DAT_044de7e0 != 0) {
          String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
          cVar17 = Basic_game::is_valid_username
                             ((Basic_game *)basic_game,(rglString *)&uStack_10448);
          if (cVar17 == '\0') {
            rglString::operator=((rglString *)&DAT_040f3180,"Server");
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uStack_10848 = (rglQuad *)
                           CONCAT44(uStack_10848._4_4_,(vc_rand_seed >> 0x10 & 0x7fff) % 10000);
            rglString::append((rglString *)&DAT_040f3180,(int *)&uStack_10848);
          }
          else {
            rglString::operator=((rglString *)&DAT_040f3180,(rglString *)&uStack_10448);
          }
          rglString::~rglString((rglString *)&uStack_10448);
        }
      }
    }
    break;
  case 0x1cc:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_03117f1c;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1cd:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 + -2 < (Mission *)0xc7) {
        DAT_03117f1c = pMStack_107e8._0_4_;
        DAT_03117f20 = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1ce:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=((rglString *)&DAT_03117e78,(rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x1cf:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7e8;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1d0:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x2) {
        DAT_044de7e8 = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1d1:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7d0;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1d2:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x65) {
        DAT_044de7d0 = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1d3:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7cc;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1d4:
    if (basic_game._32304_4_ != 0) {
      if (pMStack_107e8 < (Mission *)0x65) {
        DAT_044de7cc = pMStack_107e8._0_4_;
      }
    }
    break;
  case 0x1d5:
    if (basic_game._32304_4_ != 0) {
      uStack_10848 = (rglQuad *)(long)(int)DAT_044de7ec;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1d6:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x1058),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x1058) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1d7:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMVar56 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x53d8),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x53d8) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1d8:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x368),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x368) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1d9:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0x8328 + *(long *)(cur_game + 0x14208);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x8278),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x8278) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1da:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0x1c8 + party_templates;
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x1b0),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x1b0) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1db:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x108),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x108) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1dc:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0xd88),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0xd88) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1dd:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0xd28 + item_kinds;
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x210),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x210) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1de:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0x103c8;
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(&DAT_03127368 + lVar26),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(&DAT_03127368 + lVar26) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1df:
    if (pMStack_107e8 < (Mission *)&DAT_00000008) {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (long)pMStack_107e8 * 0x40;
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0._0_4_ + 1);
        Custom_data::ensure_size
                  ((Custom_data *)(cur_mission + lVar26 + 0xc670),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(pMVar56 + lVar26 + 0xc670) + (long)pMVar32 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1e0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x100000) {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0 + 1);
        Custom_data::ensure_size((Custom_data *)(lVar26 + 0x298),(int *)&uStack_10848);
        *(undefined1 **)(*(long *)(lVar26 + 0x298) + (long)pMVar56 * 8) = puStack_107d8;
      }
    }
    break;
  case 0x1ea:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
      lVar26 = *(long *)(lVar40 + 0x1058);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x1060) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1eb:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      if ((ulong)(long)(int)puVar47 <
          (ulong)(*(long *)(lVar26 + 0x53e0) - *(long *)(lVar26 + 0x53d8) >> 3)) {
        uStack_10848 = *(rglQuad **)(*(long *)(lVar26 + 0x53d8) + (long)(int)puVar47 * 8);
      }
      else {
        uStack_10848 = (rglQuad *)0x0;
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1ec:
    cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0xd48 + *(long *)(cur_game + 0x141f8);
      lVar26 = *(long *)(lVar40 + 0x368);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x370) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1ed:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0x8328 + *(long *)(cur_game + 0x14208);
      lVar26 = *(long *)(lVar40 + 0x8278);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x8280) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1ee:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0x1c8 + party_templates;
      lVar26 = *(long *)(lVar40 + 0x1b0);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x1b8) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1ef:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      lVar26 = *(long *)(lVar40 + 0x108);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x110) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1f0:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218);
      lVar26 = *(long *)(lVar40 + 0xd88);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0xd90) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1f1:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (long)pMStack_107e0 * 0xd28 + item_kinds;
      lVar26 = *(long *)(lVar40 + 0x210);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x218) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1f2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      if ((ulong)(long)(int)puStack_107d8 <
          (ulong)(*(long *)(&DAT_03127370 + (long)pMStack_107e0 * 0x103c8) -
                  *(long *)(&DAT_03127368 + (long)pMStack_107e0 * 0x103c8) >> 3)) {
        uStack_10848 = *(rglQuad **)
                        (*(long *)(&DAT_03127368 + (long)pMStack_107e0 * 0x103c8) +
                        (long)(int)puStack_107d8 * 8);
      }
      else {
        uStack_10848 = (rglQuad *)0x0;
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 499:
    if ((pMStack_107e0 < (Mission *)0x8) && (puStack_107d8 < (undefined1 *)0x100000)) {
      if (puStack_107d8 <
          (undefined1 *)
          (*(long *)(cur_mission + (long)pMStack_107e0 * 0x40 + 0xc678) -
           *(long *)(cur_mission + (long)pMStack_107e0 * 0x40 + 0xc670) >> 3)) {
        uStack_10848 = *(rglQuad **)
                        (*(long *)(cur_mission + (long)pMStack_107e0 * 0x40 + 0xc670) +
                        (long)puStack_107d8 * 8);
      }
      else {
        uStack_10848 = (rglQuad *)0x0;
      }
      set_param(this,param_1,&uStack_10848);
    }
    else {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 500:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if ((cVar17 == '\0') || ((undefined1 *)0xfffff < puStack_107d8)) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar40 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
      lVar26 = *(long *)(lVar40 + 0x298);
      uStack_10848 = (rglQuad *)0x0;
      if ((ulong)(long)(int)puStack_107d8 < (ulong)(*(long *)(lVar40 + 0x2a0) - lVar26 >> 3)) {
        uStack_10848 = *(rglQuad **)(lVar26 + (long)(int)puStack_107d8 * 8);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x1fe:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 == '\0') || ((Mission *)0xfffff < pMStack_107e0)) goto LAB_0103118a;
    lVar40 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
    uVar39 = (ulong)(int)pMStack_107e0;
    lVar26 = *(long *)(lVar40 + 0x1058);
    lVar40 = *(long *)(lVar40 + 0x1060);
LAB_01040c09:
    puVar47 = (undefined1 *)0x0;
    if (uVar39 < (ulong)(lVar40 - lVar26 >> 3)) goto LAB_01040c1a;
LAB_01040c1e:
    bVar63 = puStack_107d8 == puVar47;
    goto LAB_0102b4be;
  case 0x1ff:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      uVar39 = (ulong)(int)pMVar56;
      lVar26 = *(long *)(lVar40 + 0x53d8);
      lVar40 = *(long *)(lVar40 + 0x53e0);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x200:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = (long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(lVar40 + 0x368);
      lVar40 = *(long *)(lVar40 + 0x370);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x201:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = (long)pMStack_107e8 * 0x8328 + *(long *)(cur_game + 0x14208);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(lVar40 + 0x8278);
      lVar40 = *(long *)(lVar40 + 0x8280);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x202:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = (long)pMStack_107e8 * 0x1c8 + party_templates;
      lVar26 = *(long *)(lVar40 + 0x1b0);
      lVar40 = *(long *)(lVar40 + 0x1b8);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x203:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(lVar40 + 0x108);
      if (uVar39 < (ulong)(*(long *)(lVar40 + 0x110) - lVar26 >> 3)) goto LAB_01040c1a;
LAB_0104b653:
      puVar47 = (undefined1 *)0x0;
      goto LAB_01040c1e;
    }
    goto LAB_0103118a;
  case 0x204:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = (long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(lVar40 + 0xd88);
      lVar40 = *(long *)(lVar40 + 0xd90);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x205:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = (long)pMStack_107e8 * 0xd28 + item_kinds;
      lVar26 = *(long *)(lVar40 + 0x210);
      lVar40 = *(long *)(lVar40 + 0x218);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x206:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(&DAT_03127368 + (long)pMStack_107e8 * 0x103c8);
      lVar40 = *(long *)(&DAT_03127370 + (long)pMStack_107e8 * 0x103c8);
      goto LAB_01040c09;
    }
    goto LAB_0103118a;
  case 0x207:
    if ((pMStack_107e8 < (Mission *)&DAT_00000008) && (pMStack_107e0 < (Mission *)0x100000)) {
      if ((Mission *)
          (*(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc678) -
           *(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc670) >> 3) <= pMStack_107e0)
      goto LAB_0104b653;
      puVar47 = *(undefined1 **)
                 (*(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc670) +
                 (long)pMStack_107e0 * 8);
      goto LAB_01040c1e;
    }
    goto LAB_0103118a;
  case 0x208:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = *(long *)(lVar40 + 0x298);
      if ((ulong)(*(long *)(lVar40 + 0x2a0) - lVar26 >> 3) <= uVar39) goto LAB_0104b653;
LAB_01040c1a:
      puVar47 = *(undefined1 **)(lVar26 + uVar39 * 8);
      goto LAB_01040c1e;
    }
    goto LAB_0103118a;
  case 0x212:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 == '\0') || ((Mission *)0xfffff < pMStack_107e0)) goto LAB_0103118a;
    lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
    uVar39 = (ulong)(int)pMStack_107e0;
    lVar40 = *(long *)(lVar26 + 0x1058);
    lVar26 = *(long *)(lVar26 + 0x1060);
LAB_01042d23:
    lVar27 = 0;
    if (uVar39 < (ulong)(lVar26 - lVar40 >> 3)) goto LAB_01042d34;
LAB_01042d38:
    bVar63 = (long)puStack_107d8 <= lVar27;
    goto LAB_0102b4be;
  case 0x213:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      uVar39 = (ulong)(int)pMVar56;
      lVar40 = *(long *)(lVar26 + 0x53d8);
      lVar26 = *(long *)(lVar26 + 0x53e0);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x214:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = (long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = *(long *)(lVar26 + 0x368);
      lVar26 = *(long *)(lVar26 + 0x370);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x215:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = (long)pMStack_107e8 * 0x8328 + *(long *)(cur_game + 0x14208);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = *(long *)(lVar26 + 0x8278);
      lVar26 = *(long *)(lVar26 + 0x8280);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x216:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = (long)pMStack_107e8 * 0x1c8 + party_templates;
      lVar40 = *(long *)(lVar26 + 0x1b0);
      lVar26 = *(long *)(lVar26 + 0x1b8);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x217:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = *(long *)(lVar26 + 0x108);
      if ((ulong)(*(long *)(lVar26 + 0x110) - lVar40 >> 3) <= uVar39) {
LAB_01042e09:
        lVar27 = 0;
        goto LAB_01042d38;
      }
LAB_01042d34:
      lVar27 = *(long *)(lVar40 + uVar39 * 8);
      goto LAB_01042d38;
    }
    goto LAB_0103118a;
  case 0x218:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = (long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = *(long *)(lVar26 + 0xd88);
      lVar26 = *(long *)(lVar26 + 0xd90);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x219:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar26 = (long)pMStack_107e8 * 0xd28 + item_kinds;
      lVar40 = *(long *)(lVar26 + 0x210);
      lVar26 = *(long *)(lVar26 + 0x218);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x21a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      if ((ulong)(*(long *)(&DAT_03127370 + (long)pMStack_107e8 * 0x103c8) -
                  *(long *)(&DAT_03127368 + (long)pMStack_107e8 * 0x103c8) >> 3) <=
          (ulong)(long)(int)pMStack_107e0) goto LAB_01042e09;
      lVar27 = *(long *)(*(long *)(&DAT_03127368 + (long)pMStack_107e8 * 0x103c8) +
                        (long)(int)pMStack_107e0 * 8);
      goto LAB_01042d38;
    }
    goto LAB_0103118a;
  case 0x21b:
    if ((pMStack_107e8 < (Mission *)&DAT_00000008) && (pMStack_107e0 < (Mission *)0x100000)) {
      if ((Mission *)
          (*(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc678) -
           *(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc670) >> 3) <= pMStack_107e0)
      goto LAB_01042e09;
      lVar27 = *(long *)(*(long *)(cur_mission + (long)pMStack_107e8 * 0x40 + 0xc670) +
                        (long)pMStack_107e0 * 8);
      goto LAB_01042d38;
    }
    goto LAB_0103118a;
  case 0x21c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if ((cVar17 != '\0') && (pMStack_107e0 < (Mission *)0x100000)) {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      uVar39 = (ulong)(int)pMStack_107e0;
      lVar40 = *(long *)(lVar26 + 0x298);
      lVar26 = *(long *)(lVar26 + 0x2a0);
      goto LAB_01042d23;
    }
    goto LAB_0103118a;
  case 0x239:
    cVar17 = FUN_009ddab1((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10428 = 0x3f800000;
        uStack_10424 = 0;
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffff00000000);
        uStack_10440 = CONCAT44((int)puStack_107d8,0xffffffff);
        uStack_10430 = *(ulong *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8);
        uStack_10438 = *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
        uStack_10448 = (undefined **)(cur_game + 0x19bc0);
        Game_sounds::play_sound_no
                  ((Game_sounds *)&game_sounds,(int)pMStack_107e8._0_4_,
                   (rglSound_properties *)&uStack_10448,(int *)&uStack_10848);
      }
    }
    break;
  case 0x23a:
    cVar17 = FUN_009ddab1((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = FUN_009dd6c2(*param_2);
      if (lVar26 == 0) {
        uStack_10438 = 0;
        uStack_10430 = uStack_10430 & 0xffffffff00000000;
        uStack_10440 = CONCAT44((int)pMStack_107e0,0xffffffff);
        uStack_10428 = 0x3f800000;
        uStack_10424 = 0;
        uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
        uStack_10448 = (undefined **)(cur_game + 0x19bc0);
        Game_sounds::play_sound_no
                  ((Game_sounds *)&game_sounds,(int)pMStack_107e8._0_4_,
                   (rglSound_properties *)&uStack_10448,(int *)&uStack_10848);
      }
      else {
        uStack_10428 = 0x3f800000;
        uStack_10424 = 0;
        uStack_10440 = CONCAT44((int)pMStack_107e0,0xffffffff);
        uStack_10430 = *(ulong *)(lVar26 + 0xa0);
        uStack_10438 = *(undefined8 *)(lVar26 + 0x98);
        uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
        uStack_10448 = (undefined **)(cur_game + 0x19bc0);
        Game_sounds::play_sound_no
                  ((Game_sounds *)&game_sounds,(int)pMStack_107e8._0_4_,
                   (rglSound_properties *)&uStack_10448,(int *)&uStack_10848);
      }
    }
    break;
  case 0x23b:
    cVar17 = FUN_009de42f((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x3) {
        rgl_sound_manager._112_4_ = SUB84(pMStack_107e0,0);
        rgl_sound_manager._108_4_ = SUB84(pMStack_107e8,0);
      }
    }
    break;
  case 0x23c:
    cVar17 = FUN_009de42f((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      rgl_sound_manager._116_4_ = SUB84(pMStack_107e8,0);
    }
    break;
  case 0x23d:
    rglSound_manager::set_mood((rglSound_manager *)rgl_sound_manager,(int)pMStack_107e8._0_4_);
    break;
  case 0x23e:
    rgl_sound_manager._5084_4_ = pMStack_107e8._0_4_;
    break;
  case 0x243:
    rglSound_manager::stop_all_sounds
              ((rglSound_manager *)rgl_sound_manager,pMStack_107e8 != (Mission *)0x0);
    break;
  case 0x249:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x19bc0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x24a:
    if (-1 < (long)pMStack_107e8) {
      rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x29e:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
        puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
      }
    }
    break;
  case 0x29f:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
      *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
      *(undefined4 *)(basic_game + lVar26 + 4) = 0;
      *(undefined4 *)(basic_game + lVar26 + 8) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
      *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
      *(undefined4 *)(basic_game + lVar26 + 0x30) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x34) = 0;
      *(undefined4 *)(basic_game + lVar26 + 0x38) = 0;
    }
    break;
  case 0x2a0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      pGVar54 = cur_game + 0x164a0;
      puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
      for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
        *puVar37 = *(undefined4 *)pGVar54;
        pGVar54 = pGVar54 + (ulong)bVar63 * -8 + 4;
        puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
      }
    }
    break;
  case 0x2a3:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        rglMatrix_frame::transform_to_local((rglMatrix_frame *)&uStack_10448);
        rglMat3::ortogonalize((rglMat3 *)&uStack_10448);
        fVar77 = (float)(int)basic_game._2056_4_;
        fVar78 = atan2f(-(float)uStack_10438,uStack_10438._4_4_);
        uStack_10848 = (rglQuad *)(long)(int)(fVar78 * fVar77 * 57.295776);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x2a5:
    if (cur_mission != (Mission *)0x0) {
      if (*(long *)cur_mission != 0) {
        cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
        if (cVar17 != '\0') {
          cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
          if (cVar17 != '\0') {
            iVar19 = rglScene::check_point_can_see_point
                               (*(rglScene **)cur_mission,
                                (rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0),
                                (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0),
                                100000.0,(rglBody_part **)0x0);
            bVar63 = iVar19 != 0;
            goto LAB_0102b4be;
          }
        }
      }
    }
    break;
  case 0x2a8:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = (long)puStack_107d8 * 0x40;
      lVar40 = (long)pMStack_107e0 * 0x40;
      fVar78 = sqrtf((*(float *)(basic_game + lVar40 + 0xcf8) -
                     *(float *)(basic_game + lVar26 + 0xcf8)) *
                     (*(float *)(basic_game + lVar40 + 0xcf8) -
                     *(float *)(basic_game + lVar26 + 0xcf8)) +
                     (*(float *)(basic_game + lVar40 + 0xcf4) -
                     *(float *)(basic_game + lVar26 + 0xcf4)) *
                     (*(float *)(basic_game + lVar40 + 0xcf4) -
                     *(float *)(basic_game + lVar26 + 0xcf4)) +
                     (*(float *)(basic_game + lVar40 + 0xcf0) -
                     *(float *)(basic_game + lVar26 + 0xcf0)) *
                     (*(float *)(basic_game + lVar40 + 0xcf0) -
                     *(float *)(basic_game + lVar26 + 0xcf0)));
      uStack_10848 = (rglQuad *)(long)(fVar78 * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2a9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = (long)puStack_107d8 * 0x40;
      lVar40 = (long)pMStack_107e0 * 0x40;
      fVar78 = sqrtf((*(float *)(basic_game + lVar40 + 0xcf8) -
                     *(float *)(basic_game + lVar26 + 0xcf8)) *
                     (*(float *)(basic_game + lVar40 + 0xcf8) -
                     *(float *)(basic_game + lVar26 + 0xcf8)) +
                     (*(float *)(basic_game + lVar40 + 0xcf4) -
                     *(float *)(basic_game + lVar26 + 0xcf4)) *
                     (*(float *)(basic_game + lVar40 + 0xcf4) -
                     *(float *)(basic_game + lVar26 + 0xcf4)) +
                     (*(float *)(basic_game + lVar40 + 0xcf0) -
                     *(float *)(basic_game + lVar26 + 0xcf0)) *
                     (*(float *)(basic_game + lVar40 + 0xcf0) -
                     *(float *)(basic_game + lVar26 + 0xcf0)));
      uStack_10848 = (rglQuad *)(long)fVar78;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2aa:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = (long)puStack_107d8 * 0x40;
      lVar40 = (long)pMStack_107e0 * 0x40;
      uStack_10848 = (rglQuad *)
                     (long)(((*(float *)(basic_game + lVar40 + 0xcf8) -
                             *(float *)(basic_game + lVar26 + 0xcf8)) *
                             (*(float *)(basic_game + lVar40 + 0xcf8) -
                             *(float *)(basic_game + lVar26 + 0xcf8)) +
                            (*(float *)(basic_game + lVar40 + 0xcf4) -
                            *(float *)(basic_game + lVar26 + 0xcf4)) *
                            (*(float *)(basic_game + lVar40 + 0xcf4) -
                            *(float *)(basic_game + lVar26 + 0xcf4)) +
                            (*(float *)(basic_game + lVar40 + 0xcf0) -
                            *(float *)(basic_game + lVar26 + 0xcf0)) *
                            (*(float *)(basic_game + lVar40 + 0xcf0) -
                            *(float *)(basic_game + lVar26 + 0xcf0))) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2ab:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = (long)puStack_107d8 * 0x40;
      lVar40 = (long)pMStack_107e0 * 0x40;
      uStack_10848 = (rglQuad *)
                     (long)((*(float *)(basic_game + lVar40 + 0xcf8) -
                            *(float *)(basic_game + lVar26 + 0xcf8)) *
                            (*(float *)(basic_game + lVar40 + 0xcf8) -
                            *(float *)(basic_game + lVar26 + 0xcf8)) +
                           (*(float *)(basic_game + lVar40 + 0xcf4) -
                           *(float *)(basic_game + lVar26 + 0xcf4)) *
                           (*(float *)(basic_game + lVar40 + 0xcf4) -
                           *(float *)(basic_game + lVar26 + 0xcf4)) +
                           (*(float *)(basic_game + lVar40 + 0xcf0) -
                           *(float *)(basic_game + lVar26 + 0xcf0)) *
                           (*(float *)(basic_game + lVar40 + 0xcf0) -
                           *(float *)(basic_game + lVar26 + 0xcf0)));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2ac:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff), cVar17 == '\0'))
    goto LAB_0103118a;
    lVar26 = (long)pMStack_107e8 * 0x40;
    lVar40 = (long)pMStack_107e0 * 0x40;
    bVar63 = (*(float *)(lVar26 + 0x40f6858) - *(float *)(basic_game + lVar40 + 0xcf8)) *
             *(float *)(basic_game + lVar40 + 0xcd8) +
             *(float *)(basic_game + lVar40 + 0xcd0) *
             (*(float *)(lVar26 + 0x40f6850) - *(float *)(basic_game + lVar40 + 0xcf0)) +
             (*(float *)(lVar26 + 0x40f6854) - *(float *)(basic_game + lVar40 + 0xcf4)) *
             *(float *)(basic_game + lVar40 + 0xcd4) < 0.0;
    goto LAB_0102b4be;
  case 0x2ad:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if ((cVar17 == '\0') ||
       (cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      uStack_10848 = (rglQuad *)
                     (long)((*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) -
                            *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf8)) *
                           (*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) -
                           *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf8)) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2ae:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          lVar26 = (long)pMStack_107e8 * 0x40;
          rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&uStack_108a8);
          prVar67 = (rglMatrix_frame *)&uStack_108a8;
          puVar37 = (undefined4 *)(basic_game + lVar26 + 0xcc0);
          for (lVar40 = 0x10; lVar40 != 0; lVar40 = lVar40 + -1) {
            *puVar37 = *(undefined4 *)prVar67;
            prVar67 = prVar67 + (ulong)bVar63 * -8 + 4;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          }
        }
      }
    }
    break;
  case 0x2af:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          lVar26 = (long)pMStack_107e8 * 0x40;
          rglMatrix_frame::transform_to_local((rglMatrix_frame *)&uStack_108a8);
          prVar67 = (rglMatrix_frame *)&uStack_108a8;
          puVar37 = (undefined4 *)(basic_game + lVar26 + 0xcc0);
          for (lVar40 = 0x10; lVar40 != 0; lVar40 = lVar40 + -1) {
            *puVar37 = *(undefined4 *)prVar67;
            prVar67 = prVar67 + (ulong)bVar63 * -8 + 4;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          }
        }
      }
    }
    break;
  case 0x2b0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
        puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
        for (lVar26 = 0xc; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
      }
    }
    break;
  case 0x2b1:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uVar25 = *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8);
        *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) =
             *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
        *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) = uVar25;
      }
    }
    break;
  case 0x2b2:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 == (undefined1 *)0x0) {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        fVar78 = *(float *)(basic_game + lVar26 + 4);
        lVar40 = (long)pMStack_107e8 * 0x40;
        fVar80 = (float)(long)pMStack_107e0 * 0.01;
        fVar77 = *(float *)(basic_game + lVar26);
        *(float *)(basic_game + lVar40 + 0xcf8) =
             *(float *)(basic_game + lVar26 + 8) * fVar80 + *(float *)(basic_game + lVar40 + 0xcf8);
        *(float *)(basic_game + lVar40 + 0xcf4) =
             fVar78 * fVar80 + *(float *)(basic_game + lVar40 + 0xcf4);
        *(float *)(basic_game + lVar40 + 0xcf0) =
             fVar80 * fVar77 + *(float *)(basic_game + lVar40 + 0xcf0);
      }
      else {
        *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) =
             (float)(long)pMStack_107e0 * 0.01 +
             *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0);
      }
    }
    break;
  case 0x2b3:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 == (undefined1 *)0x0) {
        lVar26 = (long)pMStack_107e8 * 0x40;
        fVar78 = (float)(long)pMStack_107e0 * 0.01;
        *(float *)(basic_game + lVar26 + 0xcf8) =
             *(float *)(basic_game + lVar26 + 0xcd8) * fVar78 +
             *(float *)(basic_game + lVar26 + 0xcf8);
        *(float *)(basic_game + lVar26 + 0xcf4) =
             *(float *)(basic_game + lVar26 + 0xcd4) * fVar78 +
             *(float *)(basic_game + lVar26 + 0xcf4);
        *(float *)(basic_game + lVar26 + 0xcf0) =
             fVar78 * *(float *)(basic_game + lVar26 + 0xcd0) +
             *(float *)(basic_game + lVar26 + 0xcf0);
      }
      else {
        *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf4) =
             (float)(long)pMStack_107e0 * 0.01 +
             *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf4);
      }
    }
    break;
  case 0x2b4:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 == (undefined1 *)0x0) {
        lVar26 = (long)pMStack_107e8 * 0x40;
        fVar78 = (float)(long)pMStack_107e0 * 0.01;
        *(float *)(basic_game + lVar26 + 0xcf8) =
             *(float *)(basic_game + lVar26 + 0xce8) * fVar78 +
             *(float *)(basic_game + lVar26 + 0xcf8);
        *(float *)(basic_game + lVar26 + 0xcf4) =
             *(float *)(basic_game + lVar26 + 0xce4) * fVar78 +
             *(float *)(basic_game + lVar26 + 0xcf4);
        *(float *)(basic_game + lVar26 + 0xcf0) =
             fVar78 * *(float *)(basic_game + lVar26 + 0xce0) +
             *(float *)(basic_game + lVar26 + 0xcf0);
      }
      else {
        *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) =
             (float)(long)pMStack_107e0 * 0.01 +
             *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8);
      }
    }
    break;
  case 0x2b5:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0 * 0.017453292);
      rglMat3::rotate_about_side
                ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),(float *)&uStack_10848
                );
    }
    break;
  case 0x2b6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0 * 0.017453292);
      rglMat3::rotate_about_forward
                ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),(float *)&uStack_10848
                );
    }
    break;
  case 0x2b7:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0 * 0.017453292);
      if (puStack_107d8 == (undefined1 *)0x0) {
        rglMat3::rotate_about_up
                  ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),
                   (float *)&uStack_10848);
      }
      else {
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),
                   (float)(long)pMStack_107e0 * 0.017453292);
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcd0),(float)uStack_10848)
        ;
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xce0),(float)uStack_10848)
        ;
      }
    }
    break;
  case 0x2b8:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2b9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf4);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2ba:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 699:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 700:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf4) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x2bd:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x2c0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = ((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_) * 0.017453292;
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
      if (puStack_107d8 == (undefined1 *)0x0) {
        rglMat3::rotate_about_up
                  ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),
                   (float *)&uStack_10848);
      }
      else {
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),fVar78);
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcd0),(float)uStack_10848)
        ;
        rglVec3::rotate_around_z
                  ((rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xce0),(float)uStack_10848)
        ;
      }
    }
    break;
  case 0x2c1:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2c2:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcd4);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2c3:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar77 = (float)(int)basic_game._2056_4_;
      fVar78 = *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xce8);
      fVar80 = floorf(fVar77 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar80;
      if (0.5 < fVar77 * fVar78 - fVar80) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar80 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2c4:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     CONCAT44(uStack_10848._4_4_,
                              ((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_) *
                              0.017453292);
      rglMat3::rotate_about_side
                ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),(float *)&uStack_10848
                );
    }
    break;
  case 0x2c5:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)
                       CONCAT44(uStack_10848._4_4_,
                                ((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_) *
                                0.017453292);
        rglMat3::rotate_about_forward
                  ((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),
                   (float *)&uStack_10848);
      }
    }
    break;
  case 0x2c6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = atan2f(-*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcd0),
                      *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcd4));
      fVar77 = floorf(fVar78 / 0.017453292);
      uStack_10848 = (rglQuad *)
                     ((long)((long)fVar77 + 0x168 + (ulong)(0.5 < fVar78 / 0.017453292 - fVar77)) %
                     0x168);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2c7:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = (float)rglVec3::normalize((rglVec3 *)
                                         (basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
      fVar80 = (float)(int)basic_game._2056_4_;
      fVar77 = floorf(fVar80 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar77;
      if (0.5 < fVar80 * fVar78 - fVar77) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2c8:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e0 * 0x40;
      fVar78 = *(float *)(basic_game + lVar26 + 0xcd0);
      fVar77 = *(float *)(basic_game + lVar26 + 0xcd4);
      if (*(float *)(basic_game + lVar26 + 0xce8) <= 0.0) {
        fVar78 = sqrtf(fVar77 * fVar77 + fVar78 * fVar78);
        fVar78 = atan2f(-fVar78,*(float *)(basic_game + lVar26 + 0xcd8));
        fVar78 = (3.1415927 - (fVar78 + 1.5707964)) / 0.017453292;
        fVar77 = floorf(fVar78);
        uStack_10848 = (rglQuad *)
                       ((long)((long)fVar77 + 0x168 + (ulong)(0.5 < fVar78 - fVar77)) % 0x168);
        set_param(this,param_1,&uStack_10848);
      }
      else {
        fVar78 = sqrtf(fVar77 * fVar77 + fVar78 * fVar78);
        fVar78 = atan2f(-fVar78,*(float *)(basic_game + lVar26 + 0xcd8));
        fVar78 = (fVar78 + 1.5707964) / 0.017453292;
        fVar77 = floorf(fVar78);
        uStack_10848 = (rglQuad *)
                       ((long)((long)fVar77 + 0x168 + (ulong)(0.5 < fVar78 - fVar77)) % 0x168);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x2c9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)(pMStack_107e0 + 0x33) * 0x40;
      fVar78 = *(float *)(basic_game + lVar26 + 4) * *(float *)(basic_game + lVar26 + 4) +
               *(float *)(basic_game + lVar26) * *(float *)(basic_game + lVar26);
      if (*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xce8) <= 0.0) {
        fVar78 = sqrtf(fVar78);
        fVar78 = atan2f(fVar78,*(float *)(basic_game + lVar26 + 8));
        fVar78 = ((3.1415927 - fVar78) + 1.5707964) / 0.017453292;
        fVar77 = floorf(fVar78);
        uStack_10848 = (rglQuad *)
                       ((long)((long)fVar77 + 0x168 + (ulong)(0.5 < fVar78 - fVar77)) % 0x168);
        set_param(this,param_1,&uStack_10848);
      }
      else {
        fVar78 = sqrtf(fVar78);
        fVar78 = atan2f(fVar78,*(float *)(basic_game + lVar26 + 8));
        fVar78 = (fVar78 - 1.5707964) / 0.017453292;
        fVar77 = floorf(fVar78);
        uStack_10848 = (rglQuad *)
                       ((long)((long)fVar77 + 0x168 + (ulong)(0.5 < fVar78 - fVar77)) % 0x168);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x2ca:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x2cb:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcd4) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x2cc:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xce8) =
           (float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x2d0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
            (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
          lVar26 = DAT_040f40b0;
          if (DAT_040f40b0 == DAT_040f40b8) {
            lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
          }
          if (*(int *)(lVar26 + -4) == 10) {
            uVar25 = rglScene_widget::get_screen_pos_from_world_pos
                               (*(rglScene_widget **)(DAT_040f3fd0 + 0x170),
                                (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
            *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) = uVar25;
            *(undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) = 0;
          }
        }
      }
    }
    break;
  case 0x2d1:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
            (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
          if (DAT_040f40b0 == DAT_040f40b8) {
            iVar19 = *(int *)(*(long *)(DAT_040f40c8 + -8) + 0x1fc);
            lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
          }
          else {
            iVar19 = *(int *)(DAT_040f40b0 + -4);
            lVar26 = DAT_040f40b0;
          }
          if (iVar19 == 10) {
            rglScene_widget::translate_mouse
                      (*(rglScene_widget **)(DAT_040f3fd0 + 0x170),
                       (rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0),
                       (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
          }
          else if (*(int *)(lVar26 + -4) == 6) {
            rglScene_widget::translate_mouse
                      (*(rglScene_widget **)(DAT_040f3fb0 + 0x158),
                       (rglVec3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0),
                       (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
          }
        }
      }
    }
    break;
  case 0x2f9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x40;
      if (*(float *)(cur_mission + 0xd780) <= *(float *)(basic_game + lVar26 + 0xcf0)) {
        if (*(float *)(basic_game + lVar26 + 0xcf0) < *(float *)(cur_mission + 0xd788)) {
          if (*(float *)(cur_mission + 0xd784) <= *(float *)(basic_game + lVar26 + 0xcf4)) {
            if (*(float *)(basic_game + lVar26 + 0xcf4) < *(float *)(cur_mission + 0xd78c)) {
              rglScene::get_ground_height_at
                        (*(rglScene **)cur_mission,(rglVec3 *)(basic_game + lVar26 + 0xcf0),
                         (float *)&uStack_10858,(rglQuad **)&uStack_10848);
              *(float *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) = (float)uStack_10858;
            }
          }
        }
      }
    }
    break;
  case 0x2fa:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = (float)FUN_010290f0(*(long *)cur_mission,(long)pMStack_107e0 * 0x40 + 0x40f6850);
      fVar77 = (*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) - fVar78) *
               (float)(int)basic_game._2056_4_;
      fVar78 = floorf(fVar77);
      uStack_10848 = (rglQuad *)(long)fVar78;
      if (0.5 < fVar77 - fVar78) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar78 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x2fb:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      rglScene::get_ground_height_at
                (*(rglScene **)cur_mission,
                 (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0),(float *)&uStack_10858
                 ,(rglQuad **)&uStack_10848);
      fVar77 = (*(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) - (float)uStack_10858) *
               (float)(int)basic_game._2056_4_;
      fVar78 = floorf(fVar77);
      uStack_10848 = (rglQuad *)(long)fVar78;
      if (0.5 < fVar77 - fVar78) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar78 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x366:
    cVar17 = FUN_009dd997((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44((int)pMStack_107e8,0xf);
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818)
                 ,(Window_change_info *)&uStack_10848);
    }
    break;
  case 0x367:
    if (*param_2 == 8) {
      cVar17 = FUN_009dd997((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)(cur_game + 0x770) = (int)pMStack_107e8;
      }
    }
    break;
  case 0x368:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      *(float *)(cur_presentation_container + 0x30) = (float)(long)pMStack_107e8 * 0.01;
    }
    break;
  case 0x369:
    cVar17 = FUN_009dd997((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    lVar26 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    if (*(int *)(lVar26 + -4) == 10) {
      plVar42 = *(long **)(DAT_040f3fd0 + 0x158);
      lVar26 = *(long *)(DAT_040f3fd0 + 0x160) - (long)plVar42 >> 3;
      if (lVar26 != 0) {
        if ((Mission *)(long)*(int *)(*plVar42 + 0x18) != pMStack_107e8) {
          lVar40 = 1;
          do {
            if (lVar26 == lVar40) goto LAB_0103118a;
            plVar2 = plVar42 + lVar40;
            lVar40 = lVar40 + 1;
          } while ((Mission *)(long)*(int *)(*plVar2 + 0x18) != pMStack_107e8);
        }
        break;
      }
    }
    else if (cur_presentation_container != (Presentation_container *)0x0) {
      bVar63 = (Mission *)(long)*(int *)(cur_presentation_container + 0x18) == pMStack_107e8;
      goto LAB_0102b4be;
    }
    goto LAB_0103118a;
  case 0x370:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      puVar47 = puStack_107d8;
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        pPVar13 = cur_presentation_container;
        iVar19 = Presentation_container::add_text_object_aux
                           (cur_presentation_container,(rglString *)&uStack_10448,(int)puVar47);
        if (*(int *)(pPVar13 + 0x40) < 0) {
          (**(code **)(**(long **)(pPVar13 + 0x38) + 0x1e8))
                    (*(long **)(pPVar13 + 0x38),*(undefined8 *)(*(long *)pPVar13 + (long)iVar19 * 8)
                    );
        }
        else {
          plVar42 = *(long **)(*(long *)(*(long *)pPVar13 + (long)*(int *)(pPVar13 + 0x40) * 8) +
                              0x830);
          (**(code **)(*plVar42 + 0x1e8))
                    (plVar42,*(undefined8 *)(*(long *)pPVar13 + (long)iVar19 * 8));
        }
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x371:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      cVar17 = FUN_009dddce((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Presentation_container::add_mesh_object
                           (cur_presentation_container,(int)pMStack_107e0._0_4_);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x372:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      puVar47 = puStack_107d8;
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        iVar19 = Presentation_container::add_button_object
                           (cur_presentation_container,(rglString *)&uStack_10448,(int)puVar47);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x373:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      cVar17 = FUN_009dddce((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009dddce((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          iVar19 = Presentation_container::add_image_button_object
                             (cur_presentation_container,(int)pMStack_107e0._0_4_,
                              (uint)puStack_107d8);
          uStack_10848 = (rglQuad *)(long)iVar19;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x374:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_slider_object
                         (cur_presentation_container,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x375:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_fill_slider_object
                         (cur_presentation_container,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x376:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_combo_button_object(cur_presentation_container);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x377:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_text_box_object(cur_presentation_container);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x378:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      cVar17 = FUN_009dddce((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009dddce((ulong)puStack_107d8 & 0xffffffff);
        pPVar13 = cur_presentation_container;
        if (cVar17 != '\0') {
          iVar19 = Presentation_container::add_image_button_object
                             (cur_presentation_container,(int)pMStack_107e0._0_4_,
                              (uint)puStack_107d8);
          uStack_10848 = (rglQuad *)(long)iVar19;
          *(undefined4 *)(*(long *)(*(long *)pPVar13 + (long)uStack_10848 * 8) + 0x31c) = 1;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x379:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_text_box_simple_object(cur_presentation_container);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x37a:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
        rglString::~rglString((rglString *)&uStack_10448);
        Presentation_container::set_object_text
                  (cur_presentation_container,(int)pMStack_107e8._0_4_,
                   (rglString *)apppppppuStack_104e8);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x37b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_color
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(uint)pMStack_107e0._0_4_);
    }
    break;
  case 0x37c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_alpha
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(uint)pMStack_107e0._0_4_);
    }
    break;
  case 0x37d:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_hilight_color
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(uint)pMStack_107e0._0_4_);
    }
    break;
  case 0x37e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_hilight_alpha
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(uint)pMStack_107e0._0_4_);
    }
    break;
  case 0x37f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Presentation_container::set_object_size
                  (cur_presentation_container,(int)pMStack_107e8._0_4_,
                   (rglVec2 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
      }
    }
    break;
  case 0x380:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Presentation_container::set_object_position
                  (cur_presentation_container,(int)pMStack_107e8._0_4_,
                   (rglVec2 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
      }
    }
    break;
  case 0x381:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_value
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
    }
    break;
  case 0x382:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_boundaries
                (cur_presentation_container,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                 (uint)puStack_107d8);
    }
    break;
  case 899:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e0 * 0x40;
      lVar40 = (long)(int)pMStack_107e8._0_4_;
      plVar42 = *(long **)(*(long *)cur_presentation_container + lVar40 * 8);
      iVar19 = (**(code **)(*plVar42 + 0x1d8))(plVar42);
      if (iVar19 == 8) {
        rglScrollable_widget::presentation_set_scroll_area_size
                  (*(rglScrollable_widget **)(*(long *)pPVar13 + lVar40 * 8),
                   (rglVec2 *)(basic_game + lVar26 + 0xcf0));
        plVar42 = *(long **)(*(long *)(*(long *)(*(long *)pPVar13 + lVar40 * 8) + 0x2e8) + 0x2e8);
        iVar19 = (**(code **)(*plVar42 + 0x1d8))(plVar42);
        if (iVar19 == 8) {
          rglScrollable_widget::do_updates_for_size_change
                    (*(rglScrollable_widget **)
                      (*(long *)(*(long *)(*(long *)pPVar13 + lVar40 * 8) + 0x2e8) + 0x2e8));
        }
      }
    }
    break;
  case 900:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      Presentation_container::set_object_mesh_rotation
                (cur_presentation_container,(int)pMStack_107e8._0_4_,
                 basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
    }
    break;
  case 0x385:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        Presentation_container::add_object_item
                  (cur_presentation_container,(int)pMStack_107e8._0_4_,(rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x386:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      plVar42 = *(long **)(*(long *)cur_presentation_container + (long)(int)pMStack_107e8._0_4_ * 8)
      ;
      (**(code **)(*plVar42 + 0x50))(plVar42,(ulong)puStack_107d8 & 0xffffffff);
      fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
               100000.0 + fVar78 / 1000.0 + 1.0;
      fVar78 = *(float *)(pPVar13 + 0x30);
      if (*(float *)(pPVar13 + 0x30) <= fVar77) {
        fVar78 = fVar77;
      }
      *(float *)(pPVar13 + 0x30) = fVar78;
    }
    break;
  case 0x387:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      plVar42 = *(long **)(*(long *)cur_presentation_container + (long)(int)pMStack_107e8._0_4_ * 8)
      ;
      (**(code **)(*plVar42 + 0x58))(plVar42,(uint)puStack_107d8 << 0x18);
      fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
               100000.0 + fVar78 / 1000.0 + 1.0;
      fVar78 = *(float *)(pPVar13 + 0x30);
      if (*(float *)(pPVar13 + 0x30) <= fVar77) {
        fVar78 = fVar77;
      }
      *(float *)(pPVar13 + 0x30) = fVar78;
    }
    break;
  case 0x388:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      plVar42 = *(long **)(*(long *)cur_presentation_container + (long)(int)pMStack_107e8._0_4_ * 8)
      ;
      (**(code **)(*plVar42 + 0x60))(plVar42,(ulong)puStack_107d8 & 0xffffffff);
      fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
               100000.0 + fVar78 / 1000.0 + 1.0;
      fVar78 = *(float *)(pPVar13 + 0x30);
      if (*(float *)(pPVar13 + 0x30) <= fVar77) {
        fVar78 = fVar77;
      }
      *(float *)(pPVar13 + 0x30) = fVar78;
    }
    break;
  case 0x389:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      plVar42 = *(long **)(*(long *)cur_presentation_container + (long)(int)pMStack_107e8._0_4_ * 8)
      ;
      (**(code **)(*plVar42 + 0x68))(plVar42,(uint)puStack_107d8 << 0x18);
      fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
               100000.0 + fVar78 / 1000.0 + 1.0;
      fVar78 = *(float *)(pPVar13 + 0x30);
      if (*(float *)(pPVar13 + 0x30) <= fVar77) {
        fVar78 = fVar77;
      }
      *(float *)(pPVar13 + 0x30) = fVar78;
    }
    break;
  case 0x38a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      pPVar13 = cur_presentation_container;
      if (cVar17 != '\0') {
        fVar78 = (float)(long)pMStack_107e0;
        plVar42 = *(long **)(*(long *)cur_presentation_container +
                            (long)(int)pMStack_107e8._0_4_ * 8);
        (**(code **)(*plVar42 + 0x70))(plVar42,(long)puStack_107d8 * 0x40 + 0x40f6850);
        fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
                 100000.0 + fVar78 / 1000.0 + 1.0;
        fVar78 = *(float *)(pPVar13 + 0x30);
        if (*(float *)(pPVar13 + 0x30) <= fVar77) {
          fVar78 = fVar77;
        }
        *(float *)(pPVar13 + 0x30) = fVar78;
      }
    }
    break;
  case 0x38b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      pPVar13 = cur_presentation_container;
      if (cVar17 != '\0') {
        fVar78 = (float)(long)pMStack_107e0;
        plVar42 = *(long **)(*(long *)cur_presentation_container +
                            (long)(int)pMStack_107e8._0_4_ * 8);
        (**(code **)(*plVar42 + 0x78))(plVar42,(long)puStack_107d8 * 0x40 + 0x40f6850);
        fVar77 = (float)((&rgl_cur_msec)[*(int *)(pPVar13 + 0x20)] - *(long *)(pPVar13 + 0x28)) /
                 100000.0 + fVar78 / 1000.0 + 1.0;
        fVar78 = *(float *)(pPVar13 + 0x30);
        if (*(float *)(pPVar13 + 0x30) <= fVar77) {
          fVar78 = fVar77;
        }
        *(float *)(pPVar13 + 0x30) = fVar78;
      }
    }
    break;
  case 0x38c:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        cVar17 = FUN_009dddce((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 == '\0') break;
      }
      cVar17 = FUN_009de4c2((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Presentation_container::add_image_button_object_with_tableau_material
                           (cur_presentation_container,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,
                            (int)uStack_107d0);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x38d:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        cVar17 = FUN_009dddce((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 == '\0') break;
      }
      cVar17 = FUN_009de4c2((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Presentation_container::add_mesh_object_with_tableau_material
                           (cur_presentation_container,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,
                            (int)uStack_107d0);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x38e:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        iVar19 = Presentation_container::add_game_button_object
                           (cur_presentation_container,(rglString *)&uStack_10448);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x38f:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        iVar19 = Presentation_container::add_in_game_button_object
                           (cur_presentation_container,(rglString *)&uStack_10448);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x390:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_number_box_object
                         (cur_presentation_container,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x391:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_listbox_object(cur_presentation_container);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x392:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Presentation_container::add_mesh_object_with_item_id
                           (cur_presentation_container,(int)pMStack_107e0._0_4_);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x393:
    if (pMStack_107e8 != (Mission *)0xffffffffffffffff) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de402(&uStack_10848);
      if (cVar17 == '\0') break;
    }
    *(int *)(cur_presentation_container + 0x40) = (int)pMStack_107e8;
    break;
  case 0x394:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = *(long *)(*(long *)cur_presentation_container + (long)(int)pMStack_107e0._0_4_ * 8)
        ;
        uVar21 = *(undefined4 *)(lVar26 + 0x1a8);
        lVar40 = (long)pMStack_107e8 * 0x40;
        *(undefined4 *)(basic_game + lVar40 + 0xcf0) = *(undefined4 *)(lVar26 + 0x1a4);
        *(undefined4 *)(basic_game + lVar40 + 0xcf8) = 0;
        *(undefined4 *)(basic_game + lVar40 + 0xcf4) = uVar21;
      }
    }
    break;
  case 0x395:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      plVar42 = *(long **)(*(long *)cur_presentation_container + (long)(int)pMStack_107e8 * 8);
      lVar26 = *plVar42;
      if (pMStack_107e0._0_4_ == 0.0) {
        (**(code **)(lVar26 + 0x1b8))();
      }
      else {
        (**(code **)(lVar26 + 0x1c0))(plVar42);
      }
    }
    break;
  case 0x396:
    if (cur_presentation_container != (Presentation_container *)0x0) {
      iVar19 = Presentation_container::add_combo_label_object(cur_presentation_container);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x397:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
      Presentation_container::object_obtain_focus(cur_presentation_container,(int *)&uStack_10848);
    }
    break;
  case 0x398:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
        rglString::~rglString((rglString *)&uStack_10448);
        Presentation_container::set_object_tooltip
                  (cur_presentation_container,(int)pMStack_107e8._0_4_,
                   (rglString *)apppppppuStack_104e8);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x399:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10858);
    if (cVar17 != '\0') {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        cVar17 = FUN_009de402(&uStack_10848);
        if (cVar17 == '\0') break;
      }
      pIStack_108b0 = (Item *)&uStack_10848;
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
      Presentation_container::set_object_container_overlay
                (cur_presentation_container,(int *)&uStack_10858,(int *)pIStack_108b0);
    }
    break;
  case 0x39a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10848);
    pPVar13 = cur_presentation_container;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      if (-99.0 <= fVar78) {
        if (fVar78 < 999.0) {
          lVar26 = (long)(int)pMStack_107e8._0_4_;
          plVar42 = *(long **)(*(long *)cur_presentation_container + lVar26 * 8);
          iVar19 = (**(code **)(*plVar42 + 0x1d8))(plVar42);
          lVar26 = *(long *)(*(long *)pPVar13 + lVar26 * 8);
          if (iVar19 == 8) {
            *(float *)(lVar26 + 0x310) = fVar78;
          }
          else {
            *(float *)(lVar26 + 0x310) = fVar78;
          }
        }
      }
    }
    break;
  case 0x39e:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de402(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::replace_spaces_with_underscores((rglString *)apppppppuStack_104e8);
        prVar36 = (rglMaterial *)
                  rglResource_manager::get_material
                            ((rglResource_manager *)rgl_rm,(rglString *)apppppppuStack_104e8);
        iVar19 = 0;
        do {
          prVar28 = *(rglMesh **)
                     (*(long *)(*(long *)cur_presentation_container + (long)pMStack_107e8 * 8) +
                      0x1c8 + (long)iVar19 * 8);
          if ((prVar28 != (rglMesh *)0x0) && (iVar19 != 6)) {
            rglMesh::set_material(prVar28,prVar36);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 != 10);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x3a2:
    if (cur_game != (Game *)0x0) {
      *(uint *)(cur_game + 0x197f4) = (uint)(pMStack_107e8 == (Mission *)0x0);
    }
    break;
  case 0x3ac:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (-1 < (long)puStack_107d8) {
          Item::assign_item_kind((Item *)&uStack_10848,(int)pMStack_107e8._0_4_);
          Inventory_window::setup_slot_item_overlay
                    (DAT_040f3fb8,(Item *)&uStack_10848,
                     (rglVec2 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0),-1,-1,
                     (uint)puStack_107d8);
        }
      }
    }
    break;
  case 0x3ad:
    _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
    if (DAT_020b0e40 != (long *)0x0) {
      (**(code **)(*DAT_020b0e40 + 8))(DAT_020b0e40);
    }
    _DAT_020b504c = 0xffffffff;
    _DAT_020b5050 = 0xff101010;
    prVar35 = (rglString *)&DAT_020b1230;
    do {
      prVar34 = prVar35 + 0x98;
      rglString::operator=(prVar35,"");
      prVar35 = prVar34;
    } while (prVar34 != (rglString *)&DAT_020b41b0);
    _DAT_020b4484 = 0;
    _DAT_020b4488 = 0xbcf5c28f;
    _DAT_020b4480 = 0;
    DAT_020b0e40 = (long *)0x0;
    _DAT_020b5070 = 0;
    break;
  case 0x3ae:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          if (-1 < (long)uStack_107d0) {
            Item::assign_item_kind((Item *)&uStack_10848,(int)pMStack_107e8._0_4_);
            Item::set_modifier((Item *)&uStack_10848,(int)pMStack_107e0._0_4_);
            Inventory_window::setup_slot_item_overlay
                      (DAT_040f3fb8,(Item *)&uStack_10848,
                       (rglVec2 *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0),-1,-1,
                       (int)uStack_107d0);
          }
        }
      }
    }
    break;
  case 0x3b6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      rglString::operator=
                ((rglString *)(cur_game + (long)*(int *)(cur_game + 0x145bc) * 0x98 + 0x145c8),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      pGVar54 = cur_game;
      iVar19 = *(int *)(cur_game + 0x145bc);
      *(int *)(cur_game + (long)iVar19 * 4 + 91000) = (int)pMStack_107e0;
      *(int *)(pGVar54 + 0x145bc) = iVar19 + 1;
    }
    break;
  case 0x3bb:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
    rglString::rglString((rglString *)&uStack_10448,"ui_autosaving");
    prVar35 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
    post_message_to_screen(prVar35,(int *)&uStack_10848);
    rglString::~rglString((rglString *)&uStack_10448);
    save_current_game(-1,(rglString *)0x0);
    break;
  case 0x3be:
    *(float *)(cur_game + 0x77c) = pMStack_107e8._0_4_;
    break;
  case 0x3c0:
    Game::update_average_difficulty_rating(cur_game);
    uStack_10848 = (rglQuad *)(long)(int)*(float *)(cur_game + 0x144b4);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x3c1:
    if (pMStack_107e0 < (Mission *)&DAT_00000040) {
      fVar78 = (float)*(int *)(&DAT_0143c1e0 + (long)pMStack_107e0 * 4) *
               (float)module_ini_options._612_4_;
      fVar77 = floorf(fVar78);
      iVar19 = (int)fVar77;
      if (0.5 < fVar78 - fVar77) {
        iVar19 = (int)fVar77 + 1;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x3cd:
    uVar74 = *(uint *)(cur_mission + 0xd0);
    if (-1 < (int)uVar74) {
      pMVar61 = cur_mission +
                (long)*(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) +
                              0x980) * 0x40 + 0xc64c;
      pMVar56 = cur_mission + 0xcc7c;
      do {
        if ((*(int *)pMVar61 == -1) && (0 < *(int *)pMVar56)) goto LAB_0103118a;
        pMVar56 = pMVar56 + 0x18;
        pMVar61 = pMVar61 + 4;
      } while (pMVar56 != cur_mission + 0xcd3c);
      if ((float)(int)pMStack_107e8._0_4_ <=
          (float)DAT_040ff1b0 / 100000.0 - *(float *)(cur_mission + 0xcd38)) break;
    }
    goto LAB_0103118a;
  case 0x3cf:
    pMVar56 = cur_mission + 0xcc7c;
    iVar19 = 0;
    do {
      iVar20 = *(int *)pMVar56;
      pMVar56 = pMVar56 + 0x18;
      iVar19 = iVar19 + (uint)(0 < iVar20);
    } while (cur_mission + 0xcd3c != pMVar56);
    bVar63 = (long)iVar19 <= (long)pMStack_107e8;
    goto LAB_0102b4be;
  case 0x3d0:
    uVar74 = *(uint *)(cur_mission + 0xd0);
    if (uVar74 == 0xffffffff) goto LAB_0103118a;
    bVar63 = *(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) + 0x34) !=
             1;
    goto LAB_0102b4be;
  case 0x3dd:
    cur_meta_mission[0x2c8] = 0;
    break;
  case 0x3de:
    cur_meta_mission[0x2c8] = 1;
    break;
  case 0x3df:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      cur_game[0x748] = (Game)0x1;
      *(int *)(pGVar54 + 0x744) = (int)pMStack_107e8;
    }
    break;
  case 0x3e3:
    *(float *)(cur_game + 0x141f0) = pMStack_107e8._0_4_;
    *(undefined4 *)(pGVar54 + 0x141ec) = 5;
    pGVar54[0x141e8] = (Game)0x1;
    *(float *)(pGVar54 + 0x141f4) = pMStack_107e0._0_4_;
    break;
  case 1000:
    *(float *)(cur_game + 0x14454) = pMStack_107e0._0_4_;
    *(undefined4 *)(pGVar54 + 0x14450) = 0;
    *(float *)(pGVar54 + 0x14448) = (float)(long)pMStack_107e8;
    if (0 < (long)pMStack_107e8) {
      if (puStack_107d8 == (undefined1 *)0x0) {
        *(undefined4 *)(pGVar54 + 0x1444c) = 1;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar54 + 0x870),*(uint *)(pGVar54 + 0x738));
        *(undefined4 *)(lVar26 + 0x300) = 8;
      }
      else {
        *(undefined4 *)(pGVar54 + 0x1444c) = 0;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar54 + 0x870),*(uint *)(pGVar54 + 0x738));
        *(undefined4 *)(lVar26 + 0x300) = 0;
      }
    }
    break;
  case 0x3e9:
    *(float *)(cur_game + 0x14454) = pMStack_107e0._0_4_;
    *(undefined4 *)(pGVar54 + 0x14450) = 1;
    *(float *)(pGVar54 + 0x14448) = (float)(long)pMStack_107e8;
    if (0 < (long)pMStack_107e8) {
      if (puStack_107d8 == (undefined1 *)0x0) {
        *(undefined4 *)(pGVar54 + 0x1444c) = 1;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar54 + 0x870),*(uint *)(pGVar54 + 0x738));
        *(undefined4 *)(lVar26 + 0x300) = 8;
      }
      else {
        *(undefined4 *)(pGVar54 + 0x1444c) = 0;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar54 + 0x870),*(uint *)(pGVar54 + 0x738));
        *(undefined4 *)(lVar26 + 0x300) = 0;
      }
    }
    break;
  case 0x408:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::add_xp_to_troop(cur_game,(int)pMStack_107e0._0_4_,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x409:
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    Game::add_xp_to_troop
              (cur_game,*(int *)(cur_game + 0x74c),
               (int)(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) *
                    (float)(int)pMStack_107e8._0_4_));
    break;
  case 0x40a:
    Game::add_xp_as_reward(cur_game,(int)pMStack_107e8._0_4_);
    break;
  case 0x410:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      rglHash_vector<Party>::operator[]
                ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) & 0xffffffffffffff;
    }
    break;
  case 0x41a:
    if ((long)pMStack_107e8 < 0) {
      pMStack_107e8 = (Mission *)0x0;
    }
    else if (0x65 < (long)pMStack_107e8) {
      pMStack_107e8 = (Mission *)0x65;
    }
    if ((long)pMStack_107e0 < 0) {
      pMStack_107e0 = (Mission *)0x0;
    }
    else if (0x65 < (long)pMStack_107e0) {
      pMStack_107e0 = (Mission *)0x65;
    }
    if ((long)pMStack_107e8 <= (long)pMStack_107e0) {
      *(int *)(cur_game + 0x14458) = (int)pMStack_107e8;
      *(int *)(pGVar54 + 0x1445c) = (int)pMStack_107e0;
    }
    break;
  case 0x424:
    cVar17 = FUN_009ddf91((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de4c2((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0xb88) =
             (int)pMStack_107e0;
      }
    }
    break;
  case 0x425:
    if (*param_2 == 4) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          lVar26 = *(long *)(cur_game + 0x141a8);
          iVar19 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
          pcVar33 = (char *)((long)iVar19 * 0x1070 + lVar26);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x208 +
                     (long)pMStack_107e0 * 0x98),prVar35);
          rglString::rglString((rglString *)&uStack_10448,": ");
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x208 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,(rglString *)(conversation_man + 0x54038))
          ;
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x208 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          uVar21 = 0xffffffff;
          if (puStack_107d8 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x1c8 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x426:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)puStack_107d8);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf91((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
          Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x208 +
                     (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::~rglString((rglString *)apppppppuStack_104e8);
          uVar21 = 0xffffffff;
          if (uStack_107d0 != 0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x1c8 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x429:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(bool *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x1004) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x42a:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(bool *)((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0xd44) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x42b:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(bool *)(lVar26 + 0x5df4) = pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x42c:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(bool *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0xd64) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x42e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        pGVar54 = cur_game;
        Game::get_accessible_point_near_pos(*(Game **)(lVar26 + 0x148),cur_game,&uStack_10448);
        iVar19 = Game::create_party_from_template
                           ((Game *)uStack_10448,pGVar54,(ulong)pMVar56 & 0xffffffff);
        basic_game._2240_8_ = SEXT48(iVar19);
      }
    }
    break;
  case 0x431:
    DAT_019dcd44 = (float)(long)pMStack_107e8;
    break;
  case 0x433:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
      if (pMStack_107e0 != (Mission *)0x0) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      }
      uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10588,(bool *)basic_game);
      rglString::~rglString((rglString *)&uStack_10448);
      uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10588,
                 (int *)&uStack_10848,(bool *)&uStack_10858);
      __sprintf_chk(local_448,1,0x20,"%d",(ulong)uStack_10848 & 0xffffffff);
      if (2 < *(int *)(cur_game + 0x144d4)) {
        rglString::append((rglString *)(cur_game + 0x144c0),'|');
      }
      pGVar54 = cur_game;
      iVar19 = (int)((float)((&rgl_cur_msec)[*(int *)(cur_game + 0x14488)] -
                            *(long *)(cur_game + 0x14490)) / 100000.0);
      rglString::operator=((rglString *)(basic_game + 0x810),"");
      Game::run_game_script(pGVar54,0x13,iVar19 / 0x18,iVar19);
      rglString::rglString((rglString *)apppppppuStack_104e8,(rglString *)(basic_game + 0x810));
      rglString::append((rglString *)(cur_game + 0x144c0),(rglString *)apppppppuStack_104e8);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      rglString::append((rglString *)(cur_game + 0x144c0),'|');
      rglString::rglString((rglString *)&uStack_10448,local_448);
      rglString::append((rglString *)(cur_game + 0x144c0),(rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::append((rglString *)(cur_game + 0x144c0),'|');
      rglString::append((rglString *)(cur_game + 0x144c0),(rglString *)&uStack_10588);
      if (rgl_config._196_4_ != 0) {
        rglString::append((rglString *)&uStack_10588,'\n');
        rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,(rglString *)&uStack_10588);
      }
      rglString::~rglString((rglString *)&uStack_10588);
    }
    break;
  case 0x434:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
      if (pMStack_107e0 != (Mission *)0x0) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      }
      uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
      rglString::~rglString((rglString *)&uStack_10448);
      uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)apppppppuStack_104e8,
                 (int *)&uStack_10848,(bool *)&uStack_10858);
      if (rgl_config._196_4_ != 0) {
        rglString::append((rglString *)apppppppuStack_104e8,'\n');
        rglIO_text_stream::operator<<
                  ((rglIO_text_stream *)&rgl_log,(rglString *)apppppppuStack_104e8);
      }
      rglString::~rglString((rglString *)apppppppuStack_104e8);
    }
    break;
  case 0x435:
    basic_game[0x81d0] = pMStack_107e8 != (Mission *)0x0;
    break;
  case 0x436:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de4c2((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x1000) =
             (int)pMStack_107e0;
      }
    }
    break;
  case 0x437:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de4c2((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0xd40) =
             (int)pMStack_107e0;
      }
    }
    break;
  case 0x438:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de4c2((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(int *)(lVar26 + 0x5df0) = (int)pMStack_107e0;
      }
    }
    break;
  case 0x439:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de4c2((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0xd60) =
             (int)pMStack_107e0;
      }
    }
    break;
  case 0x43a:
    if (*param_2 == 4) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          lVar26 = *(long *)(cur_game + 0x141a8);
          iVar19 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
          pcVar33 = (char *)((long)iVar19 * 0x1070 + lVar26);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0 +
                     (long)pMStack_107e0 * 0x98),prVar35);
          rglString::rglString((rglString *)&uStack_10448,": ");
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,(rglString *)(conversation_man + 0x54038))
          ;
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          uVar21 = 0xffffffff;
          if (puStack_107d8 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3a0 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x43b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)puStack_107d8);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
          Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3e0 +
                     (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::~rglString((rglString *)apppppppuStack_104e8);
          uVar21 = 0xffffffff;
          if (uStack_107d0 != 0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x3a0 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x43c:
    if (*param_2 == 4) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          lVar26 = *(long *)(cur_game + 0x141a8);
          iVar19 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
          pcVar33 = (char *)((long)iVar19 * 0x1070 + lVar26);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680 +
                     (long)pMStack_107e0 * 0x98),prVar35);
          rglString::rglString((rglString *)&uStack_10448,": ");
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,(rglString *)(conversation_man + 0x54038))
          ;
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          uVar21 = 0xffffffff;
          if (puStack_107d8 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x640 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x43d:
    if (*param_2 == 4) {
      cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          lVar26 = *(long *)(cur_game + 0x141a8);
          iVar19 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
          pcVar33 = (char *)((long)iVar19 * 0x1070 + lVar26);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0 +
                     (long)pMStack_107e0 * 0x98),prVar35);
          rglString::rglString((rglString *)&uStack_10448,": ");
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,(rglString *)(conversation_man + 0x54038))
          ;
          rglString::append((rglString *)
                            ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0 +
                            (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          uVar21 = 0xffffffff;
          if (puStack_107d8 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x380 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x43e:
    if (*param_2 == 4) {
      cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          lVar26 = *(long *)(cur_game + 0x141a8);
          iVar19 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
          pcVar33 = (char *)((long)iVar19 * 0x1070 + lVar26);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          rglString::operator=((rglString *)(lVar26 + 0x5470 + (long)pMStack_107e0 * 0x98),prVar35);
          rglString::rglString((rglString *)&uStack_10448,": ");
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          rglString::append((rglString *)(lVar26 + 0x5470 + (long)pMStack_107e0 * 0x98),
                            (rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,(rglString *)(conversation_man + 0x54038))
          ;
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          rglString::append((rglString *)(lVar26 + 0x5470 + (long)pMStack_107e0 * 0x98),
                            (rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          uVar21 = 0xffffffff;
          if (puStack_107d8 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)(lVar26 + 0x5430 + (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x43f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)puStack_107d8);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
          Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x680 +
                     (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::~rglString((rglString *)apppppppuStack_104e8);
          uVar21 = 0xffffffff;
          if (uStack_107d0 != 0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x640 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x440:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)puStack_107d8);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
          Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
          rglString::operator=
                    ((rglString *)
                     ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x3c0 +
                     (long)pMStack_107e0 * 0x98),(rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::~rglString((rglString *)apppppppuStack_104e8);
          uVar21 = 0xffffffff;
          if (uStack_107d0 != 0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)
           ((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x380 +
           (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x441:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)puStack_107d8);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)pMStack_107e0 < 0x10) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
          String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
          Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          rglString::operator=
                    ((rglString *)(lVar26 + 0x5470 + (long)pMStack_107e0 * 0x98),
                     (rglString *)&uStack_10448);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::~rglString((rglString *)apppppppuStack_104e8);
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          uVar21 = 0xffffffff;
          if (uStack_107d0 != 0) {
            uVar21 = *(undefined4 *)(cur_game + 0x1449c);
          }
          *(undefined4 *)(lVar26 + 0x5430 + (long)pMStack_107e0 * 4) = uVar21;
        }
      }
    }
    break;
  case 0x442:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      lVar26 = DAT_040f40b0;
      if (DAT_040f40b0 == DAT_040f40b8) {
        lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
      }
      if (*(int *)(lVar26 + -4) != 0) {
        if (0 < (long)pMStack_107e0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          FUN_009de162(&uStack_10848,aiStack_10828[1]);
        }
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&fStack_10628,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10588,(bool *)basic_game);
        lVar26 = game_screen;
        rglString::operator=((rglString *)(game_screen + 0x318),(rglString *)&uStack_10588);
        rglString::operator=((rglString *)(lVar26 + 0x20),(rglString *)&uStack_10448);
        if (DAT_044de0e8 != '\0') {
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
        }
        *(undefined8 *)(lVar26 + 0x1b0) = 0;
        *(undefined8 *)(lVar26 + 0x1b8) = 0;
        *(undefined8 *)(lVar26 + 0x1d0) = 0;
        *(undefined8 *)(lVar26 + 0x308) = 0;
        *(undefined4 *)(lVar26 + 8) = 0;
        rglString::~rglString((rglString *)&uStack_10588);
        rglString::~rglString((rglString *)&fStack_10628);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
        Game_screen::push_active_window((Game_screen *)&game_screen,0);
      }
    }
    break;
  case 0x443:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      lVar26 = DAT_040f40b0;
      if (DAT_040f40b0 == DAT_040f40b8) {
        lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
      }
      if (*(int *)(lVar26 + -4) != 0) {
        if (0 < (long)pMStack_107e0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          FUN_009de162(&uStack_10848,aiStack_10828[1]);
        }
        if (0 < (long)puStack_107d8) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
          FUN_009de162(&uStack_10848,aiStack_10828[2]);
        }
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        pGVar54 = cur_game + 0x197ec;
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&fStack_10628,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10588,(bool *)basic_game);
        fStack_1085c = (float)((uint)fStack_1085c & 0xffffff00);
        String_manager::get_string((int)&uStack_10768,0x40f3ea0);
        Basic_game::process_text((rglString *)&fStack_106c8,(bool *)basic_game);
        lVar26 = game_screen;
        rglString::clear((rglString *)(game_screen + 0x318));
        rglString::operator=((rglString *)(lVar26 + 0x20),(rglString *)&fStack_106c8);
        if (DAT_044de0e8 != '\0') {
          Basic_game::subprocess_text_for_ru((rglString *)basic_game);
        }
        rglString::operator=((rglString *)(lVar26 + 0x3b0),(rglString *)&uStack_10588);
        rglString::operator=((rglString *)(lVar26 + 0x448),(rglString *)&uStack_10448);
        *(undefined8 *)(lVar26 + 0x1b8) = 0;
        *(undefined8 *)(lVar26 + 0x1d0) = 0;
        *(undefined8 *)(lVar26 + 0x308) = 0;
        *(undefined4 *)(lVar26 + 8) = 1;
        *(Game **)(lVar26 + 0x1b0) = pGVar54;
        rglString::~rglString((rglString *)&fStack_106c8);
        rglString::~rglString((rglString *)&uStack_10768);
        rglString::~rglString((rglString *)&uStack_10588);
        rglString::~rglString((rglString *)&fStack_10628);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
        Game_screen::push_active_window((Game_screen *)&game_screen,0);
      }
    }
    break;
  case 0x444:
    if (pMStack_107e8 == (Mission *)0xffffffffffffffff) {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e0._0_4_);
      rglString::rglString((rglString *)&uStack_10448,"");
      rglWindow_manager::set_tutorial_message_text
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,
                 (int *)&uStack_10858,(int *)&uStack_10848);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    else {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffffff);
        if (pMStack_107e0 != (Mission *)0x0) {
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
        }
        fStack_1085c = (float)((uint)fStack_1085c & 0xffffff00);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglWindow_manager::set_tutorial_message_text
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,
                   (int *)&uStack_10858,(int *)&uStack_10848);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x445:
    _DAT_020b5020 = (float)(long)pMStack_107e8 / 1000.0;
    _DAT_020b5024 = (float)(long)pMStack_107e0 / 1000.0;
    break;
  case 0x446:
    _DAT_020b5028 = (float)(long)pMStack_107e8 / 1000.0;
    _DAT_020b502c = (float)(long)pMStack_107e0 / 1000.0;
    break;
  case 0x447:
    DAT_020b5030 = pMStack_107e8 != (Mission *)0x0;
    break;
  case 0x448:
    if (pMStack_107e8 == (Mission *)0x0) {
      rglMesh::clear((rglMesh *)&DAT_020b4880);
    }
    else {
      rglString::rglString((rglString *)&uStack_10448,"white_plane");
      prVar28 = (rglMesh *)
                rglResource_manager::get_mesh
                          ((rglResource_manager *)rgl_rm,(rglString *)&uStack_10448);
      rglWindow_manager::set_tutorial_message_bg((rglWindow_manager *)&rgl_window_manager,prVar28);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x44c:
    uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
    String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
    Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
    rglString::operator=((rglString *)(basic_game + 0x7eb8),(rglString *)&uStack_10448);
    rglString::~rglString((rglString *)&uStack_10448);
    rglString::~rglString((rglString *)apppppppuStack_104e8);
    break;
  case 0x474:
    if (0 < num_item_kinds) {
      uVar74 = num_item_kinds - 1;
      puVar37 = (undefined4 *)(item_kinds + 0xd00);
      lVar26 = item_kinds + 0x1a28;
      do {
        *puVar37 = 0x3f800000;
        puVar37 = puVar37 + 0x34a;
      } while ((undefined4 *)(lVar26 + (ulong)uVar74 * 0xd28) != puVar37);
    }
    break;
  case 0x475:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(float *)((long)pMStack_107e8 * 0xd28 + item_kinds + 0xd00) =
           (float)(long)pMStack_107e0 * 0.01;
    }
    break;
  case 0x476:
    if (0 < num_item_kinds) {
      uVar74 = num_item_kinds - 1;
      pbVar55 = (byte *)(item_kinds + 0xcb0);
      lVar26 = item_kinds + 0x19d8;
      do {
        if ((Mission *)(ulong)*pbVar55 == pMStack_107e8) {
          *(float *)(pbVar55 + 0x50) = (float)(long)pMStack_107e0 * 0.01;
        }
        pbVar55 = pbVar55 + 0xd28;
      } while (pbVar55 != (byte *)(lVar26 + (ulong)uVar74 * 0xd28));
    }
    break;
  case 0x493:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),conversation_man._24_4_);
    if (module_ini_options[0x1ec] == '\0') {
      prVar35 = (rglString *)FUN_009de7f2(lVar26);
    }
    else {
      prVar35 = (rglString *)(lVar26 + 0xb0);
    }
    rglString::char_p(prVar35);
    rglString::rglString((rglString *)&uStack_10448,"ui_value_joined_your_party");
    prVar35 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
    pcVar33 = (char *)rglString::char_p(prVar35);
    rgl_snprintf(local_448,0x200,pcVar33);
    rglString::~rglString((rglString *)&uStack_10448);
    rglString::rglString((rglString *)&uStack_10448,local_448);
    rglWindow_manager::post_qued_msg_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
    rglString::~rglString((rglString *)&uStack_10448);
    Game::party_join_party(cur_game,conversation_man._24_4_,*(int *)(cur_game + 0x738),false);
    break;
  case 0x494:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),conversation_man._24_4_);
    if (module_ini_options[0x1ec] == '\0') {
      prVar35 = (rglString *)FUN_009de7f2(lVar26);
    }
    else {
      prVar35 = (rglString *)(lVar26 + 0xb0);
    }
    uVar25 = rglString::char_p(prVar35);
    rglString::rglString((rglString *)&uStack_10448,"ui_value_joined_party_as_prisoner");
    prVar35 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
    pcVar33 = (char *)rglString::char_p(prVar35);
    rgl_snprintf(local_448,0x200,pcVar33,uVar25);
    rglString::~rglString((rglString *)&uStack_10448);
    rglString::rglString((rglString *)&uStack_10448,local_448);
    rglWindow_manager::post_qued_msg_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
    rglString::~rglString((rglString *)&uStack_10448);
    Game::party_join_party(cur_game,conversation_man._24_4_,*(int *)(cur_game + 0x738),true);
    break;
  case 0x495:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      pcVar33 = (char *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
      if (*pcVar33 == '\0') {
        prVar35 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar33 + 0x1d0));
        if (prVar35 == (rglString *)0x0) {
          prVar35 = (rglString *)(pcVar33 + 8);
        }
      }
      else {
        prVar35 = (rglString *)(pcVar33 + 8);
      }
      rglString::char_p(prVar35);
      rglString::rglString((rglString *)&uStack_10448,"ui_value_has_joined_party");
      prVar35 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
      pcVar33 = (char *)rglString::char_p(prVar35);
      rgl_snprintf(local_448,0x200,pcVar33);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::rglString((rglString *)&uStack_10448,local_448);
      rglWindow_manager::post_qued_msg_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
      rglString::~rglString((rglString *)&uStack_10448);
      pMVar56 = pMStack_107e8;
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
      Party::add_member(pPVar43,(int)pMVar56,1,0,0,false);
    }
    break;
  case 0x496:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      pcVar33 = (char *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
      if (*pcVar33 == '\0') {
        prVar35 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar33 + 0x1d0));
        if (prVar35 == (rglString *)0x0) {
          prVar35 = (rglString *)(pcVar33 + 8);
        }
      }
      else {
        prVar35 = (rglString *)(pcVar33 + 8);
      }
      uVar25 = rglString::char_p(prVar35);
      rglString::rglString((rglString *)&uStack_10448,"ui_value_has_been_taken_prisoner");
      prVar35 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
      pcVar33 = (char *)rglString::char_p(prVar35);
      rgl_snprintf(local_448,0x200,pcVar33,uVar25);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::rglString((rglString *)&uStack_10448,local_448);
      rglWindow_manager::post_qued_msg_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
      rglString::~rglString((rglString *)&uStack_10448);
      pMVar56 = pMStack_107e8;
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(cur_game + 0x738));
      Party::add_member(pPVar43,(int)pMVar56,1,1,0,false);
    }
    break;
  case 0x49c:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (pMStack_107e0 == (Mission *)0x0) {
          iVar19 = *(int *)(cur_game + 0x738);
        }
        else {
          iVar19 = (int)pMStack_107e0;
        }
        iVar20 = Game::remove_troops_from_party
                           (cur_game,iVar19,(int)pMStack_107e8._0_4_,1,true,false);
        if (iVar20 == 0) {
          Game::remove_troops_from_party(cur_game,iVar19,(int)pMStack_107e8._0_4_,1,false,false);
        }
        if (pMStack_107e0 == (Mission *)0x0) {
          pcVar33 = (char *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          uVar25 = rglString::char_p(prVar35);
          rglString::rglString((rglString *)&uStack_10448,"ui_value_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,local_448);
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
          rglString::~rglString((rglString *)&uStack_10448);
        }
      }
    }
    break;
  case 0x49d:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    pIStack_108b0._0_4_ = *(int *)(lVar26 + 0x278) + -1;
    if (-1 < (int)(uint)pIStack_108b0) {
      lVar26 = (long)(int)(uint)pIStack_108b0 << 5;
      do {
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        if (((*(byte *)(*(long *)(lVar40 + 0x260) + 8 + lVar26) & 1) != 0) &&
           (lVar40 = *(long *)(cur_game + 0x141a8),
           lVar27 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),
                               *(uint *)(cur_game + 0x738)),
           (*(byte *)(lVar40 + 0x268 +
                     (long)*(int *)(*(long *)(lVar27 + 0x260) + 4 + lVar26) * 0x1070) & 0x10) == 0))
        {
          lVar40 = *(long *)(cur_game + 0x141a8);
          lVar27 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          pcVar33 = (char *)((long)*(int *)(*(long *)(lVar27 + 0x260) + 4 + lVar26) * 0x1070 +
                            lVar40);
          prVar35 = (rglString *)(pcVar33 + 8);
          if ((*pcVar33 == '\0') &&
             (prVar34 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
            prVar35 = prVar34;
          }
          uVar25 = rglString::char_p(prVar35);
          lVar40 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          uVar74 = *(uint *)(*(long *)(lVar40 + 0x260) + lVar26);
          rglString::rglString((rglString *)&uStack_10448,"ui_number_values_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,(ulong)uVar74,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,local_448);
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
          rglString::~rglString((rglString *)&uStack_10448);
          piVar31 = (int *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      *(uint *)(cur_game + 0x738));
          Party::remove_stack((int)&uStack_10848,piVar31);
        }
        pIStack_108b0._0_4_ = (uint)pIStack_108b0 + -1;
        lVar26 = lVar26 + -0x20;
      } while ((uint)pIStack_108b0 != -1);
    }
    break;
  case 0x4a1:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)pMStack_107e0) {
        Game::remove_troops_from_party
                  (cur_game,*(int *)(cur_game + 0x738),(int)pMStack_107e8._0_4_,(int)pMStack_107e0,
                   false,false);
        pcVar33 = (char *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
        if ((pcVar33[0x268] & 0x10U) == 0) {
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          uVar25 = rglString::char_p(prVar35);
          pMVar56 = pMStack_107e0;
          rglString::rglString((rglString *)&uStack_10448,"ui_number_value_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,pMVar56,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
        }
        else {
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          uVar25 = rglString::char_p(prVar35);
          rglString::rglString((rglString *)&uStack_10448,"ui_value_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
        }
        rglString::rglString((rglString *)&uStack_10448,local_448);
        rglWindow_manager::post_qued_msg_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x4a2:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)pMStack_107e0) {
        Game::remove_troops_from_party
                  (cur_game,*(int *)(cur_game + 0x738),(int)pMStack_107e8._0_4_,(int)pMStack_107e0,
                   true,false);
        pcVar33 = (char *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
        if ((pcVar33[0x268] & 0x10U) == 0) {
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          uVar25 = rglString::char_p(prVar35);
          pMVar56 = pMStack_107e0;
          rglString::rglString((rglString *)&uStack_10448,"ui_number_value_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,pMVar56,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
        }
        else {
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          uVar25 = rglString::char_p(prVar35);
          rglString::rglString((rglString *)&uStack_10448,"ui_value_left_the_party");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
        }
      }
    }
    break;
  case 0x4ab:
    pIStack_108b0 = (Item *)0x0;
    while( true ) {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (*(int *)(lVar26 + 0x278) <= (int)(uint)pIStack_108b0) break;
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      lVar40 = (long)pIStack_108b0 * 0x20;
      if ((*(byte *)(*(long *)(lVar26 + 0x260) + 8 + lVar40) & 1) == 0) {
        lVar26 = *(long *)(cur_game + 0x141a8);
        lVar27 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        if ((*(byte *)(lVar26 + 0x268 +
                      (long)*(int *)(*(long *)(lVar27 + 0x260) + 4 + lVar40) * 0x1070) & 0x10) == 0)
        {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          *(undefined4 *)(*(long *)(lVar26 + 0x260) + 0x10 + lVar40) = 0;
        }
        else {
          lVar26 = *(long *)(cur_game + 0x141a8);
          lVar27 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          iVar19 = *(int *)(*(long *)(lVar27 + 0x260) + 4 + lVar40);
          lVar27 = *(long *)(cur_game + 0x141a8);
          lVar45 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          lVar27 = (long)*(int *)(*(long *)(lVar45 + 0x260) + 4 + lVar40) * 0x1070 + lVar27;
          uVar74 = *(ushort *)(lVar27 + 0x2b2) & 0xf;
          if ((int)skills._17740_4_ < (int)uVar74) {
            uVar74 = skills._17740_4_;
          }
          *(float *)(lVar26 + (long)iVar19 * 0x1070 + 0x2d8) =
               (float)(int)(*(int *)(lVar27 + 0x290) + 0x23 + uVar74 * 2);
        }
      }
      pIStack_108b0 = (Item *)((long)pIStack_108b0 + 1);
    }
    if (cur_mission != (Mission *)0x0) {
      uVar74 = *(uint *)(cur_mission + 0xd0);
      if (-1 < (int)uVar74) {
        pAVar44 = (Agent *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8));
        Agent::set_hit_points(pAVar44,(float *)(pAVar44 + 0x92a4));
      }
    }
    break;
  case 0x4b0:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) | 0x100;
    }
    break;
  case 0x4b1:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) & 0xfffffffffffffeff;
    }
    break;
  case 0x4b2:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::remove_party(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4b3:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      uVar74 = Game::create_hero_party
                         (*(undefined8 *)(lVar26 + 0x148),*(undefined8 *)(lVar26 + 0x150),cur_game,
                          (ulong)pMStack_107e8 & 0xffffffff);
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      *(undefined4 *)(lVar26 + 0x214) = 0;
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) | 0x100000;
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      *(undefined4 *)(lVar26 + 0x2c4) = 6;
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      *(undefined4 *)(lVar26 + 0x224) = *(undefined4 *)(lVar40 + 0x224);
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      *(undefined4 *)(lVar26 + 0x228) = *(undefined4 *)(lVar40 + 0x228);
    }
    break;
  case 0x4c4:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(uint *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f4) =
           ((uint)puStack_107d8 & 0xff) << 0x10 | (uint)pMStack_107e0._0_4_;
    }
    break;
  case 0x4c5:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(undefined4 *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f4) = 0;
    }
    break;
  case 0x4cf:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      DAT_044df0a0 = (uint)pMStack_107e8;
    }
    break;
  case 0x4d0:
    cVar17 = FUN_009ddb9c(DAT_044df0a0);
    if (cVar17 != '\0') {
      uVar39 = (ulong)DAT_044df0a0;
      iVar19 = 0;
      pGVar54 = cur_game;
      do {
        lVar40 = (long)(int)uVar39 * 0x8328 + *(long *)(pGVar54 + 0x14208);
        lVar27 = (long)iVar19;
        lVar26 = (long)iVar19 * 0x100 + lVar27 * -8 + 0x3e0;
        pdVar48 = (deque<int,std::allocator<int>> *)(lVar40 + 8 + lVar26);
        if (*(long *)(pdVar48 + 0x30) != *(long *)(pdVar48 + 0x10)) {
          do {
            std::deque<int,std::allocator<int>>::pop_back(pdVar48);
            uVar39 = (ulong)(int)DAT_044df0a0;
            lVar40 = uVar39 * 0x8328 + *(long *)(cur_game + 0x14208);
            pdVar48 = (deque<int,std::allocator<int>> *)(lVar40 + 8 + lVar26);
            pGVar54 = cur_game;
          } while (*(long *)(pdVar48 + 0x30) != *(long *)(pdVar48 + 0x10));
        }
        iVar19 = iVar19 + 1;
        *(undefined4 *)(lVar40 + 0x4d8 + lVar27 * 0xf8) = 0xffff2f33;
      } while (iVar19 != 0x80);
    }
    break;
  case 0x4d1:
    if (pMStack_107e8 < (Mission *)0x80) {
      if (pMStack_107e0 == (Mission *)0xffffffffffffffff) {
LAB_01045cd7:
        pdVar48 = (deque<int,std::allocator<int>> *)
                  ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                  (long)pMStack_107e8 * 0xf8);
        if (*(long *)(pdVar48 + 0x30) != *(long *)(pdVar48 + 0x10)) {
          do {
            std::deque<int,std::allocator<int>>::pop_back(pdVar48);
            pdVar48 = (deque<int,std::allocator<int>> *)
                      ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                      (long)pMStack_107e8 * 0xf8);
          } while (*(long *)(pdVar48 + 0x30) != *(long *)(pdVar48 + 0x10));
        }
      }
      else {
        cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          if (pMStack_107e0 == (Mission *)0xffffffffffffffff) goto LAB_01045cd7;
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          std::deque<int,std::allocator<int>>::emplace_back<int>
                    ((deque<int,std::allocator<int>> *)
                     ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                     (long)pMStack_107e8 * 0xf8),(int *)&uStack_10848);
          if (puStack_107d8 != (undefined1 *)0x0) {
            *(int *)((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x4d8 +
                    (long)pMStack_107e8 * 0xf8) = (int)puStack_107d8;
          }
          if (cur_mission != (Mission *)0x0) {
            pMVar56 = cur_mission + 0x59c78;
            pMVar61 = cur_mission + 0x59cf8;
            do {
              *pMVar56 = (Mission)0x0;
              pMVar56 = pMVar56 + 1;
            } while (pMVar56 != pMVar61);
          }
        }
      }
    }
    break;
  case 0x4d2:
    if (pMStack_107e8 < (Mission *)0x80) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          lVar26 = 1;
          do {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
            std::deque<int,std::allocator<int>>::emplace_back<int>
                      ((deque<int,std::allocator<int>> *)
                       ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                       (long)pMStack_107e8 * 0xf8),(int *)&uStack_10848);
            bVar76 = lVar26 < (long)puStack_107d8;
            lVar26 = lVar26 + 1;
          } while (bVar76);
          *(undefined4 *)
           ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x4d8 +
           (long)pMStack_107e8 * 0xf8) = 0xffff2f33;
          if (cur_mission != (Mission *)0x0) {
            pMVar56 = cur_mission + 0x59c78;
            pMVar61 = cur_mission + 0x59cf8;
            do {
              *pMVar56 = (Mission)0x0;
              pMVar56 = pMVar56 + 1;
            } while (pMVar56 != pMVar61);
          }
        }
      }
    }
    break;
  case 0x4d3:
    if (cur_mission != (Mission *)0x0) {
      if (pMStack_107e8 < (Mission *)0x80) {
        cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          if (0 < (long)puStack_107d8) {
            if (basic_game._32304_4_ == 0) {
LAB_01045a83:
              lVar26 = 1;
              do {
                pIStack_108b0 = (Item *)&uStack_10848;
                uStack_10848._0_4_ = SUB84(pMStack_107e0,0);
                std::deque<int,std::allocator<int>>::emplace_back<int>
                          ((deque<int,std::allocator<int>> *)
                           ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 1000
                           + (long)pMStack_107e8 * 0xf8),(int *)pIStack_108b0);
                uStack_10848._0_4_ = (float)uStack_107d0;
                std::deque<int,std::allocator<int>>::emplace_back<int>
                          ((deque<int,std::allocator<int>> *)
                           ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x438
                           + (long)pMStack_107e8 * 0xf8),(int *)pIStack_108b0);
                uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
                std::deque<int,std::allocator<int>>::emplace_back<int>
                          ((deque<int,std::allocator<int>> *)
                           ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x488
                           + (long)pMStack_107e8 * 0xf8),(int *)pIStack_108b0);
                bVar76 = lVar26 < (long)puStack_107d8;
                lVar26 = lVar26 + 1;
              } while (bVar76);
            }
            else {
              if (1 < uStack_107d0) break;
              if (uStack_107c8 == 0xffffffffffffffff) goto LAB_01045a83;
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
              cVar17 = FUN_009dda65(&uStack_10848);
              if (cVar17 == '\0') break;
              if (0 < (long)puStack_107d8) goto LAB_01045a83;
            }
            *(undefined4 *)
             ((long)(int)DAT_044df0a0 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x4d8 +
             (long)pMStack_107e8 * 0xf8) = 0xffff2f33;
          }
        }
      }
    }
    break;
  case 0x4d4:
    if (*param_2 == -0x13) {
      if (-1 < (long)pMStack_107e8) {
        *(float *)(cur_mission + 0xd8b0) = (float)((long)pMStack_107e8 % 0x18);
      }
    }
    break;
  case 0x4d8:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      pMVar61 = pMStack_107e0;
      pMVar56 = pMStack_107e8;
      if (cVar17 != '\0') {
        lVar40 = *(long *)(cur_game + 0x141f8);
        lVar26 = lVar40 + (long)pMStack_107e8 * 0xd48 + (long)pMStack_107e0 * 4;
        fVar80 = *(float *)(lVar26 + 0x140) * 100.0;
        fVar78 = (float)(long)puStack_107d8 * 0.01;
        fVar77 = floorf(fVar80);
        uVar74 = 0xbf800000;
        uVar52 = (int)fVar77 + 1;
        if (fVar80 - fVar77 <= 0.5) {
          uVar52 = (int)fVar77;
        }
        if (-1.0 <= fVar78) {
          uVar74 = ~-(uint)(1.0 <= fVar78) & (uint)fVar78 | -(uint)(1.0 <= fVar78) & 0x3f800000;
        }
        *(uint *)(lVar26 + 0x140) = uVar74;
        *(uint *)((long)pMVar61 * 0xd48 + lVar40 + 0x140 + (long)pMVar56 * 4) = uVar74;
        fVar77 = *(float *)(lVar26 + 0x140) * 100.0;
        fVar78 = floorf(fVar77);
        uVar74 = (int)fVar78 + 1;
        if (fVar77 - fVar78 <= 0.5) {
          uVar74 = (int)fVar78;
        }
        if (pMVar61 != (Mission *)0x0) {
          if (pMVar56 != (Mission *)0x0) break;
        }
        iVar19 = (int)pMVar56;
        pIStack_108b0._0_4_ = (uint)pMVar61;
        if ((int)uVar52 < (int)uVar74) {
          if ((int)(uint)pIStack_108b0 < iVar19) {
            pIStack_108b0._0_4_ = iVar19;
          }
          prVar35 = (rglString *)(lVar40 + (long)(int)(uint)pIStack_108b0 * 0xd48);
          if (prVar35[0x98] == (rglString)0x0) {
            prVar34 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar35 + 0xa0);
            if (prVar34 == (rglString *)0x0) {
              prVar34 = prVar35;
            }
          }
          else {
            prVar34 = prVar35;
          }
          uVar25 = rglString::char_p(prVar34);
          rglString::rglString
                    ((rglString *)&uStack_10448,
                     "ui_your_relations_with_value_has_improved_from_number_to_number");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25,(ulong)uVar52,(ulong)uVar74);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,local_448);
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-0x9000d8);
LAB_01046969:
          rglString::~rglString((rglString *)&uStack_10448);
          pMVar56 = pMStack_107e8;
        }
        else if ((int)uVar74 < (int)uVar52) {
          if ((int)(uint)pIStack_108b0 < iVar19) {
            pIStack_108b0._0_4_ = iVar19;
          }
          prVar35 = (rglString *)(lVar40 + (long)(int)(uint)pIStack_108b0 * 0xd48);
          if (prVar35[0x98] == (rglString)0x0) {
            prVar34 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,prVar35 + 0xa0);
            if (prVar34 == (rglString *)0x0) {
              prVar34 = prVar35;
            }
          }
          else {
            prVar34 = prVar35;
          }
          uVar25 = rglString::char_p(prVar34);
          rglString::rglString
                    ((rglString *)&uStack_10448,
                     "ui_your_relations_with_value_has_deteriorated_from_number_to_number");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25,(ulong)uVar52,(ulong)uVar74);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,local_448);
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-0x8fd8);
          goto LAB_01046969;
        }
        if (pMVar56 == (Mission *)0x0) {
          Game::update_party_labels_of_faction(cur_game,(int)pMStack_107e0._0_4_);
        }
        else if (pMStack_107e0 == (Mission *)0x0) {
          Game::update_party_labels_of_faction(cur_game,(int)pMVar56);
        }
      }
    }
    break;
  case 0x4dd:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        prVar35 = (rglString *)((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8));
        rglString::operator=(prVar35,(rglString *)&uStack_10448);
        prVar35[0x98] = (rglString)0x1;
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x4de:
    cVar17 = FUN_009de076((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(uint *)((long)pMStack_107e8 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x13c) =
           (uint)pMStack_107e0._0_4_ | 0xff000000;
    }
    break;
  case 0x4df:
    cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)*(uint *)((long)pMStack_107e0 * 0xd48 + *(long *)(cur_game + 0x141f8) +
                                     0x13c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x4e2:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (((long)pMStack_107e0 < 1) ||
         (cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff), cVar17 == '\0')) {
        iVar19 = conversation_man._20_4_;
      }
      else {
        iVar19 = (int)pMStack_107e0._0_4_;
      }
      Game::start_quest(cur_game,(int)pMStack_107e8._0_4_,iVar19);
    }
    break;
  case 0x4e3:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::finish_quest(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4e4:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::succeed_quest(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4e5:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::fail_quest(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4e6:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::cancel_quest(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4e7:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(undefined1 *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x398) =
           pMStack_107e0._0_1_;
    }
    break;
  case 0x4e8:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::conclude_quest(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4ec:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar40 = (long)pMStack_107e8 * 0xda0;
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      lVar26 = *(long *)(cur_game + 0x14218);
      rglString::rglString((rglString *)apppppppuStack_104e8,"_text");
      rglString::operator+((rglString *)&uStack_10448,(rglString *)(lVar40 + lVar26 + 0x300));
      Language_Manager::get_data_text
                ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      rglString::operator=
                ((rglString *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x1c8),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      Language_Manager::get_data_text
                ((Language_Manager *)&language_manager,
                 (rglString *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x300))
      ;
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      rglString::operator=
                ((rglString *)((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x260),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x4ed:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)
                   ((long)pMStack_107e8 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x130),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x4f6:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::start_encounter(cur_game,*(int *)(cur_game + 0x738),(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4f7:
    *(uint *)(cur_game + 0x76c) = *(uint *)(cur_game + 0x76c) | 1;
    break;
  case 0x4f8:
    *(uint *)(cur_game + 0x774) = *(uint *)(cur_game + 0x774) | 0x40;
    break;
  case 0x4f9:
    if (pMStack_107e8 < (Mission *)0x2) {
      Meta_mission::select_side((Meta_mission *)cur_meta_mission,1 - (int)pMStack_107e8._0_4_);
    }
    break;
  case 0x4fa:
    cVar17 = FUN_009dde3d((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cur_meta_mission._708_4_ = SUB84(pMStack_107e8,0);
    }
    break;
  case 0x4fb:
    cur_meta_mission[0x21] = 0;
    break;
  case 0x4fd:
    cur_meta_mission._356_4_ = cur_meta_mission._356_4_ | 1;
    break;
  case 0x50a:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x141dc) = (int)pMStack_107e8;
    }
    break;
  case 0x5b4:
    fVar78 = (float)(long)pMStack_107e8 * 0.01;
    uVar74 = 0;
    if (0.0 <= fVar78) {
      uVar74 = ~-(uint)(1000.0 <= fVar78) & (uint)fVar78 | -(uint)(1000.0 <= fVar78) & 0x447a0000;
    }
    *(uint *)(cur_game + 0x141e4) = uVar74;
    break;
  case 0x5b6:
    fVar78 = 1.4013e-43;
    if (pMStack_107e8._0_4_ != 0.0) {
      fVar78 = pMStack_107e8._0_4_;
    }
    if (0 < num_item_kinds) {
      uVar74 = num_item_kinds - 1;
      pfVar75 = (float *)(item_kinds + 0xd08);
      lVar26 = item_kinds + 0x1a30;
      do {
        *pfVar75 = (float)(int)fVar78 * 0.01;
        pfVar75 = pfVar75 + 0x34a;
      } while (pfVar75 != (float *)(lVar26 + (ulong)uVar74 * 0xd28));
    }
    break;
  case 0x5b7:
    if (-1 < (long)pMStack_107e8) {
      if ((long)pMStack_107e8 < (long)num_item_kinds) {
        *(float *)((long)pMStack_107e8 * 0xd28 + item_kinds + 0xd08) =
             (float)(long)pMStack_107e0 * 0.01;
      }
    }
    break;
  case 0x5bf:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        puVar47 = (undefined1 *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
        rglString::operator=((rglString *)(puVar47 + 8),(rglString *)&uStack_10448);
        *puVar47 = 1;
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x5c0:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        puVar47 = (undefined1 *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8));
        rglString::operator=((rglString *)(puVar47 + 0xa0),(rglString *)&uStack_10448);
        *puVar47 = 1;
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x5c1:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < multiplayer_data) {
        lVar26 = (long)multiplayer_data * 0x118 + DAT_03117e28;
        lVar40 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        *(undefined8 *)(lVar40 + 0x600) = *(undefined8 *)(lVar26 + 0xa0);
        *(undefined8 *)(lVar40 + 0x608) = *(undefined8 *)(lVar26 + 0xa8);
        *(undefined8 *)(lVar40 + 0x610) = *(undefined8 *)(lVar26 + 0xb0);
        *(undefined8 *)(lVar40 + 0x618) = *(undefined8 *)(lVar26 + 0xb8);
      }
    }
    break;
  case 0x5c3:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uVar52 = (uint)pMStack_107e0;
      uVar74 = 0;
      if ((-1 < (int)uVar52) && (uVar74 = DAT_0215a6b0 - 1, (int)uVar52 < DAT_0215a6b0)) {
        uVar74 = uVar52;
      }
      lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
      *(ulong *)(lVar26 + 0x268) =
           (ulong)(uVar74 & 0xf) | *(ulong *)(lVar26 + 0x268) & 0xfffffffffffffff0;
    }
    break;
  case 0x5c4:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)((uint)*(undefined8 *)
                                    ((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                    0x268) & 0xf);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x5c5:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (byte)(*(ulong *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268)
                   >> 4) & 1;
    goto LAB_0102b4be;
  case 0x5c6:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    iVar19 = (int)pMStack_107e8;
    if (iVar19 == *(int *)(cur_game + 0x74c)) {
      pfVar75 = (float *)((long)iVar19 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2d8);
      bVar63 = *pfVar75 <= (float)module_ini_options._208_4_ &&
               (float)module_ini_options._208_4_ != *pfVar75;
    }
    else {
      pfVar75 = (float *)((long)iVar19 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2d8);
      bVar63 = *pfVar75 <= (float)module_ini_options._204_4_ &&
               (float)module_ini_options._204_4_ != *pfVar75;
    }
    goto LAB_0102b4be;
  case 0x5c7:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (pMStack_107e0 == (Mission *)0x0) {
        puVar62 = (ulong *)(lVar26 + 0x268);
        *puVar62 = *puVar62 | 0x1000;
      }
      else {
        puVar62 = (ulong *)(lVar26 + 0x268);
        *puVar62 = *puVar62 & 0xffffffffffffefff;
      }
    }
    break;
  case 0x5c8:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::ensure_inventory_space(cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
    }
    break;
  case 0x5c9:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Troop::sort_inventory((Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)))
      ;
    }
    break;
  case 0x5ca:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::add_merchandise_to_troop
                (cur_game,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,(int)pMStack_107e8._0_4_,-1);
    }
    break;
  case 0x5cb:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Game::add_merchandise_to_troop
                  (cur_game,(uint)puStack_107d8,(int)uStack_107d0,(int)pMStack_107e8._0_4_,
                   (int)pMStack_107e0._0_4_);
      }
    }
    break;
  case 0x5cd:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                   0x2d4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x5ce:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                   0x2ec);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x5cf:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ec) =
           (int)pMStack_107e0;
    }
    break;
  case 0x5d2:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 != (undefined1 *)0x0) {
        if (pMStack_107e0 < (Mission *)&DAT_00000004) {
          Troop::raise_attribute_level
                    ((Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                     (int)pMStack_107e0,(int)puStack_107d8);
        }
      }
    }
    break;
  case 0x5d3:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 != (undefined1 *)0x0) {
        if (pMStack_107e0 < (Mission *)0x2a) {
          lVar40 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
          iVar19 = (int)pMStack_107e0;
          sVar51 = ((byte)pMStack_107e0 & 7) * '\x04';
          lVar26 = lVar40 + (long)(iVar19 >> 3) * 4;
          uVar74 = *(uint *)(lVar26 + 0x2a0);
          uVar53 = uVar74 >> sVar51 & 0xf;
          uVar52 = *(uint *)(skills + (long)iVar19 * 0x1e0 + 0x1cc);
          if ((int)uVar52 < (int)uVar53) {
            uVar53 = uVar52;
          }
          uVar65 = (int)puStack_107d8 + uVar53;
          if ((int)uVar65 < 0) {
            uVar65 = 0;
          }
          else if ((int)uVar52 <= (int)uVar65) {
            uVar65 = uVar52;
          }
          if ((iVar19 == 0x24) && ((int)uVar53 < (int)uVar65)) {
            *(float *)(lVar40 + 0x2d8) =
                 (float)(int)((uVar65 - uVar53) * 2) + *(float *)(lVar40 + 0x2d8);
          }
          *(uint *)(lVar26 + 0x2a0) = (uVar65 & 0xf) << sVar51 | ~(0xf << sVar51) & uVar74;
          uVar74 = *(ushort *)(lVar40 + 0x2b2) & 0xf;
          if ((int)skills._17740_4_ < (int)uVar74) {
            uVar74 = skills._17740_4_;
          }
          fVar78 = (float)(int)(*(int *)(lVar40 + 0x290) + 0x23 + uVar74 * 2);
          if (fVar78 < *(float *)(lVar40 + 0x2d8)) {
            *(float *)(lVar40 + 0x2d8) = fVar78;
          }
        }
      }
    }
    break;
  case 0x5d4:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)puStack_107d8) {
        if (pMStack_107e0 < (Mission *)0x7) {
          Troop::improve_weapon_proficiency
                    ((Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                     (int)pMStack_107e0,(float)(long)puStack_107d8);
        }
      }
    }
    break;
  case 0x5d5:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 != (undefined1 *)0x0) {
        if (pMStack_107e0 < (Mission *)0x7) {
          lVar26 = (long)pMStack_107e8 * 0x1070 + (long)pMStack_107e0 * 4 +
                   *(long *)(cur_game + 0x141a8);
          fVar78 = (float)(int)puStack_107d8 + *(float *)(lVar26 + 0x2b8);
          *(float *)(lVar26 + 0x2b8) = fVar78;
          if (fVar78 < 0.0) {
            *(undefined4 *)(lVar26 + 0x2b8) = 0;
          }
          else if (1000.0 < fVar78) {
            *(undefined4 *)(lVar26 + 0x2b8) = 0x447a0000;
          }
        }
      }
    }
    break;
  case 0x5d7:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)pMStack_107e0) {
        iVar19 = (int)pMStack_107e0;
        if (99 < iVar19) {
          iVar19 = 99;
        }
        if (iVar19 < 0) {
          iVar19 = 0;
        }
        piVar31 = (int *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2e4);
        *piVar31 = *piVar31 + iVar19;
      }
    }
    break;
  case 0x5da:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e0 != (Mission *)0x0) {
        Game::add_gold_to_troop(cur_game,(int)pMStack_107e0,(int)pMStack_107e8._0_4_);
      }
    }
    break;
  case 0x5db:
    if (0 < (long)pMStack_107e0) {
      if (pMStack_107e8 == (Mission *)(long)*(int *)(cur_game + 0x74c)) {
        Game::remove_gold_from_troop(cur_game,(int)pMStack_107e0._0_4_,(int)pMStack_107e8._0_4_);
      }
      else {
        cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
        if (cVar17 != '\0') {
          lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
          iVar20 = *(int *)(lVar26 + 0x5f0) - (int)pMStack_107e0._0_4_;
          iVar19 = 0;
          if (-1 < iVar20) {
            iVar19 = iVar20;
          }
          *(int *)(lVar26 + 0x5f0) = iVar19;
        }
      }
    }
    break;
  case 0x5dc:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        if ((long)pMStack_107e0 < (long)num_item_kinds) {
          iVar19 = (uint)puStack_107d8;
          if (pMStack_107e8 == (Mission *)(long)*(int *)(cur_game + 0x74c)) {
            Game::add_item_to_player_inventory(cur_game,(int)pMStack_107e0,(uint)puStack_107d8);
          }
          else {
            lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
            if ((*(byte *)(lVar26 + 0x268) & 0x10) == 0) {
              iVar20 = 0x5a;
            }
            else {
              uVar74 = *(ushort *)(lVar26 + 0x2a6) & 0xf;
              if ((int)skills._6220_4_ < (int)uVar74) {
                uVar74 = skills._6220_4_;
              }
              if (uVar74 < 0xb) {
                iVar20 = *(int *)(&DAT_0143c0e0 + (ulong)uVar74 * 4);
                if (iVar20 < 1) break;
              }
              else {
                iVar20 = 0x60;
              }
            }
            lVar40 = 0;
            do {
              if (*(int *)(lVar26 + 0x2f0 + lVar40 * 8) == -1) {
                pIVar49 = (Item *)(lVar26 + 0x2f0 + (long)(int)lVar40 * 8);
                Item::assign_item_kind(pIVar49,(int)pMStack_107e0);
                Item::set_modifier(pIVar49,iVar19);
                break;
              }
              lVar40 = lVar40 + 1;
            } while ((int)lVar40 < iVar20);
          }
        }
      }
    }
    break;
  case 0x5dd:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Game::remove_items_from_troop
                         (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,1,true);
      if ((Mission *)(long)*(int *)(cur_game + 0x74c) == pMStack_107e8) {
        if (0 < iVar19) {
          lVar26 = (long)pMStack_107e0 * 0xd28 + item_kinds;
          prVar35 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130));
          if (prVar35 == (rglString *)0x0) {
            prVar35 = (rglString *)(lVar26 + 0x98);
          }
          uVar25 = rglString::char_p(prVar35);
          rglString::rglString((rglString *)&uStack_10448,"ui_lost_item_value");
          prVar35 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
          pcVar33 = (char *)rglString::char_p(prVar35);
          rgl_snprintf(local_448,0x200,pcVar33,uVar25);
          rglString::~rglString((rglString *)&uStack_10448);
          rglString::rglString((rglString *)&uStack_10448,local_448);
          rglWindow_manager::post_qued_msg_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
          rglString::~rglString((rglString *)&uStack_10448);
        }
      }
    }
    break;
  case 0x5de:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
      puVar37 = (undefined4 *)(lVar26 + 0x2f0);
      do {
        *puVar37 = 0xffffffff;
        puVar37 = puVar37 + 2;
      } while (puVar37 != (undefined4 *)(lVar26 + 0x5f0));
    }
    break;
  case 0x5df:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Troop::equip_slots((Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)),-1,
                         0,false,false);
    }
    break;
  case 0x5e0:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar19 = 0x5a;
        if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
          iVar19 = FUN_010290c0(lVar26);
        }
        if ((long)pMVar56 < (long)(iVar19 + 10)) {
          iVar19 = (int)puStack_107d8;
          if ((long)pMVar56 < 10) {
            if ((long)puStack_107d8 < 1) {
              *(undefined4 *)(lVar26 + 0x1008 + (long)pMVar56 * 8) = 0xffffffff;
            }
            else {
              iVar20 = Item::max_ammo((Item *)(lVar26 + 0x1008 + (long)pMVar56 * 8));
              lVar26 = lVar26 + (long)pMVar56 * 8;
              *(uint *)(lVar26 + 0x100c) = iVar20 - iVar19 | *(uint *)(lVar26 + 0x100c) & 0xffffff00
              ;
            }
          }
          else if ((long)puStack_107d8 < 1) {
            *(undefined4 *)(lVar26 + 0x2a0 + (long)pMVar56 * 8) = 0xffffffff;
          }
          else {
            iVar20 = Item::max_ammo((Item *)(lVar26 + 0x2a0 + (long)pMVar56 * 8));
            lVar26 = lVar26 + (long)pMVar56 * 8;
            *(uint *)(lVar26 + 0x2a4) = iVar20 - iVar19 | *(uint *)(lVar26 + 0x2a4) & 0xffffff00;
          }
        }
      }
    }
    break;
  case 0x5e1:
    if (0 < (long)puStack_107d8) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
        pGVar54 = cur_game;
        if (cVar17 != '\0') {
          iVar20 = 0x5a;
          iVar19 = (int)pMStack_107e0._0_4_;
          pppppppuStack_108c0._0_4_ = SUB84(puStack_107d8,0);
          lVar26 = (long)(int)pMStack_107e8._0_4_;
          pIStack_108b0 = *(Item **)(cur_game + 0x141a8);
          lVar40 = (long)pIStack_108b0 + lVar26 * 0x1070;
          if ((*(byte *)(lVar40 + 0x268) & 0x10) != 0) {
            iVar20 = FUN_010290c0(lVar40);
          }
          if ((0 < iVar20) && (iVar59 = 0, 0 < (int)pppppppuStack_108c0._0_4_)) {
            while( true ) {
              lVar40 = (long)pIStack_108b0 + lVar26 * 0x1070;
              if (*(int *)(lVar40 + ((long)iVar59 + 0x5e) * 8) == -1) {
                pppppppuStack_108c0._0_4_ = (float)((int)pppppppuStack_108c0._0_4_ + -1);
                Item::assign_item_kind((Item *)(lVar40 + ((long)iVar59 + 0x5e) * 8),iVar19);
              }
              iVar59 = iVar59 + 1;
              if ((iVar20 <= iVar59) || ((int)pppppppuStack_108c0._0_4_ < 1)) break;
              pIStack_108b0 = *(Item **)(pGVar54 + 0x141a8);
            }
          }
          if (pMStack_107e8 == (Mission *)0x0) {
            lVar26 = (long)pMStack_107e0 * 0xd28 + item_kinds;
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130)
                                );
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(lVar26 + 0x98);
            }
            uVar25 = rglString::char_p(prVar35);
            puVar47 = puStack_107d8;
            rglString::rglString((rglString *)&uStack_10448,"ui_got_number_value");
            prVar35 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
            pcVar33 = (char *)rglString::char_p(prVar35);
            rgl_snprintf(local_448,0x200,pcVar33,(ulong)puVar47 & 0xffffffff,uVar25);
            rglString::~rglString((rglString *)&uStack_10448);
            rglString::rglString((rglString *)&uStack_10448,local_448);
            rglWindow_manager::post_qued_msg_line
                      ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
            rglString::~rglString((rglString *)&uStack_10448);
          }
        }
      }
    }
    break;
  case 0x5e2:
    if (0 < (long)puStack_107d8) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          iVar19 = Game::remove_items_from_troop
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (uint)puStack_107d8,true);
          basic_game._2240_8_ = SEXT48(iVar19);
          if (pMStack_107e8 == (Mission *)0x0) {
            lVar26 = (long)pMStack_107e0 * 0xd28 + item_kinds;
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130)
                                );
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(lVar26 + 0x98);
            }
            uVar25 = rglString::char_p(prVar35);
            puVar47 = puStack_107d8;
            rglString::rglString((rglString *)&uStack_10448,"ui_lost_number_value");
            prVar35 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&uStack_10448);
            pcVar33 = (char *)rglString::char_p(prVar35);
            rgl_snprintf(local_448,0x200,pcVar33,(ulong)puVar47 & 0xffffffff,uVar25);
            rglString::~rglString((rglString *)&uStack_10448);
            rglString::rglString((rglString *)&uStack_10448,local_448);
            rglWindow_manager::post_qued_msg_line
                      ((rglWindow_manager *)&rgl_window_manager,(rglString *)&uStack_10448,-1);
            rglString::~rglString((rglString *)&uStack_10448);
          }
        }
      }
    }
    break;
  case 0x5e3:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar19 = 0x5a;
        if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
          iVar19 = FUN_010290c0(lVar26);
        }
        if ((long)puVar47 < (long)(iVar19 + 10)) {
          if ((long)puVar47 < 10) {
            pIVar49 = (Item *)(lVar26 + 0x1008 + (long)puVar47 * 8);
            iVar19 = Item::max_ammo(pIVar49);
            uStack_10848 = (rglQuad *)(long)(int)(iVar19 - (uint)(byte)pIVar49[4]);
            set_param(this,param_1,&uStack_10848);
          }
          else {
            pIVar49 = (Item *)(lVar26 + 0x2a0 + (long)puVar47 * 8);
            iVar19 = Item::max_ammo(pIVar49);
            uStack_10848 = (rglQuad *)(long)(int)(iVar19 - (uint)(byte)pIVar49[4]);
            set_param(this,param_1,&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x5e4:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar19 = 0x5a;
        if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
          iVar19 = FUN_010290c0(lVar26);
        }
        if ((long)puVar47 < (long)(iVar19 + 10)) {
          if ((long)puVar47 < 10) {
            iVar19 = Item::max_ammo((Item *)(lVar26 + 0x1008 + (long)puVar47 * 8));
            uStack_10848 = (rglQuad *)(long)iVar19;
            set_param(this,param_1,&uStack_10848);
          }
          else {
            iVar19 = Item::max_ammo((Item *)(lVar26 + 0x2a0 + (long)puVar47 * 8));
            uStack_10848 = (rglQuad *)(long)iVar19;
            set_param(this,param_1,&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x5e5:
    if (0 < (long)puStack_107d8) {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
        pMVar56 = pMStack_107e8;
        pGVar54 = cur_game;
        if (cVar17 != '\0') {
          lVar40 = *(long *)(cur_game + 0x141a8);
          lVar26 = lVar40 + (long)pMStack_107e8 * 0x1070;
          uVar39 = *(ulong *)(lVar26 + 0x268);
          if ((uVar39 & 0x10) == 0) {
            iVar19 = 0x5a;
LAB_01043ea9:
            if (*(int *)(lVar26 + 0x2f0) != -1) {
              iVar20 = 0;
              piVar31 = (int *)(lVar26 + 0x2f8);
              do {
                iVar20 = iVar20 + 1;
                if (iVar19 <= iVar20) break;
                iVar59 = *piVar31;
                piVar31 = piVar31 + 2;
              } while (iVar59 != -1);
              goto LAB_01043ee9;
            }
          }
          else {
            iVar19 = FUN_010290c0(lVar26);
            if (0 < iVar19) goto LAB_01043ea9;
          }
          iVar20 = 0;
LAB_01043ee9:
          lVar27 = item_kinds;
          lVar40 = (long)pMStack_107e0 * 0x1070 + lVar40;
          iVar19 = 0;
          piVar31 = (int *)(lVar40 + 0x1008);
          pppppppuStack_108c0 = (undefined8 *******)(lVar40 + 0x2a0);
          do {
            iVar59 = 0x5a;
            if ((uVar39 & 0x10) != 0) {
              iVar59 = FUN_010290c0(lVar26);
            }
            if (iVar20 < iVar59) {
              if (iVar19 < 10) {
                iVar59 = *piVar31;
                iVar23 = piVar31[1];
              }
              else {
                iVar59 = *(int *)pppppppuStack_108c0;
                iVar23 = *(int *)((long)pppppppuStack_108c0 + 4);
              }
              if ((-1 < iVar59) && ((*(byte *)(lVar27 + 0xcb1 + (long)iVar59 * 0xd28) & 0x20) != 0))
              {
                lVar40 = (long)iVar20;
                iVar20 = iVar20 + 1;
                piVar46 = (int *)(lVar26 + 0x2f0 + lVar40 * 8);
                *piVar46 = iVar59;
                piVar46[1] = iVar23;
              }
            }
            iVar19 = iVar19 + 1;
            piVar31 = piVar31 + 2;
            pppppppuStack_108c0 = (undefined8 *******)((long)pppppppuStack_108c0 + 8);
          } while (iVar19 != 0x32);
          iVar19 = 10;
          do {
            lVar40 = *(long *)(pGVar54 + 0x141a8);
            uVar74 = vc_rand_seed * 0x343fd + 0x269ec3;
            lVar26 = lVar40 + (long)pMVar56 * 0x1070;
            iVar59 = 0x5a;
            vc_rand_seed = uVar74;
            if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
              iVar59 = FUN_010290c0(lVar26);
            }
            if (iVar20 < iVar59) {
              uVar74 = uVar74 >> 0x10 & 0x7fff;
              iVar59 = uVar74 + (uint)((ulong)((long)(int)uVar74 * 0x51eb851f) >> 0x24) * -0x32;
              lVar40 = (long)pMStack_107e0 * 0x1070 + lVar40;
              if (iVar59 < 10) {
                lVar26 = lVar40 + 0x1000 + (long)iVar59 * 8;
                iVar59 = *(int *)(lVar26 + 8);
                iVar23 = *(int *)(lVar26 + 0xc);
              }
              else {
                piVar31 = (int *)(lVar40 + 0x2f0 + (long)(iVar59 + -10) * 8);
                iVar59 = *piVar31;
                iVar23 = piVar31[1];
              }
              if (-1 < iVar59) {
                fVar78 = (float)(long)puStack_107d8;
                fVar77 = powf((float)*(int *)(item_kinds + 0xcc0 + (long)iVar59 * 0xd28),0.8);
                lVar26 = item_kinds;
                fVar77 = 20.0 / (fVar77 + 20.0);
                uVar74 = vc_rand_seed * 0x343fd + 0x269ec3;
                uVar52 = -(uint)(1.0 < fVar77);
                vc_rand_seed = uVar74;
                if (((float)((uVar74 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                     (float)(~uVar52 & (uint)fVar77 | uVar52 & 0x3f800000) * fVar78 * 0.01) &&
                   ((*(ulong *)(item_kinds + 0xcb0 + (long)iVar59 * 0xd28) & 0x3000) == 0)) {
                  pIVar49 = (Item *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                     0x2f0 + (long)iVar20 * 8);
                  *(int *)pIVar49 = iVar59;
                  *(int *)(pIVar49 + 4) = iVar23;
                  if ((-1 < iVar59) &&
                     (vc_rand_seed = uVar74 * 0x343fd + 0x269ec3,
                     0.1 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) {
                    pfVar58 = (float *)(item_modifiers + 0x134);
                    auVar87 = ZEXT816(0x3df0f0f1);
                    uVar39 = *(ulong *)(lVar26 + 0xcc8 + (long)iVar59 * 0xd28);
                    puVar68 = &_rgl_two_to_the_power_table;
                    pfVar75 = (float *)(item_modifiers + 0x134);
                    puVar62 = &_rgl_two_to_the_power_table;
                    do {
                      if ((*puVar62 & uVar39) != 0) {
                        fVar78 = ABS(0.1 - pfVar75[-1]);
                        if (0.999 < pfVar75[-1]) {
                          fVar78 = fVar78 * 5.0 + 3.0;
                        }
                        auVar87._0_4_ = auVar87._0_4_ + *pfVar75 / (fVar78 + 1.0);
                      }
                      pfVar75 = pfVar75 + 0x4e;
                      puVar62 = puVar62 + 1;
                    } while (pfVar75 != (float *)&DAT_03117efc);
                    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                    fVar78 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                             auVar87._0_4_;
                    if (0.11764706 < fVar78) {
                      auVar88 = ZEXT816(0x3df0f0f1);
                      iVar59 = 0;
                      do {
                        if ((*puVar68 & uVar39) != 0) {
                          fVar77 = ABS(0.1 - pfVar58[-1]);
                          if (0.999 < pfVar58[-1]) {
                            fVar77 = fVar77 * 5.0 + 3.0;
                          }
                          auVar88._0_4_ = auVar88._0_4_ + *pfVar58 / (fVar77 + 1.0);
                          if (fVar78 < auVar88._0_4_) {
                            if (iVar59 != -1) {
                              Item::set_modifier(pIVar49,iVar59);
                            }
                            break;
                          }
                        }
                        iVar59 = iVar59 + 1;
                        puVar68 = puVar68 + 1;
                        pfVar58 = pfVar58 + 0x4e;
                      } while (iVar59 < 0x2b);
                    }
                  }
                  iVar20 = iVar20 + 1;
                }
              }
            }
            iVar19 = iVar19 + -1;
            if (iVar19 == 0) break;
            pMVar56 = pMStack_107e8;
            pGVar54 = cur_game;
          } while( true );
        }
      }
    }
    break;
  case 0x5e6:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 == '\0') {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
      iVar19 = 0x5a;
      if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
        iVar19 = FUN_010290c0(lVar26);
      }
      uStack_10848 = (rglQuad *)(long)(iVar19 + 10);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x5e7:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if ((cVar17 != '\0') && (-1 < (long)puStack_107d8)) {
      lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
      iVar19 = 0x5a;
      if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
        iVar19 = FUN_010290c0(lVar26);
      }
      if ((long)puVar47 < (long)(iVar19 + 10)) {
        if ((long)puVar47 < 10) {
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x1008 + (long)puVar47 * 8);
          set_param(this,param_1,&uStack_10848);
        }
        else {
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x2a0 + (long)puVar47 * 8);
          set_param(this,param_1,&uStack_10848);
        }
        break;
      }
    }
    uStack_10848 = (rglQuad *)0xffffffffffffffff;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x5e8:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if ((cVar17 != '\0') && (-1 < (long)puStack_107d8)) {
      lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
      iVar19 = 0x5a;
      if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
        iVar19 = FUN_010290c0(lVar26);
      }
      if ((long)puVar47 < (long)(iVar19 + 10)) {
        if ((long)puVar47 < 10) {
          lVar26 = lVar26 + (long)puVar47 * 8;
          uVar74 = 0;
          if (-1 < *(int *)(lVar26 + 0x1008)) {
            uVar74 = (uint)*(byte *)(lVar26 + 0x100f);
          }
          uStack_10848 = (rglQuad *)(long)(int)uVar74;
          set_param(this,param_1,&uStack_10848);
        }
        else {
          lVar26 = lVar26 + (long)puVar47 * 8;
          uVar74 = 0;
          if (-1 < *(int *)(lVar26 + 0x2a0)) {
            uVar74 = (uint)*(byte *)(lVar26 + 0x2a7);
          }
          uStack_10848 = (rglQuad *)(long)(int)uVar74;
          set_param(this,param_1,&uStack_10848);
        }
        break;
      }
    }
    uStack_10848 = (rglQuad *)0xffffffffffffffff;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x5e9:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar19 = 0x5a;
        if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
          iVar19 = FUN_010290c0(lVar26);
        }
        if ((long)pMVar56 < (long)(iVar19 + 10)) {
          if ((long)pMVar56 < 10) {
            Item::assign_item_kind
                      ((Item *)(lVar26 + 0x1008 + (long)pMVar56 * 8),(uint)puStack_107d8);
          }
          else {
            Item::assign_item_kind((Item *)(lVar26 + 0x2a0 + (long)pMVar56 * 8),(uint)puStack_107d8)
            ;
          }
        }
      }
    }
    break;
  case 0x5ea:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar19 = 0x5a;
        if ((*(byte *)(lVar26 + 0x268) & 0x10) != 0) {
          iVar19 = FUN_010290c0(lVar26);
        }
        if ((long)pMVar56 < (long)(iVar19 + 10)) {
          if ((long)pMVar56 < 10) {
            Item::set_modifier((Item *)(lVar26 + 0x1008 + (long)pMVar56 * 8),(uint)puStack_107d8);
          }
          else {
            Item::set_modifier((Item *)(lVar26 + 0x2a0 + (long)pMVar56 * 8),(uint)puStack_107d8);
          }
        }
      }
    }
    break;
  case 0x5f0:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        *(int *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x284) =
             (int)pMStack_107e0;
      }
    }
    break;
  case 0x5f5:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = 99;
      if ((int)pMStack_107e0 < 100) {
        iVar19 = (int)pMStack_107e0;
      }
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      Troop::set_age((Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                     (float)iVar19 * 0.01);
    }
    break;
  case 0x5fa:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (puStack_107d8 == (undefined1 *)0x0) {
        iVar19 = *(int *)(lVar26 + 0x290) + 0x23;
        uVar74 = *(ushort *)(lVar26 + 0x2b2) & 0xf;
        if ((int)skills._17740_4_ < (int)uVar74) {
          uVar74 = skills._17740_4_;
        }
        iVar20 = iVar19 + uVar74 * 2;
        iVar59 = (int)(((long)(int)(iVar19 + uVar74 * 2) * (long)pMStack_107e0) / 100);
        iVar19 = 0;
        if ((-1 < iVar59) && (iVar19 = iVar59, iVar20 + 1 <= iVar59)) {
          iVar19 = iVar20;
        }
        *(float *)(lVar26 + 0x2d8) = (float)iVar19;
      }
      else {
        uVar74 = *(ushort *)(lVar26 + 0x2b2) & 0xf;
        if ((int)skills._17740_4_ < (int)uVar74) {
          uVar74 = skills._17740_4_;
        }
        iVar19 = *(int *)(lVar26 + 0x290) + 0x23 + uVar74 * 2;
        iVar59 = (int)pMStack_107e0;
        iVar20 = 0;
        if ((-1 < iVar59) && (iVar20 = iVar59, iVar19 + 1 <= iVar59)) {
          iVar20 = iVar19;
        }
        *(float *)(lVar26 + 0x2d8) = (float)iVar20;
      }
    }
    break;
  case 0x5fb:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 < (undefined1 *)0x2) {
        if (puStack_107d8 == (undefined1 *)0x0) {
          uStack_10848 = (rglQuad *)
                         (ulong)*(uint *)((long)pMStack_107e0 * 0x1070 +
                                          *(long *)(cur_game + 0x141a8) + 0x288);
          set_param(this,param_1,&uStack_10848);
        }
        else {
          uStack_10848 = (rglQuad *)
                         (ulong)*(uint *)((long)pMStack_107e0 * 0x1070 +
                                          *(long *)(cur_game + 0x141a8) + 0x28c);
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x604:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)*(byte *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcb0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x623:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = 0;
      if ((0 < *(int *)(lVar26 + 0x278)) &&
         (piVar31 = *(int **)(lVar26 + 0x260), (*(byte *)(piVar31 + 2) & 1) == 0)) {
        piVar46 = piVar31;
        do {
          iVar19 = iVar19 + *piVar46;
          if (piVar46 == piVar31 + (ulong)(*(int *)(lVar26 + 0x278) - 1) * 8) break;
          pbVar55 = (byte *)(piVar46 + 10);
          piVar46 = piVar46 + 8;
        } while ((*pbVar55 & 1) == 0);
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x624:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      if (*(int *)(lVar26 + 0x278) < 1) {
        iVar19 = 0;
      }
      else {
        pbVar55 = (byte *)(*(long *)(lVar26 + 0x260) + 8);
        iVar19 = 0;
        do {
          if ((*pbVar55 & 1) != 0) {
            iVar19 = iVar19 + *(int *)(pbVar55 + -8);
          }
          pbVar55 = pbVar55 + 0x20;
        } while (pbVar55 !=
                 (byte *)(*(long *)(lVar26 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar26 + 0x278) - 1) * 0x20));
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x625:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 == (undefined1 *)0x0) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) & ~(ulong)pMStack_107e0;
      }
      else {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(ulong *)(lVar26 + 600) = *(ulong *)(lVar26 + 600) | (ulong)pMStack_107e0;
      }
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(undefined1 *)(lVar26 + 0x289) = 1;
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e8._0_4_);
      Party::setup_party_icon(pPVar43);
    }
    break;
  case 0x626:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(int *)(lVar26 + 0x27c) = (int)pMStack_107e0;
    }
    break;
  case 0x627:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        rglString::operator=((rglString *)(lVar26 + 0x170),(rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x628:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      iVar19 = 0xf;
      if ((int)pMVar56 < 0x10) {
        iVar19 = (int)pMVar56;
      }
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      *(uint *)(lVar26 + 0x218) = *(uint *)(lVar26 + 0x218) & 0xffffff0f | iVar19 << 4;
    }
    break;
  case 0x629:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      uVar74 = 0xf;
      if ((int)(uint)pMVar56 < 0x10) {
        uVar74 = (uint)pMVar56;
      }
      if ((int)uVar74 < 0) {
        uVar74 = 0;
      }
      *(uint *)(lVar26 + 0x218) = uVar74 | *(uint *)(lVar26 + 0x218) & 0xfffffff0;
    }
    break;
  case 0x62a:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x5368);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x62b:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x234);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x62c:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          iVar19 = Game::add_troops_to_party
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (int)puStack_107d8,false);
          basic_game._2240_8_ = SEXT48(iVar19);
        }
      }
    }
    break;
  case 0x62d:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          iVar19 = Game::add_troops_to_party
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (int)puStack_107d8,true);
          basic_game._2240_8_ = SEXT48(iVar19);
        }
      }
    }
    break;
  case 0x62e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e8 != (Mission *)0x0) {
        cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          pIStack_108b0._0_4_ = *(int *)(lVar26 + 0x278);
          if ((int)(uint)pIStack_108b0 < 0x1ff) {
            iVar19 = (uint)pIStack_108b0 + 1;
            lVar26 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                (uint)pMStack_107e8._0_4_);
            iVar20 = 0x20;
            if (0x1f < iVar19) {
              iVar20 = iVar19;
            }
            std::vector<Party_stack,std::allocator<Party_stack>>::resize
                      ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar26 + 0x260),
                       (long)iVar20);
            *(int *)(lVar26 + 0x278) = iVar19;
            if (0 < (int)(uint)pIStack_108b0) goto LAB_010433c4;
          }
          else {
            lVar26 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                (uint)pMStack_107e8._0_4_);
            std::vector<Party_stack,std::allocator<Party_stack>>::resize
                      ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar26 + 0x260),0x200);
            *(undefined4 *)(lVar26 + 0x278) = 0x200;
            pIStack_108b0._0_4_ = 0x1ff;
LAB_010433c4:
            lVar26 = (long)(int)(uint)pIStack_108b0 << 5;
            do {
              lVar40 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  (uint)pMStack_107e8._0_4_);
              puVar72 = (undefined8 *)(lVar26 + *(long *)(lVar40 + 0x260));
              pIStack_108b0._0_4_ = (uint)pIStack_108b0 + -1;
              lVar40 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  (uint)pMStack_107e8._0_4_);
              lVar40 = *(long *)(lVar40 + 0x260);
              *puVar72 = *(undefined8 *)(lVar40 + -0x20 + lVar26);
              puVar72[1] = *(undefined8 *)(lVar40 + -0x18 + lVar26);
              puVar72[2] = *(undefined8 *)(lVar40 + -0x10 + lVar26);
              puVar57 = (undefined8 *)(lVar40 + -8 + lVar26);
              lVar26 = lVar26 + -0x20;
              puVar72[3] = *puVar57;
            } while ((uint)pIStack_108b0 != 0);
          }
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          lVar40 = (long)(int)(uint)pIStack_108b0 * 0x20;
          puVar37 = (undefined4 *)(lVar40 + *(long *)(lVar26 + 0x260));
          prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
          *puVar37 = 0;
          puVar37[1] = 0xffffffff;
          puVar37[2] = 0;
          puVar37[5] = 0;
          puVar37[3] = 0;
          puVar37[4] = 0;
          puVar37[6] = 0;
          lVar26 = rglHash_vector<Party>::operator[](prVar71,(uint)pMStack_107e8._0_4_);
          *(int *)(*(long *)(lVar26 + 0x260) + 4 + lVar40) = (int)pMStack_107e0;
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          iVar19 = 1;
          if (0 < (int)puStack_107d8) {
            iVar19 = (int)puStack_107d8;
          }
          *(int *)(lVar40 + *(long *)(lVar26 + 0x260)) = iVar19;
        }
      }
    }
    break;
  case 0x62f:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      puVar47 = puStack_107d8;
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),
                                        (uint)pMStack_107e8._0_4_);
          pIStack_108b0._0_4_ = (uint)pMVar56;
          Party::force_add_member(pPVar43,(uint)pIStack_108b0,(int)puVar47,0,0);
        }
      }
    }
    break;
  case 0x630:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      puVar47 = puStack_107d8;
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),
                                        (uint)pMStack_107e8._0_4_);
          pIStack_108b0._0_4_ = (uint)pMVar56;
          Party::force_add_member(pPVar43,(uint)pIStack_108b0,(int)puVar47,1,0);
        }
      }
    }
    break;
  case 0x631:
    basic_game._2240_8_ = 0;
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          iVar19 = Game::remove_troops_from_party
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (int)puStack_107d8,false,false);
          basic_game._2240_8_ = SEXT48(iVar19);
        }
      }
    }
    break;
  case 0x632:
    basic_game._2240_8_ = 0;
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          iVar19 = Game::remove_troops_from_party
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (int)puStack_107d8,true,false);
          basic_game._2240_8_ = SEXT48(iVar19);
        }
      }
    }
    break;
  case 0x633:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      std::vector<Party_stack,std::allocator<Party_stack>>::resize
                ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar26 + 0x260),0x20);
      pGVar54 = cur_game;
      *(undefined4 *)(lVar26 + 0x278) = 0;
      if (pMStack_107e8 == (Mission *)(long)*(int *)(pGVar54 + 0x738)) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar54 + 0x870),(uint)pMStack_107e8);
        std::vector<Party_stack,std::allocator<Party_stack>>::resize
                  ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar26 + 0x260),0x20);
        *(undefined4 *)(lVar26 + 0x278) = 1;
      }
    }
    break;
  case 0x634:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = 0;
      while( true ) {
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        pMVar56 = pMStack_107e0;
        if (*(int *)(lVar40 + 0x278) <= (int)lVar26) break;
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        if (pMVar56 == (Mission *)(long)*(int *)(*(long *)(lVar40 + 0x260) + 4 + lVar26 * 0x20)) {
          lVar40 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_)
          ;
          if ((*(uint *)(*(long *)(lVar40 + 0x260) + 8 + lVar26 * 0x20) & 1) == 0) {
            lVar40 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                (uint)pMStack_107e8._0_4_);
            lVar27 = (long)(int)lVar26 * 0x20;
            lVar26 = *(long *)(lVar40 + 0x260);
            lVar40 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                (uint)pMStack_107e8._0_4_);
            iVar20 = *(int *)(*(long *)(lVar40 + 0x260) + 0x10 + lVar27) + (uint)puStack_107d8;
            iVar19 = *(int *)(lVar27 + lVar26);
            if (iVar20 <= iVar19) {
              iVar19 = iVar20;
            }
            lVar26 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                (uint)pMStack_107e8._0_4_);
            if (iVar19 < 0) {
              iVar19 = 0;
            }
            *(int *)(*(long *)(lVar26 + 0x260) + 0x10 + lVar27) = iVar19;
            break;
          }
        }
        lVar26 = lVar26 + 1;
      }
    }
    break;
  case 0x635:
    basic_game._2240_8_ = 0;
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          iVar19 = Game::remove_troops_from_party
                             (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,
                              (int)puStack_107d8,false,true);
          basic_game._2240_8_ = SEXT48(iVar19);
        }
      }
    }
    break;
  case 0x636:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(int *)(lVar26 + 0x214) = (int)pMStack_107e0;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(undefined1 *)(lVar26 + 0x289) = 1;
      }
    }
    break;
  case 0x639:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e8;
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        pGVar54 = cur_game;
        Game::get_accessible_point_near_pos(*(Game **)(lVar26 + 0x148),cur_game,&uStack_10448);
        uVar74 = (uint)pMVar56;
        prVar71 = (rglHash_vector<Party> *)(pGVar54 + 0x870);
        if (uVar74 < *(uint *)(pGVar54 + 0x14160)) {
          iVar19 = FUN_010293a0(prVar71,(ulong)pMVar56 & 0xffffffff);
          if (iVar19 != 0) {
            lVar26 = rglHash_vector<Party>::operator[](prVar71,uVar74);
            *(undefined ***)(lVar26 + 0x148) = uStack_10448;
            pPVar43 = (Party *)rglHash_vector<Party>::operator[](prVar71,uVar74);
            Party::start_up(pPVar43);
          }
        }
      }
    }
    break;
  case 0x63b:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e8;
      if (cVar17 != '\0') {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        pMVar61 = pMStack_107e8;
        *(undefined4 *)(basic_game + (long)pMVar56 * 0x40 + 0xcd0) = *(undefined4 *)(lVar26 + 0x158)
        ;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        *(undefined4 *)(basic_game + (long)pMVar61 * 0x40 + 0xcd4) = *(undefined4 *)(lVar26 + 0x15c)
        ;
        *(undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcd8) = 0;
        rglMat3::ortogonalize((rglMat3 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0));
        lVar40 = (long)pMStack_107e8 * 0x40;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        uVar25 = *(undefined8 *)(lVar26 + 0x150);
        *(undefined8 *)(basic_game + lVar40 + 0xcf0) = *(undefined8 *)(lVar26 + 0x148);
        *(undefined8 *)(basic_game + lVar40 + 0xcf8) = uVar25;
      }
    }
    break;
  case 0x63c:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        uVar25 = *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
        *(undefined8 *)(lVar26 + 0x150) =
             *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8);
        *(undefined8 *)(lVar26 + 0x148) = uVar25;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(undefined8 *)(lVar26 + 0x158) =
             *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcd0);
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        fVar78 = sqrtf(*(float *)(lVar26 + 0x15c) * *(float *)(lVar26 + 0x15c) +
                       *(float *)(lVar26 + 0x158) * *(float *)(lVar26 + 0x158));
        if (fVar78 <= 0.0) {
          *(undefined4 *)(lVar26 + 0x158) = 0;
          *(undefined4 *)(lVar26 + 0x15c) = 0x3f800000;
        }
        else {
          *(float *)(lVar26 + 0x158) = *(float *)(lVar26 + 0x158) / fVar78;
          *(float *)(lVar26 + 0x15c) = *(float *)(lVar26 + 0x15c) / fVar78;
        }
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e8._0_4_);
        Party::start_up(pPVar43);
      }
    }
    break;
  case 0x63d:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (-1 < (long)puStack_107d8) {
          auVar85._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar85._0_4_ = (float)(long)puStack_107d8;
          Game::get_accessible_point_near_pos
                    (*(Game **)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0),auVar85._0_8_,
                     cur_game,(long)pMStack_107e8 * 0x40 + 0x40f6850);
        }
      }
    }
    break;
  case 0x63e:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (((cVar17 == '\0') ||
        (cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff), cVar17 == '\0')) ||
       ((long)puStack_107d8 < 0)) goto LAB_0103118a;
    pGVar54 = *(Game **)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
    uVar25 = 0;
LAB_010449cf:
    auVar84._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar84._0_4_ = (float)(long)puStack_107d8;
    bVar63 = Game::get_random_point_near_pos
                       (pGVar54,auVar84._0_8_,cur_game,(long)pMStack_107e8 * 0x40 + 0x40f6850,uVar25
                       );
    goto LAB_0102b4be;
  case 0x63f:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (((cVar17 != '\0') &&
        (cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff), cVar17 != '\0')) &&
       (-1 < (long)puStack_107d8)) {
      pGVar54 = *(Game **)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
      uVar25 = 1;
      goto LAB_010449cf;
    }
    goto LAB_0103118a;
  case 0x640:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Game::count_troops_in_party
                           (cur_game,(uint)puStack_107d8,(int)pMStack_107e0._0_4_,false);
        iVar20 = Game::count_troops_in_party
                           (cur_game,(uint)puStack_107d8,(int)pMStack_107e0._0_4_,true);
        uStack_10848 = (rglQuad *)(long)(iVar20 + iVar19);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x641:
  case 0x642:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = Game::count_troops_in_party
                           (cur_game,(uint)puStack_107d8,(int)pMStack_107e0._0_4_,uVar74 == 0x660);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x643:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e0._0_4_);
      iVar19 = Party::get_limit_companion_members(pPVar43);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar20 = 0;
      if ((0 < *(int *)(lVar26 + 0x278)) &&
         (piVar31 = *(int **)(lVar26 + 0x260), (*(byte *)(piVar31 + 2) & 1) == 0)) {
        piVar46 = piVar31;
        do {
          iVar20 = iVar20 + *piVar46;
          if (piVar46 == piVar31 + (ulong)(*(int *)(lVar26 + 0x278) - 1) * 8) break;
          pbVar55 = (byte *)(piVar46 + 10);
          piVar46 = piVar46 + 8;
        } while ((*pbVar55 & 1) == 0);
      }
      iVar19 = iVar19 - iVar20;
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x644:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e0._0_4_);
      iVar19 = Party::get_limit_prisoner_members(pPVar43);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      if (*(int *)(lVar26 + 0x278) < 1) {
        iVar20 = 0;
      }
      else {
        pbVar55 = (byte *)(*(long *)(lVar26 + 0x260) + 8);
        iVar20 = 0;
        do {
          if ((*pbVar55 & 1) != 0) {
            iVar20 = iVar20 + *(int *)(pbVar55 + -8);
          }
          pbVar55 = pbVar55 + 0x20;
        } while (pbVar55 !=
                 (byte *)(*(long *)(lVar26 + 0x260) + 0x28 +
                         (ulong)(*(int *)(lVar26 + 0x278) - 1) * 0x20));
      }
      uStack_10848 = (rglQuad *)(long)(iVar19 - iVar20);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x648:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      fVar78 = *(float *)(lVar26 + 0x340) * 100.0;
      fVar77 = floorf(fVar78);
      iVar19 = (int)fVar77;
      if (0.5 < fVar78 - fVar77) {
        iVar19 = (int)fVar77 + 1;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x649:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      iVar19 = 100;
      if ((int)pMStack_107e0 < 0x65) {
        iVar19 = (int)pMStack_107e0;
      }
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      *(float *)(lVar26 + 0x340) = (float)iVar19 / 100.0;
    }
    break;
  case 0x64a:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      if (*(int *)(lVar26 + 0x300) == 8) {
LAB_01053170:
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(undefined4 *)(lVar26 + 0x300) = 0;
      }
      else {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        if (*(int *)(lVar26 + 0x300) == 7) goto LAB_01053170;
      }
      rglHash_vector<Party>::operator[]
                ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(int *)(lVar26 + 0x2c4) = (int)pMStack_107e0;
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(undefined4 *)(lVar26 + 0x2c0) = 0;
    }
    break;
  case 0x64b:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 == '\0') break;
      }
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(int *)(lVar26 + 0x2c8) = (int)pMStack_107e0;
    }
    break;
  case 0x64c:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(undefined8 *)(lVar26 + 0x2cc) =
             *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
      }
    }
    break;
  case 0x64d:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(float *)(lVar26 + 0x2d4) = (float)(long)pMStack_107e0;
    }
    break;
  case 0x64e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      iVar19 = 0;
      if (-1 < (int)pMVar56) {
        iVar19 = (int)pMVar56;
      }
      *(long *)(lVar26 + 0x5e00) =
           (&rgl_cur_msec)[*(int *)(lVar26 + 0x5df8)] - (long)(int)((float)-iVar19 * 100000.0);
    }
    break;
  case 0x64f:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(float *)(lVar26 + 0x220) = (float)(long)pMStack_107e0 / 100.0;
    }
    break;
  case 0x650:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      fVar78 = *(float *)(lVar26 + 0x344) * 100.0;
      fVar77 = floorf(fVar78);
      iVar19 = (int)fVar77;
      if (0.5 < fVar78 - fVar77) {
        iVar19 = (int)fVar77 + 1;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x651:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      iVar19 = 9999;
      if ((int)pMStack_107e0 < 10000) {
        iVar19 = (int)pMStack_107e0;
      }
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      *(float *)(lVar26 + 0x344) = (float)iVar19 / 100.0;
    }
    break;
  case 0x652:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(int *)(lVar26 + 0x21c) = (int)pMStack_107e0;
    }
    break;
  case 0x653:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x21c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x654:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = *(int *)(lVar26 + 0x278);
      uStack_10848 = (rglQuad *)(long)iVar19;
      if ((iVar19 < 1) || ((*(byte *)(*(long *)(lVar26 + 0x260) + 8) & 1) != 0)) {
        uStack_10848 = (rglQuad *)0x0;
      }
      else {
        puVar38 = (uint *)(*(long *)(lVar26 + 0x260) + 0x28);
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (iVar20 == iVar19) goto LAB_01044513;
          uVar74 = *puVar38;
          puVar38 = puVar38 + 8;
        } while ((uVar74 & 1) == 0);
        uStack_10848 = (rglQuad *)(long)iVar20;
      }
LAB_01044513:
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x655:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = *(int *)(lVar26 + 0x278);
      iVar20 = 0;
      if (0 < iVar19) {
        if ((*(byte *)(*(long *)(lVar26 + 0x260) + 8) & 1) == 0) {
          puVar38 = (uint *)(*(long *)(lVar26 + 0x260) + 0x28);
          do {
            iVar20 = iVar20 + 1;
            if (iVar19 == iVar20) {
              iVar20 = iVar19;
              break;
            }
            uVar74 = *puVar38;
            puVar38 = puVar38 + 8;
          } while ((uVar74 & 1) == 0);
        }
      }
      uStack_10848 = (rglQuad *)(long)(iVar19 - iVar20);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x656:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if ((long)puVar47 < (long)*(int *)(lVar26 + 0x278)) {
          lVar40 = (long)puStack_107d8 * 0x20;
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_)
          ;
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar40 + *(long *)(lVar26 + 0x260) + 4);
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x657:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if ((long)puVar47 < (long)*(int *)(lVar26 + 0x278)) {
          lVar40 = (long)puStack_107d8 * 0x20;
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_)
          ;
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar40 + *(long *)(lVar26 + 0x260));
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x658:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if ((long)puVar47 < (long)*(int *)(lVar26 + 0x278)) {
          lVar40 = (long)puStack_107d8 * 0x20;
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_)
          ;
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar40 + *(long *)(lVar26 + 0x260) + 0x10);
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x659:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000020) {
        if (pMStack_107e0 == (Mission *)(long)*(int *)(cur_game + 0x738)) {
          uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + (long)puStack_107d8 * 0x80 + 0x164e8);
          set_param(this,param_1,&uStack_10848);
        }
        else {
          iVar19 = Game::get_instance_no_by_party_id
                             (cur_game,(int)pMStack_107e0,(int)puStack_107d8,0,0);
          uStack_10848 = (rglQuad *)(long)iVar19;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x65a:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = *(int *)(lVar26 + 0x278);
      if ((iVar19 < 1) || ((*(byte *)(*(long *)(lVar26 + 0x260) + 8) & 1) != 0)) {
        iVar19 = 0;
      }
      else {
        puVar38 = (uint *)(*(long *)(lVar26 + 0x260) + 0x28);
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (iVar20 == iVar19) goto LAB_0102c642;
          uVar74 = *puVar38;
          puVar38 = puVar38 + 8;
        } while ((uVar74 & 1) == 0);
        iVar19 = iVar20;
      }
LAB_0102c642:
      iVar19 = iVar19 + (uint)puStack_107d8;
      if (-1 < iVar19) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if (iVar19 < *(int *)(lVar26 + 0x278)) {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_)
          ;
          uStack_10848 = (rglQuad *)
                         (long)*(int *)((long)iVar19 * 0x20 + *(long *)(lVar26 + 0x260) + 4);
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x65b:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = *(int *)(lVar26 + 0x278);
      if ((iVar19 < 1) || ((*(byte *)(*(long *)(lVar26 + 0x260) + 8) & 1) != 0)) {
        iVar19 = 0;
      }
      else {
        puVar38 = (uint *)(*(long *)(lVar26 + 0x260) + 0x28);
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (iVar20 == iVar19) goto LAB_0102c552;
          uVar74 = *puVar38;
          puVar38 = puVar38 + 8;
        } while ((uVar74 & 1) == 0);
        iVar19 = iVar20;
      }
LAB_0102c552:
      iVar19 = iVar19 + (uint)puStack_107d8;
      if (-1 < iVar19) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if (iVar19 < *(int *)(lVar26 + 0x278)) {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_)
          ;
          uStack_10848 = (rglQuad *)(long)*(int *)((long)iVar19 * 0x20 + *(long *)(lVar26 + 0x260));
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x65c:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = *(int *)(lVar26 + 0x278);
      if ((iVar19 < 1) || ((*(byte *)(*(long *)(lVar26 + 0x260) + 8) & 1) != 0)) {
        iVar19 = 0;
      }
      else {
        puVar38 = (uint *)(*(long *)(lVar26 + 0x260) + 0x28);
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          if (iVar20 == iVar19) goto LAB_0102c45a;
          uVar74 = *puVar38;
          puVar38 = puVar38 + 8;
        } while ((uVar74 & 1) == 0);
        iVar19 = iVar20;
      }
LAB_0102c45a:
      iVar19 = iVar19 + (uint)puStack_107d8;
      if (-1 < iVar19) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        if (iVar19 < *(int *)(lVar26 + 0x278)) {
          if (((Mission *)(long)*(int *)(cur_game + 0x738) == pMStack_107e0) && (iVar19 < 0x20)) {
            uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + (long)iVar19 * 0x80 + 0x164e8);
            set_param(this,param_1,&uStack_10848);
          }
          else {
            iVar19 = Game::get_instance_no_by_party_id(cur_game,(int)pMStack_107e0,iVar19,0,0);
            uStack_10848 = (rglQuad *)(long)iVar19;
            set_param(this,param_1,&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x65e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Game::attach_party_to_party(cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(undefined1 *)(lVar26 + 0x2ac) = 0;
      }
    }
    break;
  case 0x65f:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::detach_party(cur_game,(int)pMStack_107e8._0_4_);
    }
    break;
  case 0x660:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e0._0_4_);
        pMVar56 = pMStack_107e8;
        pGVar54 = cur_game;
        uVar39 = *(long *)(pPVar43 + 0x268) - *(long *)(pPVar43 + 0x260) >> 5;
        if (uVar39 < 0x20) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(pPVar43 + 0x260),
                     0x20 - uVar39);
        }
        else if (uVar39 != 0x20) {
          *(long *)(pPVar43 + 0x268) = *(long *)(pPVar43 + 0x260) + 0x400;
        }
        *(undefined4 *)(pPVar43 + 0x278) = 0;
        Game::collect_attached_parties_aux(pGVar54,(int)pMVar56,pPVar43);
        Party::sort_heroes(pPVar43);
      }
    }
    break;
  case 0x661:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      Game::quick_attach_party_to_current_battle
                (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
    }
    break;
  case 0x663:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      if (*(int *)(lVar26 + 0x300) == 8) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x304);
        set_param(this,param_1,&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)0xffffffffffffffff;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x664:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e8._0_4_);
      Party::leave_battle(pPVar43);
    }
    break;
  case 0x665:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      if (-1 < *(int *)(lVar26 + 0x230)) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(float *)((ulong)(*(uint *)(lVar26 + 0x230) & 0xf) * 0x130 +
                   *(long *)(*(long *)(cur_game + 0x850) +
                            (ulong)(*(uint *)(lVar26 + 0x230) >> 4) * 8) + 0x108) =
             (float)(long)pMStack_107e0;
      }
    }
    break;
  case 0x667:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        rglString::operator=((rglString *)(lVar26 + 0x10),(rglString *)&uStack_10448);
        *(undefined1 *)(lVar26 + 0xa8) = 1;
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x668:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        puVar47 = puStack_107d8;
        pMVar61 = pMStack_107e0;
        if ((long)pMVar56 < (long)*(int *)(lVar26 + 0x278)) {
          if (0 < (long)puStack_107d8) {
            pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                         ((rglHash_vector<Party> *)(cur_game + 0x870),
                                          (uint)pMStack_107e8._0_4_);
            pIStack_108b0._0_4_ = (uint)pMVar61;
            Party::add_experience_to_stack(pPVar43,(uint)pIStack_108b0,(int)puVar47);
          }
        }
      }
    }
    break;
  case 0x669:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      fVar78 = *(float *)(lVar26 + 0x224) * 100.0;
      fVar77 = floorf(fVar78);
      iVar19 = (int)fVar77;
      if (0.5 < fVar78 - fVar77) {
        iVar19 = (int)fVar77 + 1;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x66a:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      iVar19 = 100;
      if ((int)pMStack_107e0 < 0x65) {
        iVar19 = (int)pMStack_107e0;
      }
      if (iVar19 < 0) {
        iVar19 = 0;
      }
      *(float *)(lVar26 + 0x224) = (float)iVar19 * 0.01;
      if (pMStack_107e8 == (Mission *)(long)(int)*(uint *)(cur_game + 0x738)) {
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        lVar26 = 0;
        do {
          iVar19 = (int)lVar26;
          if (*(int *)(lVar40 + 0x278) <= iVar19) break;
          lVar27 = lVar26 * 0x20;
          lVar26 = lVar26 + 1;
        } while ((*(byte *)(lVar27 + *(long *)(lVar40 + 0x260) + 8) & 1) == 0);
        if (1 < iVar19) {
          Game::run_game_script(cur_game,0x31,0,0);
          if (basic_game._2240_4_ == 0) {
            if ((long)pMStack_107e0 < 0x1e) {
              Achievement_manager::set_achievement_stat
                        ((Achievement_manager *)achievement_manager,0x23,0,1);
            }
            else if (0x59 < (long)pMStack_107e0) {
              iVar19 = Achievement_manager::get_achievement_stat
                                 ((Achievement_manager *)achievement_manager,0x23,0);
              if (iVar19 != 0) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,0x23);
              }
            }
          }
        }
      }
    }
    break;
  case 0x66b:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)pMStack_107e0) {
        if (puStack_107d8 < (undefined1 *)0x3) {
          Game::party_upgrade_with_xp
                    (cur_game,(int)pMStack_107e8._0_4_,(float)(long)pMStack_107e0,(int)puStack_107d8
                    );
        }
      }
    }
    break;
  case 0x66c:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (0 < (long)pMStack_107e0) {
        Game::add_experience_to_party(cur_game,(int)pMStack_107e8._0_4_,(float)(long)pMStack_107e0);
      }
    }
    break;
  case 0x66d:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Game::party_add_template
                  (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      }
    }
    break;
  case 0x66e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddcf0((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(char *)(lVar26 + 600) = (char)pMVar56;
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e8._0_4_);
        Party::setup_party_icon(pPVar43);
      }
    }
    break;
  case 0x66f:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddcf0((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
        *(int *)(lVar26 + 0x23c) = (int)pMVar56;
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e8._0_4_);
        Party::setup_party_icon(pPVar43);
      }
    }
    break;
  case 0x670:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddc12((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e8._0_4_);
        Party::add_particle_system(pPVar43,(int)pMVar56);
      }
    }
    break;
  case 0x671:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e8._0_4_);
      *(undefined8 *)(lVar26 + 0x5418) = *(undefined8 *)(lVar26 + 0x5410);
      plVar42 = *(long **)(lVar26 + 0x53b8);
      if (plVar42 != (long *)0x0) {
        (**(code **)(*plVar42 + 0xf0))(plVar42);
      }
    }
    break;
  case 0x672:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
      uVar74 = (uint)pMStack_107e0._0_4_;
      while( true ) {
        lVar26 = rglHash_vector<Party>::operator[](prVar71,uVar74);
        if ((int)*(uint *)(lVar26 + 0x2a8) < 0) break;
        uVar74 = *(uint *)(lVar26 + 0x2a8);
      }
      lVar26 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar74)
      ;
      uVar52 = *(uint *)(lVar26 + 0x230);
      uStack_10848 = (rglQuad *)0xffffffffffffffff;
      set_param(this,param_1,&uStack_10848);
      if (-1 < (int)uVar52) {
        lVar26 = (ulong)(uVar52 & 0xf) * 0x130 +
                 *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar52 >> 4) * 8);
        uVar52 = *(uint *)(lVar26 + 0xf4);
        if (uVar74 == uVar52) {
          uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0xf0);
          set_param(this,param_1,&uStack_10848);
        }
        else {
          uStack_10848 = (rglQuad *)(long)(int)uVar52;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x673:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(ulong)*(byte *)(lVar26 + 600);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x674:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddcf0((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        if (-1 < (long)puStack_107d8) {
          if (-1 < (long)uStack_107d0) {
            if (-1 < (long)uStack_107c8) {
              if (-1 < iStack_107bc) {
                fVar78 = (float)(int)basic_game._2056_4_;
                fVar77 = (float)(long)uStack_107c8;
                fVar80 = (float)(long)uStack_107d0;
                fVar81 = (float)(long)puStack_107d8;
                lVar26 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e8._0_4_);
                *(int *)(lVar26 + 0x240) = (int)pMVar56;
                *(float *)(lVar26 + 0x244) = fVar81 / fVar78;
                *(float *)(lVar26 + 0x248) = fVar80 / fVar78;
                *(float *)(lVar26 + 0x24c) = fVar77 / fVar78;
                *(float *)(lVar26 + 0x250) = (float)CONCAT44(iStack_107bc,iStack_107c0) / fVar78;
                pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                                              (uint)pMStack_107e8._0_4_);
                Party::setup_party_icon(pPVar43);
              }
            }
          }
        }
      }
    }
    break;
  case 0x677:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    iVar19 = 0;
    if ((cVar17 != '\0') && (puStack_107d8 < (undefined1 *)0x2a)) {
      pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    (uint)pMStack_107e0._0_4_);
      iVar19 = Party::get_skill_level(pPVar43,(int)puVar47);
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x67b:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        uVar21 = *(undefined4 *)(lVar26 + 0x2f8);
        lVar40 = (long)pMStack_107e8 * 0x40;
        *(undefined4 *)(basic_game + lVar40 + 0xcf0) = *(undefined4 *)(lVar26 + 0x2f4);
        *(undefined4 *)(basic_game + lVar40 + 0xcf8) = 0;
        *(undefined4 *)(basic_game + lVar40 + 0xcf4) = uVar21;
      }
    }
    break;
  case 0x67c:
    uStack_10848 = (rglQuad *)(long)(int)cur_meta_mission._28_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x67d:
    cur_meta_mission._28_4_ = 7.00649e-45;
    if ((int)pMStack_107e8._0_4_ < 6) {
      cur_meta_mission._28_4_ = pMStack_107e8._0_4_;
    }
    if ((int)cur_meta_mission._28_4_ < -0x20) {
      cur_meta_mission._28_4_ = -NAN;
    }
    break;
  case 0x67e:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,1);
      iVar19 = Agent::get_wielded_item
                         ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                          (int *)&uStack_10848);
      if (-1 < iVar19) {
        pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,1);
        iVar19 = Agent::get_wielded_item(pAVar44,(int *)&uStack_10848);
        if (-1 < *(int *)(pAVar44 + ((long)iVar19 + 0x134) * 8 + 4)) {
          if (*(char *)((long)*(int *)(pAVar44 + ((long)iVar19 + 0x134) * 8 + 4) * 0xd28 +
                        item_kinds + 0xcb0) == '\a') {
            Item::refill((Item *)(pAVar44 + ((long)iVar19 + 0x134) * 8 + 4),0);
          }
        }
      }
    }
    break;
  case 0x67f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x904c) != 0;
    goto LAB_0102b4be;
  case 0x680:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    pMVar56 = (Mission *)0xffffffffffffffff;
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      pMVar56 = (Mission *)(long)*(int *)(lVar26 + 0x2a8);
    }
    uStack_10848 = (rglQuad *)pMVar56;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x681:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    iVar19 = 0;
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      iVar19 = (int)((ulong)(*(long *)(lVar26 + 0x298) - *(long *)(lVar26 + 0x290)) >> 2);
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x682:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    puVar47 = puStack_107d8;
    if (cVar17 == '\0') {
LAB_0103e3bb:
      uStack_10848 = (rglQuad *)0xffffffffffffffff;
    }
    else {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      puVar15 = puStack_107d8;
      if ((undefined1 *)(*(long *)(lVar26 + 0x298) - *(long *)(lVar26 + 0x290) >> 2) <= puVar47)
      goto LAB_0103e3bb;
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(*(long *)(lVar26 + 0x290) + (long)puVar15 * 4);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x683:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if ((puStack_107d8 == (undefined1 *)(long)*(int *)(cur_game + 0x738)) ||
         (cVar17 = FUN_01029c20((ulong)puStack_107d8 & 0xffffffff), cVar17 == '\0')) {
        Game::inflict_casualties_to_party_group
                  (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,(Party *)0x0);
      }
      else {
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)puStack_107d8);
        Game::inflict_casualties_to_party_group
                  (cur_game,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_,pPVar43);
      }
    }
    break;
  case 0x684:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      pMVar56 = pMStack_107e0;
      if (cVar17 != '\0') {
        pPVar43 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      (uint)pMStack_107e8._0_4_);
        Game::distribute_party_among_party_group(cur_game,pPVar43,(int)pMVar56);
      }
    }
    break;
  case 0x685:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(byte *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) +
                                ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x92d4);
    goto LAB_0102b4be;
  case 0x686:
    if (cur_mission != (Mission *)0x0) {
      uStack_10848 = (rglQuad *)(long)*(int *)(cur_mission + 0xd0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x687:
    if (pMStack_107e0 == (Mission *)0x0) {
      uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x758);
      set_param(this,param_1,&uStack_10848);
    }
    else {
      uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x760);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x688:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x34) == 1;
    goto LAB_0102b4be;
  case 0x689:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x34) == 4;
    goto LAB_0102b4be;
  case 0x68a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x2c) == 0;
    goto LAB_0102b4be;
  case 0x68b:
    if (pMStack_107e0 == (Mission *)0x0) {
      uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x75c);
      set_param(this,param_1,&uStack_10848);
    }
    else {
      uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x764);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x68c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uVar74 = *(uint *)(cur_mission + 0xd0);
      if (-1 < (int)uVar74) {
        if ((int)uVar74 < *(int *)(cur_mission + 0xc)) {
          pAVar44 = (Agent *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8));
          if (*(int *)(pAVar44 + 8) != 0) {
            bVar63 = Agent::is_friend(pAVar44,(Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0
                                                       + *(long *)(*(long *)(cur_mission + 0x28) +
                                                                  ((ulong)pMStack_107e8 >> 4 &
                                                                  0xfffffff) * 8)));
            goto LAB_0102b4be;
          }
        }
      }
    }
    break;
  case 0x68d:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x2a8) == 1;
    goto LAB_0102b4be;
  case 0x68e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uVar74 = *(uint *)(cur_mission + 0xd0);
      if (-1 < (int)uVar74) {
        if ((int)uVar74 < *(int *)(cur_mission + 0xc)) {
          lVar26 = *(long *)(cur_mission + 0x28);
          pAVar44 = (Agent *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                             *(long *)(lVar26 + (ulong)(uVar74 >> 4) * 8));
          if (*(int *)(pAVar44 + 8) != 0) {
            if ((*(int *)(cur_mission + 0xcc70) == 0) ||
               (*(long *)(cur_mission + 0xcc70) == 0x100000002)) {
              bVar63 = Agent::is_friend(pAVar44,(Agent *)((ulong)((uint)pMStack_107e8 & 0xf) *
                                                          0x94c0 + *(long *)(lVar26 + ((ulong)
                                                  pMStack_107e8 >> 4 & 0xfffffff) * 8)));
            }
            else {
              bVar63 = Agent::is_enemy(pAVar44,(Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0
                                                        + *(long *)(lVar26 + ((ulong)pMStack_107e8
                                                                              >> 4 & 0xfffffff) * 8)
                                                        ));
            }
            goto LAB_0102b4be;
          }
        }
      }
    }
    break;
  case 0x68f:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        lVar27 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        lVar40 = (long)pMStack_107e8 * 0x40;
        uVar25 = *(undefined8 *)(lVar27 + 0x4c);
        *(undefined8 *)(basic_game + lVar40 + 0xcf0) = *(undefined8 *)(lVar27 + 0x44);
        *(undefined8 *)(basic_game + lVar40 + 0xcf8) = uVar25;
        if (*(long *)(lVar27 + 0xa38) != 0) {
          uVar25 = *(undefined8 *)(lVar27 + 0x9478);
          *(undefined8 *)(basic_game + lVar40 + 0xcd8) = *(undefined8 *)(lVar27 + 0x9480);
          *(undefined8 *)(basic_game + lVar40 + 0xcd0) = uVar25;
          rglMat3::ortogonalize((rglMat3 *)(basic_game + lVar26));
        }
      }
    }
    break;
  case 0x690:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        if (*(long *)(lVar26 + 0xa38) == 0) {
          lVar40 = (long)(pMStack_107e8 + 0x33) * 0x40;
          *(undefined4 *)(basic_game + lVar40) = 0x3f800000;
          *(undefined4 *)(basic_game + lVar40 + 4) = 0;
          *(undefined4 *)(basic_game + lVar40 + 8) = 0;
          *(undefined4 *)(basic_game + lVar40 + 0x10) = 0;
          *(undefined4 *)(basic_game + lVar40 + 0x14) = 0x3f800000;
          *(undefined4 *)(basic_game + lVar40 + 0x18) = 0;
          *(undefined4 *)(basic_game + lVar40 + 0x20) = 0;
          *(undefined4 *)(basic_game + lVar40 + 0x24) = 0;
          *(undefined4 *)(basic_game + lVar40 + 0x28) = 0x3f800000;
          uVar25 = *(undefined8 *)(lVar26 + 0x44);
          *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) =
               *(undefined8 *)(lVar26 + 0x4c);
          *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) = uVar25;
        }
        else {
          puVar37 = (undefined4 *)(*(long *)(lVar26 + 0xa38) + 0x68);
          puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          for (lVar40 = 0x10; lVar40 != 0; lVar40 = lVar40 + -1) {
            *puVar29 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
          }
        }
      }
    }
    break;
  case 0x691:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        lVar40 = (long)pMStack_107e0 * 0x40;
        uVar25 = *(undefined8 *)(basic_game + lVar40 + 0xcf0);
        uVar5 = *(undefined8 *)(basic_game + lVar40 + 0xcf8);
        uVar6 = *(undefined8 *)(basic_game + lVar40 + 0xcd0);
        *(undefined4 *)(lVar26 + 0x1c) = 0;
        *(undefined8 *)(lVar26 + 0x44) = uVar25;
        *(undefined8 *)(lVar26 + 0x4c) = uVar5;
        *(undefined8 *)(lVar26 + 0x14) = uVar6;
        fVar78 = sqrtf(*(float *)(lVar26 + 0x18) * *(float *)(lVar26 + 0x18) +
                       *(float *)(lVar26 + 0x14) * *(float *)(lVar26 + 0x14) + 0.0);
        if (1e-10 < fVar78) {
          fVar78 = 1.0 / fVar78;
          *(float *)(lVar26 + 0x14) = fVar78 * *(float *)(lVar26 + 0x14);
          *(float *)(lVar26 + 0x18) = *(float *)(lVar26 + 0x18) * fVar78;
          *(float *)(lVar26 + 0x1c) = fVar78 * *(float *)(lVar26 + 0x1c);
        }
        else {
          *(undefined4 *)(lVar26 + 0x14) = 0;
          *(undefined4 *)(lVar26 + 0x18) = 0x3f800000;
          *(undefined4 *)(lVar26 + 0x1c) = 0;
        }
        fVar78 = atan2f(-*(float *)(lVar26 + 0x14),*(float *)(lVar26 + 0x18));
        *(float *)(lVar26 + 0x24) = fVar78;
        Agent::start_up((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),false);
      }
    }
    break;
  case 0x692:
    if ((-1 < (int)pMStack_107e8._0_4_) && ((int)pMStack_107e8._0_4_ < *(int *)(cur_mission + 0xc)))
    {
      iVar19 = *(int *)((ulong)((uint)pMStack_107e8._0_4_ & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) +
                                 ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 8);
      goto joined_r0x0103bd13;
    }
    goto LAB_0103118a;
  case 0x693:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        if (*(int *)(lVar26 + 0x2a8) == 1) {
          *(undefined4 *)(lVar26 + 0x8b70) = 2;
          *(int *)(lVar26 + 0xb4c) = (int)pMStack_107e0;
          *(long *)(lVar26 + 0xb10) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xb08)] + -1000000000;
        }
      }
    }
    break;
  case 0x694:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x120);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x695:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x124);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x696:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x978);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x697:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9298);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x698:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x2d0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x699:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x2d4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x69a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      if (puStack_107d8 == (undefined1 *)0x1) {
        uStack_10848 = (rglQuad *)(long)*(float *)(lVar26 + 0x92a8);
        set_param(this,param_1,&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)
                       (long)((*(float *)(lVar26 + 0x92a8) * 100.0) / *(float *)(lVar26 + 0x92a4));
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x69b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      if (puStack_107d8 == (undefined1 *)0x1) {
        iVar20 = (int)pMStack_107e0;
        iVar19 = 0;
        if ((-1 < iVar20) &&
           (iVar19 = (int)(*(float *)(pAVar44 + 0x92a4) + 1.0) + -1,
           iVar20 < (int)(*(float *)(pAVar44 + 0x92a4) + 1.0))) {
          iVar19 = iVar20;
        }
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)iVar19);
        Agent::set_hit_points(pAVar44,(float *)&uStack_10848);
      }
      else {
        iVar59 = (int)(*(float *)(pAVar44 + 0x92a4) + 1.0);
        iVar20 = (int)(((float)(long)pMStack_107e0 * *(float *)(pAVar44 + 0x92a4)) / 100.0);
        iVar19 = 0;
        if (-1 < iVar20) {
          iVar19 = iVar20;
          if (iVar59 <= iVar20) {
            iVar19 = iVar59 + -1;
          }
        }
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)iVar19);
        Agent::set_hit_points(pAVar44,(float *)&uStack_10848);
      }
    }
    break;
  case 0x69c:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2((Item *)&uStack_10848);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de007(uStack_107d0 & 0xffffffff);
        if (cVar17 != '\0') {
          uVar39 = (ulong)pMStack_107e0 >> 4 & 0xfffffff;
          lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0;
          if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8) + 0x34 + lVar26) == 1)
          {
            uStack_10430 = 0x3f800000;
            uStack_10428 = 0;
            uStack_103f0 = 0;
            uStack_10410 = 0;
            lStack_10418 = (ulong)uStack_10424 << 0x20;
            lVar40 = *(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8);
            fStack_10408 = 0.0;
            uStack_10420 = 0x3f800000;
            uStack_103fc = 0;
            pMStack_103f8 = (Mission *)CONCAT44(pMStack_103f8._4_4_,0xffffffff);
            uStack_10438 = *(undefined8 *)(lVar40 + 0x4c + lVar26);
            uStack_10440 = *(ulong *)(lVar40 + 0x44 + lVar26);
            uStack_10404 = 0;
            uStack_10400 = 0;
            uStack_103c4 = 0;
            uStack_1040c = 1;
            uStack_103e8 = uStack_103e8 & 0xffffffffff000000;
            uStack_10448 = (undefined **)CONCAT44((uint)pMStack_107e8,0x20);
            if ((long)puStack_107d8 < 1) {
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) *
                                                          8)),0);
              iVar20 = Item::strike_damage((Item *)&uStack_10848,0);
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) *
                                                          8)),0);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,1);
              if (iVar19 <= iVar20) {
                iVar19 = iVar20;
              }
              iVar20 = 0;
              if (-1 < iVar19) {
                iVar20 = iVar19;
              }
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) *
                                                          8)),1);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,0);
              if (iVar20 <= iVar19) {
                iVar20 = iVar19;
              }
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) *
                                                          8)),1);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,1);
              if (iVar20 <= iVar19) {
                iVar20 = iVar19;
              }
            }
            else {
              iVar20 = 1000;
              if ((int)puStack_107d8 < 1000) {
                iVar20 = (int)puStack_107d8;
              }
            }
            if (0 < (long)uStack_107d0) {
              Item::assign_item_kind((Item *)&uStack_10848,(int)uStack_107d0);
              pMStack_103f8 = (Mission *)uStack_10848;
            }
            fStack_10408 = (float)iVar20 *
                           *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91e8
                                     );
            Agent::fill_blow_kill_info
                      ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)),
                       (Blow *)&uStack_10448);
            uStack_10848 = (rglQuad *)CONCAT71(uStack_10848._1_7_,1);
            Agent::register_blow
                      ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)),
                       (Blow *)&uStack_10448,(bool *)&uStack_10848);
            Agent::handle_blows(0.0);
          }
        }
      }
    }
    break;
  case 0x69d:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      if (puStack_107d8 == (undefined1 *)0x0) {
        uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x92b4);
        set_param(this,param_1,&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x92b8);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x69e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x3c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x69f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x92b1) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x6a0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < (undefined1 *)0x2) {
        iVar19 = Agent::get_weapon_item
                           ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                     *(long *)(*(long *)(cur_mission + 0x28) +
                                              ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)),
                            (int)puStack_107d8);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x6a1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8));
      if (puStack_107d8 == (undefined1 *)0x0) {
        iVar19 = Agent::get_total_ammo(pAVar44);
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
      else {
        Agent::get_ammo_info
                  (pAVar44,-1,(int *)&uStack_10860,(int *)&fStack_1085c,(int *)&uStack_10858);
        uStack_10848 = (rglQuad *)(long)(int)uStack_10860;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x6a2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      Agent::refill_ammo(((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         (int)*(undefined8 *)
                               (*(long *)(cur_mission + 0x28) +
                               ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
    }
    break;
  case 0x6a3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        bVar63 = 0;
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        piVar31 = (int *)(lVar26 + 0x9a4);
        do {
          if ((Mission *)(long)*piVar31 == pMStack_107e0) {
            bVar63 = 1;
          }
          piVar31 = piVar31 + 2;
        } while ((int *)(lVar26 + 0x9f4) != piVar31);
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x6a4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        pMVar56 = cur_mission;
        if (puStack_107d8 != (undefined1 *)0x0) {
          lVar26 = (long)pMStack_107e0 * 0x40;
          if ((((*(float *)(cur_mission + 0xd780) <= *(float *)(basic_game + lVar26 + 0xcf0)) &&
               (*(float *)(basic_game + lVar26 + 0xcf0) < *(float *)(cur_mission + 0xd788))) &&
              (*(float *)(cur_mission + 0xd784) <= *(float *)(basic_game + lVar26 + 0xcf4))) &&
             (*(float *)(basic_game + lVar26 + 0xcf4) < *(float *)(cur_mission + 0xd78c))) {
            rglScene::get_ground_height_at
                      (*(rglScene **)cur_mission,(rglVec3 *)(basic_game + lVar26 + 0xcf0),
                       (float *)&uStack_10858,(rglQuad **)&uStack_10848);
            pMVar56 = cur_mission;
            *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) = (float)uStack_10858;
          }
        }
        lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(pMVar56 + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
        puVar29 = (undefined4 *)(lVar40 + 0x900c);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
        *(undefined4 *)(lVar40 + 0x904c) = 1;
        if (uStack_107d0 == 0) {
          *(undefined4 *)(lVar40 + 0xac0) = 0;
        }
      }
    }
    break;
  case 0x6a5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        puVar37 = (undefined4 *)
                  ((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x900c);
        puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
      }
    }
    break;
  case 0x6a6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      if (*(int *)(lVar26 + 0x2a8) == 1) {
        *(undefined4 *)(lVar26 + 0xb4c) = 0xffffffff;
        *(long *)(lVar26 + 0xab8) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xab0)] + -1000000000;
        *(long *)(lVar26 + 0xb00) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xaf8)] + -1000000000;
        *(long *)(lVar26 + 0xb10) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xb08)] + -1000000000;
      }
    }
    break;
  case 0x6a7:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x92b0) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x6a8:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0xa34) =
             (float)(long)pMStack_107e0 * 0.01;
      }
    }
    break;
  case 0x6a9:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(undefined4 *)
       ((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
        *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
       0x904c) = 0;
    }
    break;
  case 0x6aa:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9060) =
           (float)(long)pMStack_107e0 / 3.6;
    }
    break;
  case 0x6ab:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        ) + 0x9054) = (int)pMStack_107e0;
    }
    break;
  case 0x6ac:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xacc);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6ad:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x8bd0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6ae:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if ((cVar17 != '\0') &&
       ((pMStack_107e0 == (Mission *)0xffffffffffffffff ||
        (cVar17 = FUN_009ddd5f((ulong)pMStack_107e0 & 0xffffffff), cVar17 != '\0')))) {
      if (puStack_107d8 < (undefined1 *)0x2) {
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        Agent::set_action_channel
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (int *)&uStack_10858,(int *)&uStack_10848);
      }
    }
    break;
  case 0x6af:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        ) + 300) = (int)pMStack_107e0;
    }
    break;
  case 0x6b0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        ) + 0x130) = (int)pMStack_107e0;
    }
    break;
  case 0x6b1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x820) =
           (float)((long)pMStack_107e0 % (long)(int)basic_game._2056_4_) /
           (float)(int)basic_game._2056_4_;
    }
    break;
  case 0x6b2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        if (*(int *)(lVar26 + 0x2a8) == 1) {
          *(undefined4 *)(lVar26 + 0x8b70) = 1;
          uVar25 = *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8);
          *(undefined8 *)(lVar26 + 0x8b84) =
               *(undefined8 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0);
          *(undefined8 *)(lVar26 + 0x8b8c) = uVar25;
          *(long *)(lVar26 + 0xb10) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xb08)] + -1000000000;
        }
      }
    }
    break;
  case 0x6b3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 + 2 < (Mission *)0x6) {
        if (puStack_107d8 < (undefined1 *)0x2) {
          lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
          *(int *)(lVar26 + 0x9070) = (int)pMStack_107e0;
          *(int *)(lVar26 + 0x9074) = (int)puStack_107d8;
        }
      }
    }
    break;
  case 0x6b4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 + 2 < (Mission *)0x6) {
        if (0.0 <= (float)(long)puStack_107d8) {
          lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
          *(int *)(lVar26 + 0x9078) = (int)pMStack_107e0;
          uVar25 = (&rgl_cur_msec)[*(int *)(lVar26 + 0x9080)];
          *(float *)(lVar26 + 0x907c) = (float)(long)puStack_107d8 / 1000.0;
          *(undefined8 *)(lVar26 + 37000) = uVar25;
        }
      }
    }
    break;
  case 0x6b5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 == (Mission *)0xffffffffffffffff) {
LAB_010544df:
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
        iVar19 = Agent::get_wielded_item
                           ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                     *(long *)(*(long *)(cur_mission + 0x28) +
                                              ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                            (int *)&uStack_10858);
        if (iVar19 < 0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,1);
          iVar19 = Agent::get_wielded_item
                             ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                       *(long *)(*(long *)(cur_mission + 0x28) +
                                                ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                              (int *)&uStack_10848);
          if (iVar19 < 0) break;
        }
        Agent::reset_sword_motion_blur
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
        this_01 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        pAVar44 = this_01 + 0x9490;
        *(uint *)pAVar44 = *(uint *)pAVar44 | 0x600;
        uStack_10848._0_4_ = -NAN;
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
        Agent::set_wielded_item(this_01,(int *)&uStack_10858,(int *)&uStack_10848);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,1);
        Agent::set_wielded_item
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (int *)&uStack_10858,(int *)&uStack_10848);
        Agent::update_weapons
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
        *(undefined4 *)
         ((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
          *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
         0x9050) = 0xffffffff;
      }
      else {
        cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
        if (cVar17 != '\0') {
          if (pMStack_107e0 == (Mission *)0xffffffffffffffff) goto LAB_010544df;
          uVar21 = (undefined4)((ulong)uStack_10848 >> 0x20);
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffff00000000);
          pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) +
                                      ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
          if ((pMStack_107e0 != (Mission *)(long)*(int *)(pAVar44 + 0x9a4)) &&
             (uStack_10848 = (rglQuad *)CONCAT44(uVar21,1),
             pMStack_107e0 != (Mission *)(long)*(int *)(pAVar44 + 0x9ac))) {
            if (pMStack_107e0 == (Mission *)(long)*(int *)(pAVar44 + 0x9b4)) {
              uVar22 = 2;
            }
            else {
              if (pMStack_107e0 != (Mission *)(long)*(int *)(pAVar44 + 0x9bc)) break;
              uVar22 = 3;
            }
            uStack_10848 = (rglQuad *)CONCAT44(uVar21,uVar22);
          }
          Agent::try_equip_weapon(pAVar44,(int *)&uStack_10848);
          *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9050) =
               (float)uStack_10848;
        }
      }
    }
    break;
  case 0x6b6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        pMVar56 = cur_mission;
        if (puStack_107d8 != (undefined1 *)0x0) {
          lVar26 = (long)pMStack_107e0 * 0x40;
          if ((((*(float *)(cur_mission + 0xd780) <= *(float *)(basic_game + lVar26 + 0xcf0)) &&
               (*(float *)(basic_game + lVar26 + 0xcf0) < *(float *)(cur_mission + 0xd788))) &&
              (*(float *)(cur_mission + 0xd784) <= *(float *)(basic_game + lVar26 + 0xcf4))) &&
             (*(float *)(basic_game + lVar26 + 0xcf4) < *(float *)(cur_mission + 0xd78c))) {
            rglScene::get_ground_height_at
                      (*(rglScene **)cur_mission,(rglVec3 *)(basic_game + lVar26 + 0xcf0),
                       (float *)&uStack_10858,(rglQuad **)&uStack_10848);
            pMVar56 = cur_mission;
            *(float *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf8) = (float)uStack_10858;
          }
        }
        lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(pMVar56 + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
        puVar29 = (undefined4 *)(lVar40 + 0x900c);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
        *(undefined4 *)(lVar40 + 0x904c) = 4;
        *(undefined4 *)(lVar40 + 0xac0) = 0;
      }
    }
    break;
  case 0x6b7:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      if (*(int *)(pAVar44 + 0x9384) == 2) {
        *(undefined4 *)(pAVar44 + 0x939c) = 1;
        *(undefined4 *)(pAVar44 + 0x9384) = 3;
        *(undefined8 *)(pAVar44 + 0x92f8) = (&rgl_cur_msec)[*(int *)(pAVar44 + 0x92f0)];
        Agent::refresh_label();
        Agent::refresh_label_banner(pAVar44);
      }
    }
    break;
  case 0x6b8:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddab1((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)CONCAT71(uStack_10858._1_7_,1);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        Agent::make_voice_sound
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (bool *)&uStack_10858,(int *)&uStack_10848,true);
      }
    }
    break;
  case 0x6b9:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (((long)pMStack_107e0 < 1) ||
         (cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff), cVar17 == '\0')) {
        uStack_10448 = (undefined **)0x0;
        uStack_10440 = uStack_10440 & 0xffffffff00000000;
        Agent::start_running_away
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (rglVec3 *)&uStack_10448);
      }
      else {
        Agent::start_running_away
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (rglVec3 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0));
      }
    }
    break;
  case 0x6ba:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      Agent::stop_running_away
                ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) +
                                   ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
    }
    break;
  case 0x6bb:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        if (*(int *)(lVar26 + 0x2a8) == 1) {
          *(float *)(lVar26 + 0x9064) = (float)(long)pMStack_107e0 / 1000.0;
        }
      }
    }
    break;
  case 0x6bc:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x90e0) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x6bd:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      lVar26 = *(long *)(cur_mission + 0x28);
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(lVar26 + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      if (*(int *)(pAVar44 + 0x34) == 1) {
        uVar74 = *(uint *)(pAVar44 + 0x124);
        pAVar44[0x92b0] = (Agent)0x0;
        if ((((int)uVar74 < 0) || (*(int *)(pMVar56 + 0xc) <= (int)uVar74)) ||
           (lVar26 = (ulong)(uVar74 & 0xf) * 0x94c0 + *(long *)(lVar26 + (ulong)(uVar74 >> 4) * 8),
           *(int *)(lVar26 + 8) == 0)) {
          uStack_10448 = (undefined **)0x0;
          uStack_10440 = (ulong)uStack_10440._4_4_ << 0x20;
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffd8f0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffd8f0);
          fStack_1085c = -NAN;
          uStack_10860 = 0;
          uStack_10864 = 0xffffffff;
          uStackY_10930 = 0x1054757;
          Agent::become_dead(pAVar44,(int *)&uStack_10864,&uStack_10860,(int *)&fStack_1085c,
                             (int *)&uStack_10858,(int *)&uStack_10848,-1,(rglVec3 *)&uStack_10448,
                             -1);
        }
        else {
          uStack_10448 = (undefined **)0x0;
          uStack_10440 = (ulong)uStack_10440._4_4_ << 0x20;
          uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffffff);
          uStackY_10930 = 0x103a6bb;
          Agent::become_dead(pAVar44,(int *)&uStack_10858,(uint *)&uStack_10848,
                             (int *)(lVar26 + 0x68),(int *)(lVar26 + 0x6c),(int *)(lVar26 + 0x70),-1
                             ,(rglVec3 *)&uStack_10448,-1);
        }
      }
    }
    break;
  case 0x6be:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9438);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6bf:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        ) + 0x9438) = (int)pMStack_107e0;
    }
    break;
  case 0x6c0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x943c) =
           (float)(long)pMStack_107e0;
    }
    break;
  case 0x6c1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9444) =
           (float)(long)pMStack_107e0;
    }
    break;
  case 0x6c2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      fVar78 = (float)((&rgl_cur_msec)[*(int *)(lVar26 + 0x9340)] - *(long *)(lVar26 + 0x9348)) /
               100000.0;
      fVar77 = floorf(fVar78);
      iVar19 = (int)fVar77;
      if (0.5 < fVar78 - fVar77) {
        iVar19 = (int)fVar77 + 1;
      }
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6c3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = Agent::get_number_of_enemies_following
                         ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)));
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6c4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x929c) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x6c5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x909c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6c6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x90a0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6c7:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x984);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6c8:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        ) + 0x984) = (int)pMStack_107e0;
    }
    break;
  case 0x6c9:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffffff);
      lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      if (*(int *)(lVar26 + 0x909c) == 0) {
        if (*(int *)(lVar26 + 0x90a0) != 0) {
          Agent::get_defend_action_info
                    ((int *)(lVar26 + 0x828),(int *)&fStack_1085c,(int *)&uStack_10858);
        }
      }
      else {
        Agent::get_attack_action_info
                  ((int *)(lVar26 + 0x828),(int *)&fStack_1085c,(int *)&uStack_10858);
      }
      uStack_10848 = (rglQuad *)(long)(int)(float)uStack_10858;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6ca:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < (undefined1 *)0x2) {
        uStack_10848 = (rglQuad *)
                       (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x7f8
                                     + (long)puStack_107d8 * 0x30);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x6cb:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      iVar19 = Agent::is_attack_parried_action(pAVar44,(int *)(pAVar44 + 0x828));
      if (iVar19 == 0) {
        pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        iVar19 = Agent::is_attack_blocked_action(pAVar44,(int *)(pAVar44 + 0x828));
        goto joined_r0x0103bd13;
      }
    }
    break;
  case 0x6cc:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uVar74 = *(uint *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x980);
      uStack_10848 = (rglQuad *)(long)(int)uVar74;
      if (7 < uVar74) {
        uStack_10848 = (rglQuad *)0x7;
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6cd:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      uVar74 = (uint)pMStack_107e0;
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      if (uVar74 + 1 < 9) {
        *(uint *)(lVar26 + 0x980) = uVar74;
      }
      if (basic_game._32304_4_ == 0) {
        *(uint *)(lVar26 + 0x984) = uVar74;
        if (basic_game._32304_4_ == 0) {
          if (7 < uVar74) {
            uVar74 = 7;
          }
        }
        else if (0xfa < uVar74) {
          uVar74 = 0xfa;
        }
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffffffffff00);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)pMStack_107e8);
        Agent_group::listen_all
                  ((Agent_group *)(pMVar56 + ((long)(int)uVar74 + 0x537) * 0x20 + 8),
                   (int *)&uStack_10848,(bool *)&uStack_10858);
      }
    }
    break;
  case 0x6ce:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = Agent::get_default_class
                         ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)));
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6cf:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = Agent::get_class((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                         *(long *)(*(long *)(cur_mission + 0x28) +
                                                  ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8)));
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6d0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((puStack_107d8 + -1 < (undefined1 *)0x4) &&
           (pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) +
                                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
           (Mission *)(long)*(int *)(pAVar44 + (long)puStack_107d8 * 8 + 0x99c) == pMStack_107e0)) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8 + -1);
          Agent::set_item_id_aux(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
        }
        else {
          uStack_10858 = (rglMesh *)((ulong)uStack_10858._4_4_ << 0x20);
          iVar19 = 0;
          do {
            pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) +
                                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
            if ((Mission *)(long)*(int *)(pAVar44 + (long)iVar19 * 8 + 0x9a4) == pMStack_107e0) {
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
              Agent::set_item_id_aux(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
            }
            iVar19 = (int)(float)uStack_10858 + 1;
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,iVar19);
          } while (iVar19 < 10);
        }
      }
    }
    break;
  case 0x6d1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 <= (Mission *)&DAT_00000008) {
        if (basic_game._32304_4_ == 0) {
          uVar74 = *(uint *)(cur_mission + 0xd0);
          if ((((int)uVar74 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar74)) ||
             (lVar26 = (ulong)(uVar74 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8),
             *(int *)(lVar26 + 8) == 0)) goto LAB_0103118a;
          uVar52 = *(uint *)(lVar26 + 0x980);
          lVar26 = (long)(int)uVar52;
          if (7 < uVar52) {
            lVar26 = 7;
          }
          bVar63 = *(uint *)((long)pMStack_107e0 * 0x10c0 +
                            *(long *)(cur_mission + (lVar26 + 0x537) * 0x20 + 0x10)) == uVar74;
        }
        else {
          bVar63 = *(int *)((long)pMStack_107e0 * 0x10c0 +
                           *(long *)(cur_mission + (long)(pMStack_107e8 + 0x537) * 0x20 + 0x10)) ==
                   (&DAT_031272fc)[(long)pMStack_107e8 * 0x40f2];
        }
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x6d2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (-1 < (long)puStack_107d8) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
          Agent::set_ammo((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                          (int *)&uStack_10858,(int *)&uStack_10848);
        }
      }
    }
    break;
  case 0x6d3:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)puStack_107d8 * 0.001);
        Agent::add_agent_offer
                  ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) +
                                     ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                   (int *)&uStack_10858,(float *)&uStack_10848);
      }
    }
    break;
  case 0x6d4:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        lVar40 = *(long *)(lVar26 + 0x160) - *(long *)(lVar26 + 0x158) >> 2;
        if (lVar40 != 0) {
          lVar27 = 0;
          do {
            if ((pMStack_107e0._0_4_ == (float)*(int *)(*(long *)(lVar26 + 0x158) + lVar27 * 4)) &&
               ((float)DAT_040ff1b0 / 100000.0 <= *(float *)(*(long *)(lVar26 + 0x170) + lVar27 * 4)
               )) goto switchD_0103c9d2_caseD_0;
            lVar27 = lVar27 + 1;
          } while (lVar27 != lVar40);
        }
        goto LAB_0103118a;
      }
    }
    break;
  case 0x6d5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        bVar63 = *(byte *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcb0);
        fVar78 = SUB84(pMStack_107e0,0);
        uVar74 = uStack_10858._4_4_;
        uVar52 = (uint)pMStack_107e8;
        if (bVar63 == 0xc) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,4);
          Agent::set_item_id_aux
                    ((Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) +
                                       ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                     (int *)&uStack_10858,(int *)&uStack_10848);
        }
        else if (bVar63 == 0xd) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,5);
          Agent::set_item_id_aux
                    ((Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) +
                                       ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                     (int *)&uStack_10858,(int *)&uStack_10848);
        }
        else {
          uVar53 = (uint)bVar63;
          if (uVar53 == 0xe) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,6);
            Agent::set_item_id_aux
                      ((Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                       (int *)&uStack_10858,(int *)&uStack_10848);
          }
          else if (uVar53 == 0xf) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,7);
            Agent::set_item_id_aux
                      ((Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                       (int *)&uStack_10858,(int *)&uStack_10848);
          }
          else {
            if (8 < bVar63 - 2) {
              if (2 < uVar53 - 0x10) break;
            }
            uStack_10848._0_4_ = fVar78;
            if ((puStack_107d8 + -1 < (undefined1 *)0x4) &&
               (pAVar44 = (Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
               *(int *)(pAVar44 + (long)puStack_107d8 * 8 + 0x99c) == -1)) {
              uStack_10858._0_4_ = (float)((int)puStack_107d8 + -1);
              Agent::set_item_id_aux(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
              uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
              uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(uint)puStack_107d8 + -1);
              Agent::set_item_flags_aux
                        ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) +
                                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                         (int *)&uStack_10858,(int *)&uStack_10848);
              Item::set_modifier((Item *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                          *(long *)(*(long *)(cur_mission + 0x28) +
                                                   ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
                                          0x99c + (long)puStack_107d8 * 8),(int)uStack_107d0);
              Item::refill((Item *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x99c +
                                   (long)puStack_107d8 * 8),0);
              if (*(char *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcb0) == '\a') {
                Agent::refresh_meshes_and_encumbrance
                          ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
                Agent::update_weapons
                          ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
                if (pMStack_107e8 == (Mission *)(long)*(int *)(cur_mission + 0xd0)) {
                  Mission::reset_first_third_person_view(cur_mission);
                }
              }
            }
            else {
              uStack_10858 = (rglMesh *)((ulong)uStack_10858._4_4_ << 0x20);
              pAVar44 = (Agent *)((ulong)(uVar52 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
              if ((*(int *)(pAVar44 + 0x9a4) != -1) &&
                 (uStack_10858 = (rglMesh *)CONCAT44(uVar74,1), *(int *)(pAVar44 + 0x9ac) != -1)) {
                if (*(int *)(pAVar44 + 0x9b4) == -1) {
                  uVar21 = 2;
                }
                else {
                  if (*(int *)(pAVar44 + 0x9bc) != -1) break;
                  uVar21 = 3;
                }
                uStack_10858 = (rglMesh *)CONCAT44(uVar74,uVar21);
              }
              Agent::set_item_id_aux(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
              uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
              Agent::set_item_flags_aux
                        ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) +
                                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                         (int *)&uStack_10858,(int *)&uStack_10848);
              Item::set_modifier((Item *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                          *(long *)(*(long *)(cur_mission + 0x28) +
                                                   ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
                                          0x9a4 + (long)(int)(float)uStack_10858 * 8),
                                 (int)uStack_107d0);
              Item::refill((Item *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9a4 +
                                   (long)(int)(float)uStack_10858 * 8),0);
              if (*(char *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcb0) == '\a') {
                Agent::refresh_meshes_and_encumbrance
                          ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
                Agent::update_weapons
                          ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)));
                if (pMStack_107e8 == (Mission *)(long)*(int *)(cur_mission + 0xd0)) {
                  Mission::reset_first_third_person_view(cur_mission);
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x6d6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x80) {
        if (cur_mission != (Mission *)0x0) {
          if (*(float *)(cur_mission + (long)pMStack_107e0 * 0x138 + 0xb08) <= -100.0 &&
              *(float *)(cur_mission + (long)pMStack_107e0 * 0x138 + 0xb08) != -100.0) {
            *(undefined4 *)(cur_mission + (long)pMStack_107e0 * 0x138 + 0xb08) = 0;
          }
          pMVar56 = pMVar56 + (long)pMStack_107e0 * 0x138 + 0xad0;
          puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *puVar37 = *(undefined4 *)pMVar56;
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          }
        }
      }
    }
    break;
  case 0x6d7:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      if (pMStack_107e8 < (Mission *)0x80) {
        if (cur_mission != (Mission *)0x0) {
          puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
          pMVar61 = cur_mission + (long)pMStack_107e8 * 0x138 + 0xad0;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar61 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            pMVar61 = pMVar61 + (ulong)bVar63 * -8 + 4;
          }
          pMVar61 = pMVar56 + (long)pMStack_107e8 * 0x138 + 0xb08;
          if (*(float *)pMVar61 <= -100.0 && *(float *)pMVar61 != -100.0) {
            *(undefined4 *)(pMVar56 + (long)pMStack_107e8 * 0x138 + 0xb08) = 0;
          }
        }
      }
    }
    break;
  case 0x6d8:
    if (pMStack_107e8 < (Mission *)0x80) {
      if (cur_mission != (Mission *)0x0) {
        bVar63 = cur_mission[(long)pMStack_107e8 * 0x138 + 0xbf8] != (Mission)0x0;
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x6d9:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      Agent::set_special_class
                ((Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) +
                                   ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                 (int *)&uStack_10848);
    }
    break;
  case 0x6da:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      iVar19 = Mission::get_hold_fire_order_from_group_class
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6db:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      iVar19 = Mission::get_order_from_group_class
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6dc:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      iVar19 = Mission::get_riding_order_from_group_class
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6dd:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      iVar19 = Mission::get_use_only_blunt_weapons_order_from_group_class
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6de:
    if (pMStack_107e8 < (Mission *)0x8) {
      if (pMStack_107e0 < (Mission *)0x8) {
        bVar63 = (byte)((uint)*(undefined4 *)
                               (cur_mission +
                               (long)(pMStack_107e0 + (long)pMStack_107e8 * 0x10 + 0x3190) * 4 + 0xc
                               ) >> 0x1f);
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x6df:
    if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
        (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
      lVar40 = DAT_040f40b0;
      if (DAT_040f40b0 == DAT_040f40b8) {
        lVar40 = *(long *)(DAT_040f40c8 + -8) + 0x200;
      }
      if (*(int *)(lVar40 + -4) == 10) {
        if (*(long *)(DAT_040f3fd0 + 0x2a0) != 0) {
          *(undefined4 *)(DAT_040f3fd0 + 0x5f8) = 0xfffffffe;
          *(undefined4 *)(lVar26 + 0x5fc) = 0xffffffff;
          *(undefined1 *)(lVar26 + 0x600) = 1;
        }
      }
    }
    break;
  case 0x6e0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < (undefined1 *)0x1b) {
        if (basic_game._32304_4_ == 0) {
          uVar74 = *(uint *)(cur_mission + 0xd0);
          if (((-1 < (int)uVar74) && ((int)uVar74 < *(int *)(cur_mission + 0xc))) &&
             (pAVar44 = (Agent *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8)
                                 ), *(int *)(pAVar44 + 8) != 0)) {
            pMVar56 = (Mission *)(long)(int)*(uint *)(pAVar44 + 0x980);
            if (7 < *(uint *)(pAVar44 + 0x980)) {
              pMVar56 = (Mission *)0x7;
            }
            if (pMVar56 == pMStack_107e8) {
              Agent::clear_agent_special_classes_with_leader(pAVar44);
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
              uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
              fStack_1085c = SUB84(pMStack_107e8,0);
              Mission::display_order_message
                        (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858,
                         (int *)(cur_mission + 0xd0),(int *)&uStack_10848);
            }
          }
        }
        else {
          uVar74 = (&DAT_031272fc)[(long)pMStack_107e8 * 0x40f2];
          if (((-1 < (int)uVar74) && ((int)uVar74 < *(int *)(cur_mission + 0xc))) &&
             (pAVar44 = (Agent *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8)
                                 ), *(int *)(pAVar44 + 8) != 0)) {
            Agent::clear_agent_special_classes_with_leader(pAVar44);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
            fStack_1085c = SUB84(pMStack_107e8,0);
            Mission::display_order_message
                      (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858,
                       &DAT_031272fc + (long)pMStack_107e8 * 0x40f2,(int *)&uStack_10848);
          }
        }
        pppppppuStack_108c0 = (undefined8 *******)&fStack_1085c;
        if ((long)pMStack_107e0 < 9) {
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
          fStack_1085c = SUB84(pMStack_107e8,0);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
          Mission::issue_order_to_group_class
                    (cur_mission,(int *)pppppppuStack_108c0,(int *)&uStack_10858,
                     (int *)&uStack_10848);
        }
        else {
          fStack_1085c = 0.0;
          do {
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
            Mission::issue_order_to_group_class
                      (cur_mission,(int *)&uStack_10858,(int *)pppppppuStack_108c0,
                       (int *)&uStack_10848);
            fStack_1085c = (float)((int)fStack_1085c + 1);
          } while ((int)fStack_1085c < 9);
        }
      }
    }
    break;
  case 0x6e1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)puStack_107d8 * 0x40;
        if (*(float *)(cur_mission + 0xd790) <= *(float *)(basic_game + lVar26 + 0xcf0)) {
          if (*(float *)(basic_game + lVar26 + 0xcf0) < *(float *)(cur_mission + 0xd798)) {
            if (*(float *)(cur_mission + 0xd794) <= *(float *)(basic_game + lVar26 + 0xcf4)) {
              if (*(float *)(basic_game + lVar26 + 0xcf4) < *(float *)(cur_mission + 0xd79c)) {
                if ((long)pMStack_107e0 < 9) {
                  uVar25 = rglScene::get_nearest_ai_mesh_face_for_position
                                     (*(rglScene **)cur_mission,
                                      (rglVec3 *)(basic_game + lVar26 + 0xcf0));
                  fVar77 = *(float *)(cur_mission + 0xd790) + 15.0;
                  fVar78 = *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0);
                  if (fVar77 <= fVar78) {
                    uVar74 = -(uint)(*(float *)(cur_mission + 0xd798) - 15.0 <= fVar78);
                    fVar77 = (float)(~uVar74 & (uint)fVar78 |
                                    (uint)(*(float *)(cur_mission + 0xd798) - 15.0) & uVar74);
                  }
                  fVar80 = *(float *)(cur_mission + 0xd794) + 15.0;
                  fVar78 = *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf4);
                  if (fVar80 <= fVar78) {
                    uVar74 = -(uint)(*(float *)(cur_mission + 0xd79c) - 15.0 <= fVar78);
                    fVar80 = (float)(~uVar74 & (uint)fVar78 |
                                    (uint)(*(float *)(cur_mission + 0xd79c) - 15.0) & uVar74);
                  }
                  uVar74 = *(uint *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf8);
                  lVar26 = (long)pMStack_107e0 * 0x10c0 +
                           *(long *)(cur_mission + (long)(pMStack_107e8 + 0x537) * 0x20 + 0x10);
                  *(ulong *)(lVar26 + 0x60) = CONCAT44(fVar80,fVar77);
                  *(ulong *)(lVar26 + 0x68) = (ulong)uVar74;
                  *(undefined8 *)(lVar26 + 0x80) = uVar25;
                  *(undefined4 *)(lVar26 + 0x70) = 0;
                  *(undefined4 *)(lVar26 + 0x74) = 0;
                  *(undefined4 *)(lVar26 + 0x78) = 0;
                }
                else {
                  lVar26 = 0;
                  pMVar56 = cur_mission;
                  do {
                    uVar25 = rglScene::get_nearest_ai_mesh_face_for_position
                                       (*(rglScene **)pMVar56,
                                        (rglVec3 *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0)
                                       );
                    pMVar56 = cur_mission;
                    fVar77 = *(float *)(cur_mission + 0xd790) + 15.0;
                    fVar78 = *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0);
                    if (fVar77 <= fVar78) {
                      uVar74 = -(uint)(*(float *)(cur_mission + 0xd798) - 15.0 <= fVar78);
                      fVar77 = (float)((uint)(*(float *)(cur_mission + 0xd798) - 15.0) & uVar74 |
                                      ~uVar74 & (uint)fVar78);
                    }
                    fVar80 = *(float *)(cur_mission + 0xd794) + 15.0;
                    fVar78 = *(float *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf4);
                    if (fVar80 <= fVar78) {
                      uVar74 = -(uint)(*(float *)(cur_mission + 0xd79c) - 15.0 <= fVar78);
                      fVar80 = (float)((uint)(*(float *)(cur_mission + 0xd79c) - 15.0) & uVar74 |
                                      ~uVar74 & (uint)fVar78);
                    }
                    lVar40 = lVar26 + 0x10c0;
                    uStack_108d0 = uStack_108d0 & 0xffffffff00000000 |
                                   (ulong)*(uint *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf8)
                    ;
                    lVar26 = lVar26 + *(long *)(cur_mission +
                                               (long)(pMStack_107e8 + 0x537) * 0x20 + 0x10);
                    *(ulong *)(lVar26 + 0x60) = CONCAT44(fVar80,fVar77);
                    *(ulong *)(lVar26 + 0x68) = uStack_108d0;
                    *(undefined8 *)(lVar26 + 0x80) = uVar25;
                    *(undefined4 *)(lVar26 + 0x70) = 0;
                    *(undefined4 *)(lVar26 + 0x74) = 0;
                    *(undefined4 *)(lVar26 + 0x78) = 0;
                    lVar26 = lVar40;
                  } while (lVar40 != 0x96c0);
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x6e2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      puVar60 = *(uint **)(cur_mission + (long)(pMStack_107e0 + 0x537) * 0x20 + 0x10);
      puVar38 = puVar60 + 0x25b0;
      do {
        uVar74 = *puVar60;
        uStack_10848 = (rglQuad *)(long)(int)uVar74;
        if (((-1 < (int)uVar74) && ((int)uVar74 < *(int *)(cur_mission + 0xc))) &&
           (*(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) + 8) != 0))
        {
          set_param(this,param_1,&uStack_10848);
          goto switchD_0103c9d2_caseD_0;
        }
        puVar60 = puVar60 + 0x430;
      } while (puVar38 != puVar60);
      uStack_10848 = (rglQuad *)0xffffffffffffffff;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6e3:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009dda65(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        fStack_1085c = (float)((uint)fStack_1085c & 0xffffff00);
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,9);
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e0);
        Agent_group::filter_class
                  ((Agent_group *)(cur_mission + (long)(pMStack_107e8 + 0x537) * 0x20 + 8),
                   (int *)&uStack_10858,(int *)&uStack_10848,(bool *)&fStack_1085c);
      }
    }
    break;
  case 0x6e4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((int)puStack_107d8 < 9) {
          lVar26 = (long)(int)puStack_107d8;
        }
        else {
          lVar26 = 0;
        }
        lVar26 = lVar26 * 0x10c0 +
                 *(long *)(cur_mission + (long)(pMStack_107e0 + 0x537) * 0x20 + 0x10);
        uVar25 = *(undefined8 *)(lVar26 + 0x60);
        *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf8) =
             *(undefined8 *)(lVar26 + 0x68);
        *(undefined8 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) = uVar25;
      }
    }
    break;
  case 0x6e5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      if (basic_game._32304_4_ == 0) {
        uVar74 = *(uint *)(cur_mission + 0xd0);
        if (-1 < (int)uVar74) {
          if ((int)uVar74 < *(int *)(cur_mission + 0xc)) {
            lVar26 = (ulong)(uVar74 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8);
            if (*(int *)(lVar26 + 8) != 0) {
              uVar74 = *(uint *)(lVar26 + 0x980);
              pMVar56 = (Mission *)(long)(int)uVar74;
              if (7 < uVar74) {
                pMVar56 = (Mission *)0x7;
              }
              if (pMStack_107e8 == pMVar56) {
                uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
                uStack_10858 = (rglMesh *)
                               CONCAT71(uStack_10858._1_7_,puStack_107d8 != (undefined1 *)0x0);
                Agent_group::filter_class
                          ((Agent_group *)(cur_mission + (long)(pMStack_107e8 + 0x537) * 0x20 + 8),
                           (int *)(cur_mission + 0xd0),(int *)&uStack_10848,(bool *)&uStack_10858);
              }
            }
          }
        }
      }
      else {
        uVar74 = (&DAT_031272fc)[(long)pMStack_107e8 * 0x40f2];
        if (-1 < (int)uVar74) {
          if ((int)uVar74 < *(int *)(cur_mission + 0xc)) {
            if (*(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) + 8) !=
                0) {
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
              uStack_10858 = (rglMesh *)
                             CONCAT71(uStack_10858._1_7_,puStack_107d8 != (undefined1 *)0x0);
              Agent_group::filter_class
                        ((Agent_group *)(cur_mission + (long)(pMStack_107e8 + 0x537) * 0x20 + 8),
                         &DAT_031272fc + (long)pMStack_107e8 * 0x40f2,(int *)&uStack_10848,
                         (bool *)&uStack_10858);
            }
          }
        }
      }
    }
    break;
  case 0x6e6:
    if (pMStack_107e8 < (Mission *)&DAT_00000008) {
      if (pMStack_107e0 < (Mission *)&DAT_00000008) {
        if (puStack_107d8 + 1 < (undefined1 *)0x3) {
          *(uint *)(cur_mission +
                   (long)(pMStack_107e0 + (long)pMStack_107e8 * 0x10 + 0x3190) * 4 + 0xc) =
               (uint)puStack_107d8;
          *(uint *)(pMVar56 + (long)(pMStack_107e8 + (long)pMStack_107e0 * 0x10 + 0x3190) * 4 + 0xc)
               = (uint)puStack_107d8;
        }
      }
    }
    break;
  case 0x6e7:
    if (cur_mission != (Mission *)0x0) {
      *(float *)(cur_mission + 0xd8cc) = pMStack_107e8._0_4_;
      *(float *)(pMVar56 + 0xd8c8) = (float)(long)pMStack_107e0 * 0.01;
      if (0x32 < (long)pMStack_107e0) {
        if (pMStack_107e8 != (Mission *)0x0) {
          *(undefined4 *)(pMVar56 + 0xd8c4) = 3;
        }
      }
    }
    break;
  case 0x6e8:
    if (cur_mission != (Mission *)0x0) {
      *(float *)(cur_game + 0x1a8) = (float)(long)pMStack_107e8;
      *(float *)(pMVar56 + 0xd8d8) = (float)(long)pMStack_107e8;
      *(float *)(pGVar54 + 0x1ac) = pMStack_107e0._0_4_;
      if (pMStack_107e0._0_4_ != 0.0) {
        *(float *)((long)*(int *)(pMVar56 + 0xd8d4) * 0x170 + skyboxes + 0x164) =
             pMStack_107e0._0_4_;
      }
      lVar26 = *(long *)pMVar56;
      if (lVar26 != 0) {
        uVar74 = *(uint *)((long)*(int *)(pMVar56 + 0xd8d4) * 0x170 + skyboxes + 0x164);
        *(undefined4 *)(lVar26 + 0x174) = 0x3f800000;
        *(undefined1 *)(lVar26 + 0x180) = 1;
        fVar78 = *(float *)(pMVar56 + 0xd8d8);
        *(float *)(lVar26 + 0x178) = fVar78;
        *(int *)(lVar26 + 0x17c) = (int)(long)(float)uVar74;
        fVar78 = (1.0 / fVar78) * 3.0;
        if (fVar78 < 0.001) {
          uVar74 = 0x3a83126f;
        }
        else {
          uVar74 = (uint)fVar78 & -(uint)(fVar78 < 0.95) | ~-(uint)(fVar78 < 0.95) & 0x3f733333;
        }
        *(uint *)(lVar26 + 0x184) = uVar74;
      }
    }
    break;
  case 0x6e9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x30) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x34) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x38) = 0;
        lVar26 = (long)(pMStack_107e0 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x30) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x34) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x38) = 0;
        pMVar56 = cur_mission;
        *(long *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcf0) = *(long *)(cur_mission + 0xd790)
        ;
        *(long *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0) = *(long *)(pMVar56 + 0xd798);
      }
    }
    break;
  case 0x6ea:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      *(long *)(lVar26 + 0x1a8) =
           (&rgl_cur_msec)[*(int *)(lVar26 + 0x1a0)] -
           (long)(int)((float)((long)pMStack_107e0 / -100) * 100000.0);
    }
    break;
  case 0x6eb:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
        bVar63 = Mission::check_scene_prop_instance_has_agent_on_it
                           (cur_mission,(int *)&uStack_10858,(int *)&uStack_10848);
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x6ec:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      *(undefined1 *)(lVar26 + 0x188) = 0;
      *(undefined8 *)(lVar26 + 0x198) = *(undefined8 *)(lVar26 + 400);
      *(undefined8 *)(lVar26 + 0x1b0) = *(undefined8 *)(lVar26 + 0x1a8);
    }
    break;
  case 0x6ed:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        if (puStack_107d8 + 1 < (undefined1 *)0x3) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
          iVar19 = (int)pMStack_107e0;
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,iVar19);
          lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
          lVar27 = 0;
          bVar76 = false;
          piVar31 = *(int **)(lVar40 + 0x198);
          lVar26 = *(long *)(lVar40 + 400);
          lVar45 = (long)piVar31 - lVar26;
          if (lVar45 >> 2 == 0) {
LAB_010549df:
            if (*(int **)(lVar40 + 0x1a0) == piVar31) {
              std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                        ((vector<int,std::allocator<int>> *)(lVar40 + 400),(int *)&uStack_10858);
            }
            else {
              if (piVar31 != (int *)0x0) {
                *piVar31 = iVar19;
              }
              *(int **)(lVar40 + 0x198) = piVar31 + 1;
            }
            pfVar75 = *(float **)(lVar40 + 0x1b0);
            if (pfVar75 == *(float **)(lVar40 + 0x1b8)) {
              std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                        ((vector<int,std::allocator<int>> *)(lVar40 + 0x1a8),(int *)&uStack_10848);
            }
            else {
              if (pfVar75 != (float *)0x0) {
                *pfVar75 = (float)uStack_10848;
              }
              *(float **)(lVar40 + 0x1b0) = pfVar75 + 1;
            }
          }
          else {
            do {
              if (*(int *)(lVar26 + lVar27) == iVar19) {
                *(int *)(*(long *)(lVar40 + 0x1a8) + lVar27) = (int)puStack_107d8;
                bVar76 = true;
              }
              lVar27 = lVar27 + 4;
            } while (lVar27 != lVar45);
            if (!bVar76) goto LAB_010549df;
          }
          *(undefined1 *)(lVar40 + 0x188) = 1;
        }
      }
    }
    break;
  case 0x6ee:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000008) {
        uStack_10848 = (rglQuad *)
                       (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9a4
                                     + (long)puStack_107d8 * 8);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x6ef:
    if (cur_mission != (Mission *)0x0) {
      lVar26 = *(long *)(cur_mission + 0xda58);
      if (lVar26 != 0) {
        do {
          if ((Mission *)(long)*(int *)(lVar26 + 0xa0) == pMStack_107e8) {
            *(bool *)(lVar26 + 0xa4) = pMStack_107e0 != (Mission *)0x0;
          }
          lVar26 = *(long *)(lVar26 + 0x20);
        } while (lVar26 != 0);
      }
      fVar78 = *(float *)(pMVar56 + 8);
      if (0 < (int)fVar78) {
        if (*(int *)(**(long **)(pMVar56 + 0x28) + 8) == 0) {
          fVar77 = 0.0;
          do {
            fVar77 = (float)((int)fVar77 + 1);
            if (fVar77 == fVar78) goto switchD_0103c9d2_caseD_0;
          } while (*(int *)((ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                            (*(long **)(pMVar56 + 0x28))[(uint)fVar77 >> 4] + 8) == 0);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar77);
          if ((int)fVar78 <= (int)fVar77) break;
        }
        else {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
          fVar77 = 0.0;
        }
        do {
          lVar26 = (ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(pMVar56 + 0x28) + (ulong)((uint)fVar77 >> 4) * 8);
          if (*(int *)(lVar26 + 0x2a8) == 1) {
            *(undefined4 *)(lVar26 + 0x8b58) = 0;
            *(undefined4 *)(lVar26 + 0xa78) = 1;
          }
          rglStable_vector<Agent>::next
                    ((rglStable_vector<Agent> *)(pMVar56 + 8),(int *)&uStack_10848);
          pMVar56 = cur_mission;
          fVar77 = (float)uStack_10848;
        } while ((int)(float)uStack_10848 < *(int *)(cur_mission + 8));
      }
    }
    break;
  case 0x6f0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 == '\0') break;
    lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
             *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
    if (*(int *)(lVar26 + 0x2a8) == 1) {
      bVar63 = *(byte *)(lVar26 + 0xac8) & 1;
      goto joined_r0x010373bf;
    }
    goto LAB_0103118a;
  case 0x6f1:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      if (*(int *)(lVar26 + 0x2a8) == 1) {
        if (pMStack_107e0 == (Mission *)0x0) {
          *(uint *)(lVar26 + 0xac8) = *(uint *)(lVar26 + 0xac8) & 0xfffffffe;
        }
        else {
          *(uint *)(lVar26 + 0xac8) = *(uint *)(lVar26 + 0xac8) | 1;
        }
        *(long *)(lVar26 + 0xab8) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xab0)] + -1000000000;
        *(long *)(lVar26 + 0xb00) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xaf8)] + -1000000000;
        *(long *)(lVar26 + 0xb10) = (&rgl_cur_msec)[*(int *)(lVar26 + 0xb08)] + -1000000000;
      }
    }
    break;
  case 0x6f2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) +
                                 ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x93a4);
      if (-1 < iVar19) {
        rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,iVar19);
        *(undefined4 *)
         ((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
          *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
         0x93a4) = 0xffffffff;
      }
    }
    break;
  case 0x6f3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9440) =
           (float)(long)pMStack_107e0;
    }
    break;
  case 0x6f4:
    cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_num_instances_of_scene_prop(cur_mission,(int)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6f5:
    cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_instance_of_scene_prop
                         (cur_mission,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      if (iVar19 < 0) goto LAB_0103118a;
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6f6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (*(char *)(*(long *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                              *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                       ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x268) + 0x170
                   ) == '\0') {
        uStack_10848 = (rglQuad *)0x0;
        set_param(this,param_1,&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)0x1;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x6f7:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (pMStack_107e0 == (Mission *)0x0) {
        *(undefined1 *)(lVar26 + 0x170) = 0;
      }
      else {
        *(undefined1 *)(lVar26 + 0x170) = 1;
      }
    }
    break;
  case 0x6f8:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      *(float *)(lVar26 + 0x274) = (float)(long)pMStack_107e0;
      *(float *)(lVar26 + 0x270) = (float)(long)pMStack_107e0;
    }
    break;
  case 0x6f9:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                                      *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x274)
      ;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6fa:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                                      *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x270)
      ;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6fb:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                                    *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x278);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x6fc:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x278) = (int)pMStack_107e0;
    }
    break;
  case 0x6fd:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        pMVar41 = (Mission_object *)
                  ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        if (pMVar41[0x280] != (Mission_object)0x0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0);
          Mission_object::prune_after_secs(pMVar41,(float *)&uStack_10848);
        }
      }
    }
    break;
  case 0x6fe:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      *(float *)(lVar26 + 0x274) = fVar78;
      if (*(float *)(lVar26 + 0x270) <= fVar78 && fVar78 != *(float *)(lVar26 + 0x270)) {
        *(float *)(lVar26 + 0x270) = fVar78;
      }
    }
    break;
  case 0x700:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      prVar11 = *(rglStrategic_entity **)
                 ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (prVar11 != (rglStrategic_entity *)0x0) {
        iVar19 = (**(code **)(*(long *)prVar11 + 0x10))(prVar11);
        if (iVar19 == 9) {
          uVar74 = rglStable_vector<Fading_out_entity>::add_new
                             ((rglStable_vector<Fading_out_entity> *)(cur_mission + 0xd950));
          lVar26 = (ulong)(uVar74 & 0xf) * 0x38;
          Fading_out_entity::set_entity
                    ((Fading_out_entity *)
                     (lVar26 + *(long *)(*(long *)(cur_mission + 0xd970) + (ulong)(uVar74 >> 4) * 8)
                     ),prVar11,false);
          fVar78 = (float)(int)basic_game._2056_4_;
          lVar26 = lVar26 + *(long *)(*(long *)(cur_mission + 0xd970) + (ulong)(uVar74 >> 4) * 8);
          *(undefined1 *)(lVar26 + 0x34) = 0;
          *(undefined1 *)(lVar26 + 0x35) = 1;
          *(float *)(lVar26 + 0x30) = (float)(long)pMStack_107e0 / fVar78;
        }
      }
    }
    break;
  case 0x701:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      prVar11 = *(rglStrategic_entity **)
                 ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (prVar11 != (rglStrategic_entity *)0x0) {
        iVar19 = (**(code **)(*(long *)prVar11 + 0x10))(prVar11);
        if (iVar19 == 9) {
          uVar74 = rglStable_vector<Fading_out_entity>::add_new
                             ((rglStable_vector<Fading_out_entity> *)(cur_mission + 0xd950));
          lVar26 = (ulong)(uVar74 & 0xf) * 0x38;
          Fading_out_entity::set_entity
                    ((Fading_out_entity *)
                     (lVar26 + *(long *)(*(long *)(cur_mission + 0xd970) + (ulong)(uVar74 >> 4) * 8)
                     ),prVar11,false);
          fVar78 = (float)(int)basic_game._2056_4_;
          lVar26 = lVar26 + *(long *)(*(long *)(cur_mission + 0xd970) + (ulong)(uVar74 >> 4) * 8);
          *(undefined1 *)(lVar26 + 0x34) = 0;
          *(undefined1 *)(lVar26 + 0x35) = 0;
          *(float *)(lVar26 + 0x30) = (float)(long)pMStack_107e0 / fVar78;
        }
      }
    }
    break;
  case 0x703:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000004) {
        pIVar49 = (Item *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9a4 +
                          (long)puStack_107d8 * 8);
        iVar19 = Item::max_ammo(pIVar49);
        uStack_10848 = (rglQuad *)(long)(int)(iVar19 - (uint)(byte)pIVar49[4]);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x704:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10430 = 0xfa0a1f0005f5e100;
        uStack_10428 = 0xfa0a1f00;
        lStack_10418 = 0;
        uStack_10410 = 0;
        fStack_10408 = 0.0;
        uStack_10404 = 0;
        uStack_10400 = 0;
        uStack_10420 = 0;
        uStack_10448 = &PTR__rglCapsule_01419a20;
        uStack_10440 = 0x8ffffffff;
        uStack_10438 = 0x5f5e100ffffffff;
        pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        lVar26 = (long)pMStack_107e0 * 0x40;
        pMStack_103f8 = *(Mission **)(pAVar44 + 0x44);
        uStack_103e8 = *(ulong *)(basic_game + lVar26 + 0xcf0);
        if (pAVar44[0x138] == (Agent)0x0) {
          fVar78 = *(float *)(pAVar44 + 0x4c) + 1.2;
        }
        else {
          fVar78 = *(float *)(pAVar44 + 0x4c) + 0.6;
        }
        uStack_103f0 = (ulong)(uint)fVar78 | *(ulong *)(pAVar44 + 0x4c) & 0xffffffff00000000;
        uStack_103b8 = 0x3d4ccccd;
        uStack_103e0 = *(ulong *)(basic_game + lVar26 + 0xcf8) & 0xffffffff00000000 |
                       (ulong)(uint)(*(float *)(basic_game + lVar26 + 0xcf8) + 0.1);
        iVar19 = Agent::check_ray_intersection
                           (pAVar44,(rglCapsule *)&uStack_10448,(rglVec3 *)apppppppuStack_104e8,0);
        bVar63 = iVar19 == 0;
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x705:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
      cVar17 = FUN_009de5b2((Item *)&uStack_10848);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de007(uStack_107c8 & 0xffffffff);
        if (cVar17 != '\0') {
          uVar39 = (ulong)puStack_107d8 >> 4 & 0xfffffff;
          lVar26 = (ulong)((uint)puStack_107d8 & 0xf) * 0x94c0;
          if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8) + 0x34 + lVar26) == 1)
          {
            uStack_10430 = 0x3f800000;
            uStack_10428 = 0;
            uStack_103f0 = 0;
            uStack_10410 = 0;
            lStack_10418 = (ulong)uStack_10424 << 0x20;
            lVar40 = *(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8);
            fStack_10408 = 0.0;
            uStack_10420 = 0x3f800000;
            uStack_103fc = 0;
            pMStack_103f8 = (Mission *)CONCAT44(pMStack_103f8._4_4_,0xffffffff);
            uStack_10438 = *(undefined8 *)(lVar40 + 0x4c + lVar26);
            uStack_10440 = *(ulong *)(lVar40 + 0x44 + lVar26);
            uStack_10404 = 0;
            uStack_10400 = 0;
            uStack_103c4 = 0;
            uStack_1040c = 1;
            uStack_103e8 = uStack_103e8 & 0xffffffffff000000;
            uStack_10448 = (undefined **)CONCAT44((uint)pMStack_107e0,0x20);
            if ((long)uStack_107d0 < 1) {
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) *
                                                          8)),0);
              iVar20 = Item::strike_damage((Item *)&uStack_10848,0);
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) *
                                                          8)),0);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,1);
              if (iVar19 <= iVar20) {
                iVar19 = iVar20;
              }
              iVar20 = 0;
              if (-1 < iVar19) {
                iVar20 = iVar19;
              }
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) *
                                                          8)),1);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,0);
              if (iVar20 <= iVar19) {
                iVar20 = iVar19;
              }
              uStack_10848 = (rglQuad *)
                             Agent::get_weapon_item
                                       ((Agent *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) *
                                                          8)),1);
              iVar19 = Item::strike_damage((Item *)&uStack_10848,1);
              if (iVar20 <= iVar19) {
                iVar20 = iVar19;
              }
            }
            else {
              iVar20 = 1000;
              if ((int)uStack_107d0 < 1000) {
                iVar20 = (int)uStack_107d0;
              }
            }
            if (0 < (long)uStack_107c8) {
              Item::assign_item_kind((Item *)&uStack_10848,(int)uStack_107c8);
              pMStack_103f8 = (Mission *)uStack_10848;
            }
            fStack_10408 = (float)iVar20 *
                           *(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x91e8
                                     );
            Agent::fill_blow_kill_info
                      ((Agent *)((ulong)((uint)puStack_107d8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)puStack_107d8 >> 4 & 0xfffffff) * 8)),
                       (Blow *)&uStack_10448);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
            fStack_1085c = SUB84(pMStack_107e0,0);
            fVar78 = (float)Mission::register_blow_to_agent
                                      (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858,
                                       (Blow *)&uStack_10448);
            uStack_10848 = (rglQuad *)(long)(int)fVar78;
            set_param(this,param_1,(longlong *)&uStack_10848);
            Agent::handle_blows(0.0);
          }
        }
      }
    }
    break;
  case 0x706:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009dda65(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
      fStack_1085c = SUB84(pMStack_107e0,0);
      iVar19 = Mission::get_gap_distance_from_group_class
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10858);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x707:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2((Item *)&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009de007(uStack_107d0 & 0xffffffff);
        if (cVar17 != '\0') {
          cVar17 = FUN_009de007(iStack_107c0);
          pMVar56 = pMStack_107e8;
          if (cVar17 != '\0') {
            fVar78 = (float)(long)puStack_107d8;
            lVar26 = (long)pMStack_107e0 * 0x40;
            fVar77 = (float)(int)basic_game._2056_4_;
            uStack_10588 = *(ulong *)(basic_game + lVar26 + 0xcf0);
            uStack_10580 = *(ulong *)(basic_game + lVar26 + 0xcf8);
            apppppppuStack_104e8[1] = *(undefined8 ********)(basic_game + lVar26 + 0xcd8);
            apppppppuStack_104e8[0] = *(undefined8 ********)(basic_game + lVar26 + 0xcd0);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)uStack_107d0);
            Item::set_modifier((Item *)&uStack_10858,(uint)uStack_107c8);
            Item::refill((Item *)&uStack_10858,0);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,iStack_107c0);
            Item::set_modifier((Item *)&uStack_10848,iStack_107b8);
            Item::refill((Item *)&uStack_10848,0);
            uStack_10860 = CONCAT31(uStack_10860._1_3_,basic_game._32304_4_ == 1);
            uStackY_10930 = 0x1036517;
            fStack_1085c = (float)Mission::add_missile_aux
                                            ((bool *)cur_mission,(rglVec3 *)&uStack_10860,
                                             (rglVec3 *)&uStack_10588,
                                             (rglVec3 *)apppppppuStack_104e8,
                                             (Item *)apppppppuStack_104e8,(Item *)&uStack_10858,
                                             (int)(Item *)&uStack_10848,fVar78 / fVar77,(int)pMVar56
                                            );
            if (basic_game._32304_4_ - 2 < 2) {
              MPL_event::MPL_event((MPL_event *)&uStack_10448);
              Network_manager::get_create_new_missile_event
                        ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                         (int *)&fStack_1085c);
              Server_network::broadcast_event_to_players_on_map
                        ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
            }
          }
        }
      }
    }
    break;
  case 0x708:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_num_instances_of_scene_item(cur_mission,(int)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x709:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_instance_of_scene_item
                         (cur_mission,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      if (iVar19 < 0) goto LAB_0103118a;
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x70a:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_num_instances_of_scene_spawned_item
                         (cur_mission,(int)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x70b:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::get_instance_of_scene_spawned_item
                         (cur_mission,(int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      if (iVar19 < 0) goto LAB_0103118a;
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x70c:
    iVar19 = *(int *)(cur_mission + 0xc85c);
    if (-1 < iVar19) {
      if ((iVar19 < *(int *)(cur_game + 0x14210)) &&
         ((*(byte *)((long)iVar19 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 8) != 0))
      goto LAB_0103118a;
    }
    break;
  case 0x70f:
    if (pMStack_107e8 < (Mission *)0x9) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(cur_game + (long)pMStack_107e8 * 0x98 + 0x1e0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x710:
    if (((cur_mission != (Mission *)0x0) && (-1 < (int)pMStack_107e8._0_4_)) &&
       ((int)pMStack_107e8._0_4_ < *(int *)(cur_mission + 0xd994))) {
      iVar19 = *(int *)((ulong)((uint)pMStack_107e8._0_4_ & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                 ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 8);
      goto joined_r0x0103bd13;
    }
LAB_0103118a:
    if ((int)uVar4 < 0) {
      bVar63 = 0;
      goto LAB_0102b485;
    }
    goto LAB_0102b48c;
  case 0x712:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                                    *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 600);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x713:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                                    *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x25c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x71c:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de64d(&uStack_10848);
      if (cVar17 != '\0') {
        lVar40 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        lVar26 = *(long *)(lVar40 + 0x268);
        if (((lVar26 == 0) || (*(char *)(lVar26 + 0x159) == '\0')) ||
           (lVar26 = *(long *)(lVar26 + 0x150), lVar26 == 0)) {
          puVar37 = (undefined4 *)(lVar40 + 0x1c);
          puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *puVar29 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
          }
        }
        else {
          lVar40 = (long)pMStack_107e8 * 0x40;
          auVar91 = get_rgl_vec((hkVector4f *)(lVar26 + 0x1a0));
          pMVar56 = pMStack_107e8 + 0x33;
          *(undefined1 (*) [16])(basic_game + lVar40 + 0xcf0) = auVar91;
          auVar91 = get_rgl_vec((hkVector4f *)(lVar26 + 0x170));
          lVar40 = (long)pMStack_107e8 * 0x40;
          *(undefined1 (*) [16])(basic_game + (long)pMVar56 * 0x40) = auVar91;
          auVar91 = get_rgl_vec((hkVector4f *)(lVar26 + 0x180));
          lVar27 = (long)pMStack_107e8 * 0x40;
          *(undefined1 (*) [16])(basic_game + lVar40 + 0xcd0) = auVar91;
          auVar91 = get_rgl_vec((hkVector4f *)(lVar26 + 400));
          *(undefined1 (*) [16])(basic_game + lVar27 + 0xce0) = auVar91;
        }
      }
    }
    break;
  case 0x71d:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de64d(&uStack_10848);
      if (cVar17 != '\0') {
        puVar37 = (undefined4 *)
                  ((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                            ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9c);
        puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
      }
    }
    break;
  case 0x71e:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de64d(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x30) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x34) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x38) = 0;
        plVar42 = (long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        lVar40 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8;
        *(undefined4 *)(basic_game + lVar26) = *(undefined4 *)(*plVar42 + 0x15c + lVar40);
        *(undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcd4) =
             *(undefined4 *)(*plVar42 + 0x160 + lVar40);
        *(undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xce8) =
             *(undefined4 *)(*plVar42 + 0x164 + lVar40);
      }
    }
    break;
  case 0x71f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = *(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                 ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x1b8);
      if (iVar19 < 0) goto LAB_0103118a;
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x720:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      fVar78 = (float)(int)basic_game._2056_4_;
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
      plVar42 = *(long **)(lVar26 + 0x268);
      *(float *)(lVar26 + 0x164) = (float)(long)uStack_107d0 / fVar78;
      *(float *)(lVar26 + 0x160) = (float)(long)puStack_107d8 / fVar78;
      *(float *)(lVar26 + 0x15c) = (float)(long)pMStack_107e0 / fVar78;
      if (plVar42 != (long *)0x0) {
        (**(code **)(*plVar42 + 0xd0))(plVar42,lVar26 + 0x1c,lVar26 + 0x15c);
        pMVar56 = cur_mission;
      }
      plVar42 = *(long **)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                           *(long *)(*(long *)(pMVar56 + 0xd9b0) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      (**(code **)(*plVar42 + 0x28))(plVar42);
    }
    break;
  case 0x721:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          Mission_object::set_mob_position
                    ((Mission_object *)
                     ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(cur_mission + 0xd9b0) +
                              ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0));
          if (puStack_107d8 == (undefined1 *)0x0) {
            if (basic_game._32304_4_ - 2 < 2) {
              MPL_event::MPL_event((MPL_event *)&uStack_10448);
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
              Network_manager::get_prop_instance_set_position_event
                        ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                         (int *)&uStack_10848,
                         (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0));
              Server_network::broadcast_event_to_players_on_map
                        ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
            }
          }
        }
      }
    }
    break;
  case 0x726:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffff00000000);
          uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
          fStack_1085c = (float)(long)puStack_107d8 * 0.01;
          Mission_object::setup_animation
                    ((Mission_object *)
                     ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(cur_mission + 0xd9b0) +
                              ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                     &fStack_1085c,(int *)&uStack_10858,(float *)&uStack_10848);
          if (basic_game._32304_4_ - 2 < 2) {
            MPL_event::MPL_event((MPL_event *)&uStack_10448);
            uStack_10860 = (uint)pMStack_107e8;
            uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffff00000000);
            uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
            fStack_1085c = (float)(long)puStack_107d8 * 0.01;
            Network_manager::get_setup_animation_event
                      ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                       (int *)&uStack_10860,
                       (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                       &fStack_1085c,(int *)&uStack_10858,(float *)&uStack_10848);
            Server_network::broadcast_event_to_players_on_map
                      ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
          }
        }
      }
    }
    break;
  case 0x727:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        pMVar41 = (Mission_object *)
                  ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                           ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
        Mission_object::tick(pMVar41,0.0);
        if (pMVar41[0x194] == (Mission_object)0x0) {
          lVar26 = (long)*(int *)(pMVar41 + 0x178);
        }
        else {
          lVar26 = (long)*(int *)(pMVar41 + 0x178);
          fVar78 = (((float)((&rgl_cur_msec)[lVar26] - *(long *)(pMVar41 + 0x180)) / 100000.0) /
                   *(float *)(pMVar41 + 0x170)) * *(float *)(pMVar41 + 0x18c);
          *(float *)(pMVar41 + 0x198) = *(float *)(pMVar41 + 0x19c) + fVar78;
          *(float *)(pMVar41 + 400) = fVar78 + *(float *)(pMVar41 + 400);
        }
        uVar25 = (&rgl_cur_msec)[lVar26];
        pMVar66 = pMVar41 + 0x1c;
        pMVar69 = pMVar41 + 0x11c;
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *(undefined4 *)pMVar69 = *(undefined4 *)pMVar66;
          pMVar66 = pMVar66 + (ulong)bVar63 * -8 + 4;
          pMVar69 = pMVar69 + (ulong)bVar63 * -8 + 4;
        }
        pMVar66 = pMVar41 + 0x1c;
        pMVar69 = pMVar41 + 0xdc;
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *(undefined4 *)pMVar69 = *(undefined4 *)pMVar66;
          pMVar66 = pMVar66 + (ulong)bVar63 * -8 + 4;
          pMVar69 = pMVar69 + (ulong)bVar63 * -8 + 4;
        }
        *(undefined8 *)(pMVar41 + 0x180) = uVar25;
        uVar21 = basic_game._32304_4_;
        *(undefined4 *)(pMVar41 + 0x16c) = 0xffffffff;
        *(undefined4 *)(pMVar41 + 0x188) = 0;
        if (uVar21 - 2 < 2) {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
          Network_manager::get_stop_animation_event
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                     (int *)&uStack_10848);
          Server_network::broadcast_event_to_players_on_map
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x728:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        if (*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(cur_mission + 0xd9b0) +
                              ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x16c) < 0) {
          uStack_10848 = (rglQuad *)0x0;
          set_param(this,param_1,&uStack_10848);
        }
        else {
          uStack_10848 = (rglQuad *)0x1;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0x729:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          puVar37 = (undefined4 *)
                    ((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(cur_mission + 0xd9b0) +
                              ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xdc);
          puVar29 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *puVar29 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
          }
        }
      }
    }
    break;
  case 0x72a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                           *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
        if (lVar26 != 0) {
          lVar40 = *(long *)(lVar26 + 0x138);
          lVar26 = *(long *)(lVar26 + 0x140) - lVar40 >> 3;
          if (pMStack_107e0 == (Mission *)0x0) {
            if (lVar26 != 0) {
              uVar39 = 0;
              do {
                plVar42 = *(long **)(lVar40 + uVar39 * 8);
                uVar39 = uVar39 + 1;
                uStack_10858 = (rglMesh *)CONCAT71(uStack_10858._1_7_,1);
                uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,2);
                (**(code **)(*plVar42 + 0x88))(plVar42,&uStack_10848,&uStack_10858);
                lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
                lVar40 = *(long *)(lVar26 + 0x138);
              } while (uVar39 < (ulong)(*(long *)(lVar26 + 0x140) - lVar40 >> 3));
            }
          }
          else if (lVar26 != 0) {
            uVar39 = 0;
            do {
              plVar42 = *(long **)(lVar40 + uVar39 * 8);
              uVar39 = uVar39 + 1;
              uStack_10858 = (rglMesh *)CONCAT71(uStack_10858._1_7_,1);
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,2);
              (**(code **)(*plVar42 + 0x90))(plVar42,&uStack_10848,&uStack_10858);
              lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
              lVar40 = *(long *)(lVar26 + 0x138);
            } while (uVar39 < (ulong)(*(long *)(lVar26 + 0x140) - lVar40 >> 3));
          }
        }
      }
    }
    break;
  case 0x72b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)uStack_107d0 * 0.01);
          fStack_1085c = (float)(long)puStack_107d8 * 0.01;
          Mission_object::setup_animation
                    ((Mission_object *)
                     ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(cur_mission + 0xd9b0) +
                              ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                     &fStack_1085c,(int *)&uStack_10858,(float *)&uStack_10848);
          if (basic_game._32304_4_ - 2 < 2) {
            MPL_event::MPL_event((MPL_event *)&uStack_10448);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,1);
            uStack_10860 = (uint)pMStack_107e8;
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)uStack_107d0 * 0.01);
            fStack_1085c = (float)(long)puStack_107d8 * 0.01;
            Network_manager::get_setup_animation_event
                      ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                       (int *)&uStack_10860,
                       (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                       &fStack_1085c,(int *)&uStack_10858,(float *)&uStack_10848);
            Server_network::broadcast_event_to_players_on_map
                      ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
          }
        }
      }
    }
    break;
  case 0x72c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        *(undefined4 *)(lVar26 + 0x198) = 0;
        *(undefined4 *)(lVar26 + 400) = 0;
        *(undefined4 *)(lVar26 + 0x19c) = 0;
      }
    }
    break;
  case 0x730:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar40 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        *(undefined4 *)(lVar40 + 0x274) = *(undefined4 *)(lVar40 + 0x270);
        lVar26 = *(long *)(*(long *)(lVar40 + 0x268) + 0x138);
        if (*(long *)(*(long *)(lVar40 + 0x268) + 0x140) - lVar26 >> 3 != 0) {
          uVar39 = 0;
          do {
            plVar42 = *(long **)(lVar26 + uVar39 * 8);
            uVar39 = uVar39 + 1;
            uStack_10858 = (rglMesh *)CONCAT71(uStack_10858._1_7_,1);
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,2);
            (**(code **)(*plVar42 + 0x90))(plVar42,&uStack_10848,&uStack_10858);
            lVar40 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                               *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                        ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
            lVar26 = *(long *)(lVar40 + 0x138);
          } while (uVar39 < (ulong)(*(long *)(lVar40 + 0x140) - lVar26 >> 3));
        }
      }
    }
    break;
  case 0x731:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                             *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                      ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
          if (lVar26 != 0) {
            if (*(char *)(lVar26 + 0x159) != '\0') {
              if (*(long *)(lVar26 + 0x150) != 0) {
                lVar40 = (long)pMStack_107e0 * 0x40;
                hkpRigidBody::setMass(*(float *)(basic_game + lVar40 + 0xcf0));
                hkpRigidBody::setFriction
                          (*(hkpRigidBody **)(lVar26 + 0x150),
                           *(float *)(basic_game + lVar40 + 0xcf4));
              }
            }
          }
        }
      }
    }
    break;
  case 0x732:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d((rglVec3 *)&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                             *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                      ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
          if (lVar26 != 0) {
            if (*(char *)(lVar26 + 0x159) != '\0') {
              if (*(long *)(lVar26 + 0x150) != 0) {
                if (*(char *)(lVar26 + 0x171) != '\0') {
                  *(undefined1 *)(lVar26 + 0x171) = 0;
                }
                get_hk_vec((rglVec3 *)&uStack_10848);
                phVar10 = *(hkpEntity **)(lVar26 + 0x150);
                hkpEntity::activate(phVar10);
                hkpMotion::setLinearVelocity
                          ((hkpMotion *)(phVar10 + 0x150),(hkVector4f *)&uStack_10848);
                *(undefined1 *)(lVar26 + 0x158) = 1;
              }
            }
          }
        }
      }
    }
    break;
  case 0x733:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d((rglVec3 *)&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                             *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                      ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
          if (lVar26 != 0) {
            if (*(char *)(lVar26 + 0x159) != '\0') {
              if (*(long *)(lVar26 + 0x150) != 0) {
                if (*(char *)(lVar26 + 0x171) != '\0') {
                  *(undefined1 *)(lVar26 + 0x171) = 0;
                }
                get_hk_vec((rglVec3 *)&uStack_10848);
                phVar10 = *(hkpEntity **)(lVar26 + 0x150);
                hkpEntity::activate(phVar10);
                hkpMotion::setAngularVelocity
                          ((hkpMotion *)(phVar10 + 0x150),(hkVector4f *)&uStack_10848);
                *(undefined1 *)(lVar26 + 0x158) = 1;
              }
            }
          }
        }
      }
    }
    break;
  case 0x734:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d((rglVec3 *)&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                             *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                      ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
          if (lVar26 != 0) {
            if (*(char *)(lVar26 + 0x159) != '\0') {
              if (*(long *)(lVar26 + 0x150) != 0) {
                if (*(char *)(lVar26 + 0x171) != '\0') {
                  *(undefined1 *)(lVar26 + 0x171) = 0;
                }
                get_hk_vec((rglVec3 *)&uStack_10848);
                get_hk_vec((rglVec3 *)&uStack_10858);
                phVar10 = *(hkpEntity **)(lVar26 + 0x150);
                hkpEntity::activate(phVar10);
                hkpKeyframedRigidMotion::applyPointImpulse
                          ((hkVector4f *)(phVar10 + 0x150),(hkVector4f *)&uStack_10858);
                *(undefined1 *)(lVar26 + 0x158) = 1;
              }
            }
          }
        }
      }
    }
    break;
  case 0x737:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10858);
    if (cVar17 != '\0') {
      if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        cVar17 = FUN_009de5b2(&uStack_10848);
        if (cVar17 == '\0') break;
      }
      if (0 < (long)puStack_107d8) {
        lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                          ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
        lVar40 = (long)*(int *)(lVar26 + 0x1b8) * 0x118 + mob_kinds;
        if (0.0 < *(float *)(lVar26 + 0x274)) {
          fVar78 = *(float *)(lVar26 + 0x274) - (float)(long)puStack_107d8;
          *(float *)(lVar26 + 0x274) = fVar78;
          if (fVar78 <= 0.0) {
            lVar27 = *(long *)(*(long *)(lVar26 + 0x268) + 0x138);
            if (*(long *)(*(long *)(lVar26 + 0x268) + 0x140) - lVar27 >> 3 != 0) {
              uVar39 = 0;
              do {
                plVar42 = *(long **)(lVar27 + uVar39 * 8);
                uVar39 = uVar39 + 1;
                uStack_10858 = (rglMesh *)CONCAT71(uStack_10858._1_7_,1);
                uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,2);
                (**(code **)(*plVar42 + 0x88))(plVar42,&uStack_10848,&uStack_10858);
                lVar27 = *(long *)(*(long *)(lVar26 + 0x268) + 0x138);
              } while (uVar39 < (ulong)(*(long *)(*(long *)(lVar26 + 0x268) + 0x140) - lVar27 >> 3))
              ;
              goto LAB_0102fbcc;
            }
            if ((*(byte *)(lVar40 + 0x99) & 0x80) == 0) break;
LAB_0102fbf9:
            basic_game._1992_8_ = pMStack_107e0;
            basic_game._1984_8_ = pMStack_107e8;
            Simple_trigger_list::tick((Simple_trigger_list *)(lVar40 + 0x100),-0x2b);
          }
          else {
LAB_0102fbcc:
            if ((*(byte *)(lVar40 + 0x99) & 0x80) != 0) {
              if (*(float *)(lVar26 + 0x274) <= 0.0) goto LAB_0102fbf9;
            }
          }
        }
      }
    }
    break;
  case 0x73a:
    if (cur_mission != (Mission *)0x0) {
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de64d(&uStack_10858);
      if (cVar17 != '\0') {
        if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          cVar17 = FUN_009de64d(&uStack_10848);
        }
        if (cVar17 != '\0') {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          if (pMStack_107e0 != (Mission *)0xffffffffffffffff) {
            bVar76 = true;
            pMVar56 = pMStack_107e0;
            goto LAB_0102f6c2;
          }
          fVar78 = *(float *)(cur_mission + 0xd990);
          if ((int)fVar78 < 1) {
            fVar77 = 0.0;
LAB_01053289:
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar77);
          }
          else {
            plVar42 = *(long **)(cur_mission + 0xd9b0);
            if (*(int *)(*plVar42 + 8) == 0) {
              fVar77 = 0.0;
              do {
                fVar77 = (float)((int)fVar77 + 1);
                if (fVar77 == fVar78) {
                  fVar77 = fVar78;
                  goto LAB_01053289;
                }
              } while (*(int *)((ulong)((uint)fVar77 & 0xf) * 0x2b8 + plVar42[(uint)fVar77 >> 4] + 8
                               ) == 0);
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar77);
              if ((int)fVar78 <= (int)fVar77) goto LAB_01053291;
            }
            else {
              uStack_10848 = (rglQuad *)((ulong)uStack_10848._4_4_ << 0x20);
              fVar77 = 0.0;
            }
            iVar19 = *(int *)((ulong)((uint)fVar77 & 0xf) * 0x2b8 + plVar42[(uint)fVar77 >> 4] +
                             0x1b4);
            if ((iVar19 != 0) && (iVar19 != 10)) {
              do {
                pIStack_108b0 = (Item *)&uStack_10848;
                rglStable_vector<Mission_object>::next
                          ((rglStable_vector<Mission_object> *)(cur_mission + 0xd990),
                           (int *)pIStack_108b0);
                pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                fVar78 = *(float *)(cur_mission + 0xd990);
                fVar77 = (float)uStack_10848;
                if ((int)fVar78 <= (int)(float)uStack_10848) goto LAB_01053291;
                iVar19 = *(int *)((ulong)((uint)(float)uStack_10848 & 0xf) * 0x2b8 +
                                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                           (ulong)((uint)(float)uStack_10848 >> 4) * 8) + 0x1b4);
              } while ((iVar19 != 10) && (iVar19 != 0));
              bVar76 = false;
              goto LAB_0102f6c2;
            }
          }
LAB_01053291:
          if (fVar77 != fVar78) {
            bVar76 = false;
            pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
LAB_0102f6c2:
            do {
              pMVar61 = cur_mission;
              if (pMStack_107e8 != (Mission *)(long)(int)(uint)pMVar56) {
                lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
                if ((lVar26 != 0) &&
                   (lVar40 = *(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                       *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) + 0x268),
                   lVar40 != 0)) {
                  prVar8 = *(rglBody_part **)(lVar26 + 0xa8);
                  pMVar32 = pMStack_107e8;
                  if (prVar8 != (rglBody_part *)0x0) {
                    prVar9 = *(rglBody_part **)(lVar40 + 0xa8);
                    if (prVar9 != (rglBody_part *)0x0) {
                      iVar19 = rgl_intersect_bodies(prVar8,prVar9,0,(rglIntersection *)0x0);
                      if (iVar19 != 0) {
LAB_0104d6fe:
                        pIStack_108b0 = (Item *)&uStack_10848;
                        rglStable_vector<Mission_object>::next
                                  ((rglStable_vector<Mission_object> *)(cur_mission + 0xd990),
                                   (int *)pIStack_108b0);
                        bVar63 = 1;
                        goto LAB_0102b4be;
                      }
                      pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                    }
                    lVar26 = *(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                       *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) + 0x268);
                    pMVar32 = pMStack_107e8;
                    pMVar61 = cur_mission;
                    if (*(long *)(lVar26 + 0x140) - *(long *)(lVar26 + 0x138) >> 3 != 0) {
                      pppppppuStack_108c0 = (undefined8 *******)0x0;
                      uVar39 = 1;
                      while( true ) {
                        prVar8 = *(rglBody_part **)
                                  (*(long *)(*(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                                       *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                                ((ulong)pMVar56 >> 4 & 0xfffffff) *
                                                                8) + 0x268) + 0x138) +
                                  (long)pppppppuStack_108c0);
                        if ((*(uint *)(prVar8 + 0xc) & 0x8002) == 0) {
                          iVar19 = rgl_intersect_bodies
                                             (*(rglBody_part **)
                                               (*(long *)((ulong)((uint)pMVar32 & 0xf) * 0x2b8 +
                                                          *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                                   ((ulong)pMVar32 >> 4 & 0xfffffff)
                                                                   * 8) + 0x268) + 0xa8),prVar8,0,
                                              (rglIntersection *)0x0);
                          if (iVar19 != 0) goto LAB_0104d6fe;
                          pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                          pMVar32 = pMStack_107e8;
                          pMVar61 = cur_mission;
                        }
                        pppppppuStack_108c0 = (undefined8 *******)((long)pppppppuStack_108c0 + 8);
                        lVar26 = *(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                           *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                    ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) + 0x268);
                        if ((ulong)(*(long *)(lVar26 + 0x140) - *(long *)(lVar26 + 0x138) >> 3) <=
                            uVar39) break;
                        uVar39 = uVar39 + 1;
                      }
                    }
                  }
                  lVar26 = *(long *)((ulong)((uint)pMVar32 & 0xf) * 0x2b8 +
                                     *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                              ((ulong)pMVar32 >> 4 & 0xfffffff) * 8) + 0x268);
                  if (*(long *)(lVar26 + 0x140) - *(long *)(lVar26 + 0x138) >> 3 != 0) {
                    iVar19 = 1;
                    lVar26 = 0;
                    do {
                      prVar8 = *(rglBody_part **)
                                (*(long *)(*(long *)((ulong)((uint)pMVar32 & 0xf) * 0x2b8 +
                                                     *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                              ((ulong)pMVar32 >> 4 & 0xfffffff) * 8)
                                                    + 0x268) + 0x138) + lVar26);
                      if ((*(uint *)(prVar8 + 0xc) & 0x8002) == 0) {
                        prVar9 = *(rglBody_part **)
                                  (*(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                             *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                      ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) + 0x268
                                            ) + 0xa8);
                        if (prVar9 != (rglBody_part *)0x0) {
                          iVar20 = rgl_intersect_bodies(prVar8,prVar9,0,(rglIntersection *)0x0);
                          if (iVar20 != 0) goto LAB_0104d6fe;
                          pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                          pMVar32 = pMStack_107e8;
                          pMVar61 = cur_mission;
                        }
                        lVar40 = *(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                           *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                    ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) + 0x268);
                        if (*(long *)(lVar40 + 0x140) - *(long *)(lVar40 + 0x138) >> 3 != 0) {
                          pppppppuStack_108c0 = (undefined8 *******)0x0;
                          uVar39 = 1;
                          while( true ) {
                            prVar8 = *(rglBody_part **)
                                      (*(long *)(*(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                                           *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                                    ((ulong)pMVar56 >> 4 & 0xfffffff
                                                                    ) * 8) + 0x268) + 0x138) +
                                      (long)pppppppuStack_108c0);
                            if ((*(uint *)(prVar8 + 0xc) & 0x8002) == 0) {
                              iVar20 = rgl_intersect_bodies
                                                 (*(rglBody_part **)
                                                   (*(long *)(*(long *)((ulong)((uint)pMVar32 & 0xf)
                                                                        * 0x2b8 + *(long *)(*(long *
                                                  )(pMVar61 + 0xd9b0) +
                                                  ((ulong)pMVar32 >> 4 & 0xfffffff) * 8) + 0x268) +
                                                  0x138) + lVar26),prVar8,0,(rglIntersection *)0x0);
                              if (iVar20 != 0) goto LAB_0104d6fe;
                              pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                              pMVar32 = pMStack_107e8;
                              pMVar61 = cur_mission;
                            }
                            pppppppuStack_108c0 =
                                 (undefined8 *******)((long)pppppppuStack_108c0 + 8);
                            lVar40 = *(long *)((ulong)((uint)pMVar56 & 0xf) * 0x2b8 +
                                               *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                        ((ulong)pMVar56 >> 4 & 0xfffffff) * 8) +
                                              0x268);
                            if ((ulong)(*(long *)(lVar40 + 0x140) - *(long *)(lVar40 + 0x138) >> 3)
                                <= uVar39) break;
                            uVar39 = uVar39 + 1;
                          }
                        }
                      }
                      uVar39 = (ulong)iVar19;
                      lVar26 = lVar26 + 8;
                      iVar19 = iVar19 + 1;
                      lVar40 = *(long *)((ulong)((uint)pMVar32 & 0xf) * 0x2b8 +
                                         *(long *)(*(long *)(pMVar61 + 0xd9b0) +
                                                  ((ulong)pMVar32 >> 4 & 0xfffffff) * 8) + 0x268);
                    } while (uVar39 < (ulong)(*(long *)(lVar40 + 0x140) - *(long *)(lVar40 + 0x138)
                                             >> 3));
                  }
                }
              }
              do {
                pIStack_108b0 = (Item *)&uStack_10848;
                rglStable_vector<Mission_object>::next
                          ((rglStable_vector<Mission_object> *)(pMVar61 + 0xd990),
                           (int *)pIStack_108b0);
                if (bVar76) goto LAB_0104e61b;
                pMVar56 = (Mission *)((ulong)uStack_10848 & 0xffffffff);
                if (*(int *)(cur_mission + 0xd990) <= (int)(float)uStack_10848) goto LAB_0104e61b;
                iVar19 = *(int *)((ulong)((uint)(float)uStack_10848 & 0xf) * 0x2b8 +
                                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                           (ulong)((uint)(float)uStack_10848 >> 4) * 8) + 0x1b4);
              } while ((iVar19 != 0) && (pMVar61 = cur_mission, iVar19 != 10));
            } while( true );
          }
          goto LAB_0103118a;
        }
      }
    }
    break;
  case 0x73b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddab1((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        Mission_object::make_sound
                  ((Mission_object *)
                   ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8)),true,
                   (int)pMStack_107e0._0_4_,(uint)puStack_107d8);
      }
    }
    break;
  case 0x73c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      iVar19 = *(int *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                 ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x2b0);
      if (-1 < iVar19) {
        rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,iVar19);
        *(undefined4 *)
         ((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
          *(long *)(*(long *)(cur_mission + 0xd9b0) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) +
         0x2b0) = 0xffffffff;
      }
    }
    break;
  case 0x73f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = *(long *)(cur_mission + 0xa0);
      if (*(long *)(cur_mission + 0xa8) - lVar26 >> 2 != 0) {
        uVar39 = 0;
        iVar19 = 0;
        pMVar56 = cur_mission;
        do {
          uVar74 = *(uint *)(lVar26 + uVar39 * 4);
          if ((Mission *)(long)(int)uVar74 == pMStack_107e8) {
            rglEntity::remove_meta_mesh
                      (*(rglEntity **)
                        ((ulong)(uVar74 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(pMVar56 + 0xd9b0) + (ulong)(uVar74 >> 4) * 8) + 0x268),
                       *(rglMeta_mesh **)(*(long *)(pMVar56 + 0xb8) + uVar39 * 8));
            pMVar56 = cur_mission;
            __dest = (void *)(uVar39 * 8 + *(long *)(cur_mission + 0xb8));
            __src = (void *)((long)__dest + 8);
            if ((*(void **)(cur_mission + 0xc0) != __src) &&
               (__n = (long)*(void **)(cur_mission + 0xc0) - (long)__src, (long)__n >> 3 != 0)) {
              memmove(__dest,__src,__n);
            }
            pMVar61 = cur_mission;
            pvVar1 = (vector<int,std::allocator<int>> *)(cur_mission + 0xa0);
            iVar19 = iVar19 + -1;
            *(long *)(pMVar56 + 0xc0) = *(long *)(pMVar56 + 0xc0) + -8;
            std::vector<int,std::allocator<int>>::_M_erase
                      (pvVar1,uVar39 * 4 + *(long *)(pMVar61 + 0xa0));
            pMVar56 = cur_mission;
          }
          lVar26 = *(long *)(pMVar56 + 0xa0);
          iVar19 = iVar19 + 1;
          uVar39 = (ulong)iVar19;
        } while (uVar39 < (ulong)(*(long *)(pMVar56 + 0xa8) - lVar26 >> 2));
      }
    }
    break;
  case 0x740:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddc12((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          if (*(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                 ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268) != 0) {
            uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
            fStack_1085c = SUB84(pMStack_107e0,0);
            uStack_10848 = (rglQuad *)
                           Particle_system_manager::create_particle_system_instance
                                     ((Particle_system_manager *)&psys_manager,(int *)&fStack_1085c,
                                      (rglVec3 *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0),
                                      (int *)&uStack_10858);
            if (uStack_10848 != (rglQuad *)0x0) {
              plVar42 = *(long **)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
              (**(code **)(*plVar42 + 0xe8))(plVar42,uStack_10848);
            }
          }
        }
      }
    }
    break;
  case 0x741:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      plVar42 = *(long **)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                           *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (plVar42 != (long *)0x0) {
        (**(code **)(*plVar42 + 0xf8))(plVar42);
      }
    }
    break;
  case 0x743:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (*param_2 + 0x14U < 2) {
          lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                   *(long *)(*(long *)(cur_mission + 0xd9b0) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8);
          if (*(int *)(lVar26 + 0x1b4) != 10) {
            if (*(int *)(lVar26 + 0x1b4) != 0) break;
          }
          *(int *)(lVar26 + 0x1b8) = (int)pMStack_107e0;
          rglString::operator=
                    ((rglString *)(lVar26 + 0x1c0),
                     (rglString *)((long)pMStack_107e0 * 0x118 + mob_kinds));
        }
      }
    }
    break;
  case 0x744:
    cVar17 = FUN_009ddc81((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (*param_2 + 0x14U < 2) {
          Mission::replace_scene_props
                    (cur_mission,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
        }
      }
    }
    break;
  case 0x745:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddc81((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (*param_2 + 0x14U < 2) {
          Mission::replace_scene_items_with_scene_props
                    (cur_mission,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
        }
      }
    }
    break;
  case 0x74e:
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        fVar78 = 1e+07;
        if (0 < (long)uStack_107d0) {
          fVar78 = (float)(long)uStack_107d0 / (float)(int)basic_game._2056_4_;
        }
        apppppppuStack_104e8[1] = (undefined8 *******)0x8ffffffff;
        apppppppuStack_104e8[2] = (undefined8 *******)0x5f5e100ffffffff;
        lVar26 = (long)puStack_107d8 * 0x40;
        apppppppuStack_104e8[3] = (undefined8 *******)0xfa0a1f0005f5e100;
        uStack_104c8 = 0xfa0a1f00;
        uStack_10760 = *(undefined8 *)(basic_game + lVar26 + 0xcf8);
        uStack_10498 = *(undefined8 *)(basic_game + lVar26 + 0xcf0);
        uStack_104b8 = 0;
        uStack_104b4 = 0;
        uStack_104b0 = 0;
        uStack_104a8 = 0;
        uStack_104a4 = 0;
        uStack_104a0 = 0;
        uStack_104c0 = 0;
        apppppppuStack_104e8[0] = (undefined8 *******)&PTR__rglCapsule_01419a20;
        uStack_10458 = 0x38d1b717;
        fStack_106c0 = *(float *)(basic_game + lVar26 + 0xcd8) * fVar78 + (float)uStack_10760;
        uStack_10768._4_4_ = (float)((ulong)uStack_10498 >> 0x20);
        fStack_106c4 = *(float *)(basic_game + lVar26 + 0xcd4) * fVar78 + uStack_10768._4_4_;
        uStack_10768._0_4_ = (float)uStack_10498;
        fStack_106c8 = fVar78 * *(float *)(basic_game + lVar26 + 0xcd0) + (float)uStack_10768;
        uStack_10488 = CONCAT44(fStack_106c4,fStack_106c8);
        uStack_10480 = CONCAT44(uStack_106bc,fStack_106c0);
        pIStack_108b0 = (Item *)&uStack_10448;
        uStack_10448 = (undefined **)0x3f800000;
        uStack_10440 = uStack_10440 & 0xffffffff00000000;
        uStack_10438 = 0x3f80000000000000;
        uStack_10430 = uStack_10430 & 0xffffffff00000000;
        uStack_10428 = 0;
        uStack_10424 = 0;
        uStack_10420 = CONCAT44(uStack_10420._4_4_,0x3f800000);
        lStack_10418 = 0;
        uStack_10410 = 0;
        uStack_10768 = uStack_10498;
        uStack_10490 = uStack_10760;
        uStack_10478 = uStack_10498;
        uStack_10470 = uStack_10760;
        uStack_10468 = uStack_10488;
        uStack_10460 = uStack_10480;
        rglCapsule::set_frame((rglCapsule *)apppppppuStack_104e8,(rglMatrix_frame *)pIStack_108b0);
        if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
            (DAT_040f40a0 - _DAT_040f4090 >> 2) == 0) {
LAB_0102ee64:
          this_02 = *(rglScene_map **)cur_mission;
        }
        else {
          lVar26 = DAT_040f40b0;
          if (DAT_040f40b0 == DAT_040f40b8) {
            lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
          }
          if (*(int *)(lVar26 + -4) != 6) goto LAB_0102ee64;
          this_02 = (rglScene_map *)basic_game._31976_8_;
        }
        if (this_02 != (rglScene_map *)0x0) {
          rglScene_map::get_body_parts_near_ray
                    (this_02,(rglVec2 *)&uStack_10768,(rglVec2 *)&fStack_106c8,
                     (uint)uStack_107c8 | 0x1200100,(rglBody_part **)pIStack_108b0,
                     (int *)&uStack_10858);
          if (0 < (int)(float)uStack_10858) {
            fStack_108dc = 1e+09;
            uStack_108d0._0_4_ = 0.0;
            bVar63 = 0;
            lStack_108d8 = 0;
            do {
              iVar19 = rgl_intersect_bodies
                                 (*(rglBody_part **)pIStack_108b0,
                                  (rglBody_part *)apppppppuStack_104e8,1,
                                  (rglIntersection *)&uStack_10588);
              uVar21 = uStack_1056c;
              fVar80 = fStack_10570;
              fVar77 = fStack_10574;
              fVar78 = fStack_10578;
              if (iVar19 != 0) {
                fStack_10620 = fStack_10570 - (float)uStack_10760;
                fStack_10624 = fStack_10574 - uStack_10768._4_4_;
                fStack_10628 = fStack_10578 - (float)uStack_10768;
                fVar81 = (float)rglVec3::normalize((rglVec3 *)&fStack_10628);
                if (fVar81 < fStack_108dc) {
                  lStack_108d8 = *(long *)pIStack_108b0;
                  lVar40 = (long)pMStack_107e0 * 0x40;
                  *(ulong *)(basic_game + lVar40 + 0xcf8) = CONCAT44(uVar21,fVar80);
                  *(ulong *)(basic_game + lVar40 + 0xcf0) = CONCAT44(fVar77,fVar78);
                  lVar26 = (long)(pMStack_107e0 + 0x33) * 0x40;
                  *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
                  *(undefined4 *)(basic_game + lVar26 + 4) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 8) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
                  *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
                  *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
                  *(ulong *)(basic_game + lVar40 + 0xcd8) = uStack_10580;
                  bVar63 = 1;
                  *(ulong *)(basic_game + lVar40 + 0xcd0) = uStack_10588;
                  rglMat3::ortogonalize((rglMat3 *)(basic_game + lVar26));
                  fStack_108dc = fVar81;
                }
              }
              uStack_108d0._0_4_ = (float)((int)(float)uStack_108d0 + 1);
              pIStack_108b0 = pIStack_108b0 + 8;
            } while ((int)(float)uStack_108d0 < (int)(float)uStack_10858);
            uStack_10848 = (rglQuad *)0xffffffffffffffff;
            set_param(this,param_1,&uStack_10848);
            if (lStack_108d8 != 0) {
              iVar19 = *(int *)(lStack_108d8 + 0x10);
              if (-1 < iVar19) {
                for (plVar42 = *(long **)(this_02 + 0xe0); plVar42 < *(long **)(this_02 + 0xe8);
                    plVar42 = plVar42 + 1) {
                  lVar26 = *plVar42;
                  if (iVar19 == *(int *)(lVar26 + 0x10)) goto LAB_01050b5f;
                }
                plVar42 = *(long **)(this_02 + 0xf8);
                lVar40 = 0;
                if (plVar42 < *(long **)(this_02 + 0x100)) {
                  while( true ) {
                    lVar26 = *plVar42;
                    if (iVar19 != *(int *)(*plVar42 + 0x10)) {
                      lVar26 = lVar40;
                    }
                    plVar42 = plVar42 + 1;
                    if (*(long **)(this_02 + 0x100) <= plVar42) break;
                    lVar40 = lVar26;
                  }
                  if (lVar26 != 0) {
LAB_01050b5f:
                    if (*(int *)(lVar26 + 0x18) == 0xc) {
                      fVar78 = *(float *)(lVar26 + 0x14);
                      goto LAB_0103506d;
                    }
                  }
                }
              }
            }
            goto LAB_0102b4be;
          }
          uStack_10848 = (rglQuad *)0xffffffffffffffff;
          set_param(this,param_1,&uStack_10848);
        }
LAB_0104e61b:
        bVar63 = 0;
        goto LAB_0102b4be;
      }
    }
    break;
  case 0x754:
    *(float *)(cur_mission + 0xd778) = pMStack_107e8._0_4_;
    break;
  case 0x755:
    pMVar61 = cur_mission + 0xcd80;
    cur_mission[0xcd90] = (Mission)0x1;
    *(long *)(pMVar56 + 0xcd88) =
         (&rgl_cur_msec)[*(int *)pMVar61] - (long)(int)((float)-(int)pMStack_107e8._0_4_ * 100000.0)
    ;
    break;
  case 0x758:
    cVar17 = FUN_009ddb9c((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x1446c) = (int)pMStack_107e8;
    }
    break;
  case 0x759:
    *(float *)(cur_game + 0x14474) = pMStack_107e8._0_4_;
    lVar40 = (long)pMStack_107e8 * 0x208 + mission_templates;
    lVar26 = *(long *)(lVar40 + 0x1d0);
    iVar19 = *(int *)(lVar40 + 0x1d8);
    if (0 < iVar19) {
      puVar37 = (undefined4 *)(lVar26 + 0x58);
      do {
        puVar37[-0x14] = puVar37[-2];
        puVar37[-0xd] = puVar37[-1];
        puVar29 = puVar37;
        do {
          puVar30 = puVar29 + 1;
          puVar29[-0xc] = *puVar29;
          puVar29 = puVar30;
        } while (puVar30 != puVar37 + 10);
        puVar37 = puVar37 + 0x21;
      } while ((undefined4 *)(lVar26 + (ulong)(iVar19 - 1) * 0x84 + 0xdc) != puVar37);
    }
    break;
  case 0x75a:
    if (pMStack_107e8 < (Mission *)0x80) {
      *(float *)(cur_game + 0x14470) = pMStack_107e8._0_4_;
    }
    break;
  case 0x762:
    uVar21 = Mission::get_agent_id_of_troop(cur_mission,(int)pMStack_107e8._0_4_);
    *(undefined4 *)(pMVar56 + 0xd8e8) = uVar21;
    break;
  case 0x76c:
    Mission::add_reinforcements(cur_mission,(int)pMStack_107e8._0_4_,(int)pMStack_107e0._0_4_);
    break;
  case 0x771:
    cur_game[0x14484] = (Game)0x1;
    pGVar54[0x14485] = (Game)0x0;
    break;
  case 0x772:
    cur_game[0x14485] = (Game)0x1;
    pGVar54[0x14484] = (Game)0x0;
    break;
  case 0x776:
    cVar17 = FUN_009ddb2d((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (long)pMStack_107e8 * 0x208 + mission_templates;
        if ((long)pMStack_107e0 < (long)*(int *)(lVar26 + 0x1d8)) {
          *(int *)((long)pMStack_107e0 * 0x84 + *(long *)(lVar26 + 0x1d0) + 8) = (int)puStack_107d8;
        }
      }
    }
    break;
  case 0x777:
    cVar17 = FUN_009ddb2d((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        lVar26 = (long)pMStack_107e8 * 0x208 + mission_templates;
        if ((long)pMStack_107e0 < (long)*(int *)(lVar26 + 0x1d8)) {
          *(undefined4 *)((long)pMStack_107e0 * 0x84 + *(long *)(lVar26 + 0x1d0) + 0x24) = 0;
        }
      }
    }
    break;
  case 0x778:
    cVar17 = FUN_009ddb2d((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        if ((long)pMStack_107e0 <
            (long)*(int *)((long)pMStack_107e8 * 0x208 + mission_templates + 0x1d8)) {
          cVar17 = FUN_009de007((ulong)puStack_107d8 & 0xffffffff);
          if (cVar17 != '\0') {
            lVar26 = (long)pMStack_107e0 * 0x84 +
                     *(long *)((long)pMStack_107e8 * 0x208 + mission_templates + 0x1d0);
            iVar19 = *(int *)(lVar26 + 0x24);
            if (iVar19 < 10) {
              *(int *)(lVar26 + 0x28 + (long)iVar19 * 4) = (int)puStack_107d8;
              *(int *)(lVar26 + 0x24) = iVar19 + 1;
            }
          }
        }
      }
    }
    break;
  case 0x779:
    cVar17 = FUN_009ddb2d(*(undefined4 *)(cur_mission + 0xc858));
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddb9c(*(undefined4 *)(cur_mission + 0xc85c));
      if (cVar17 != '\0') {
        lVar26 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
        iVar19 = *(int *)(lVar26 + 0x1d8);
        if (0 < iVar19) {
          lVar40 = 0;
          pbVar55 = (byte *)(*(long *)(lVar26 + 0x1d0) + 4);
          do {
            if ((((*pbVar55 & 0x10) != 0) &&
                (lVar26 = (long)*(int *)(cur_mission + 0xc85c) * 0x8328 +
                          *(long *)(cur_game + 0x14208) + 1000 + (long)(int)lVar40 * 0xf8,
                (*(long *)(lVar26 + 0x20) - *(long *)(lVar26 + 0x10) >> 2) +
                (*(long *)(lVar26 + 0x30) - *(long *)(lVar26 + 0x38) >> 2) +
                ((*(long *)(lVar26 + 0x48) - *(long *)(lVar26 + 0x28) >> 3) + -1) * 0x80 != 0)) ||
               ((0 < *(int *)(pbVar55 + 0x14) && (cur_mission[lVar40 + 0x59c78] == (Mission)0x0))))
            goto LAB_0103118a;
            lVar40 = lVar40 + 1;
            pbVar55 = pbVar55 + 0x84;
          } while ((int)lVar40 < iVar19);
        }
      }
    }
    break;
  case 0x780:
    *(float *)(cur_game + 0x16448) = (float)(long)puStack_107d8 * 0.01;
    *(float *)(pGVar54 + 0x16444) = (float)(long)pMStack_107e0 * 0.01;
    *(float *)(pGVar54 + 0x16440) = (float)(long)pMStack_107e8 * 0.01;
    break;
  case 0x785:
    *(float *)(cur_game + 0x16458) = (float)(long)puStack_107d8 * 0.01;
    *(float *)(pGVar54 + 0x16454) = (float)(long)pMStack_107e0 * 0.01;
    *(float *)(pGVar54 + 0x16450) = (float)(long)pMStack_107e8 * 0.01;
    break;
  case 0x78a:
    if (-1 < (long)pMStack_107e8) {
      if (-1 < (long)pMStack_107e0) {
        if (*param_2 == -0x32) {
          lVar26 = FUN_009dd6c2(0xffffffce);
          if (lVar26 != 0) {
            iVar19 = FUN_009dd753(0xffffffce);
            lVar40 = *(long *)(cur_game + 0x197d8);
            if ((lVar40 == 0) || (*(long *)(lVar40 + 0x50) - *(long *)(lVar40 + 0x48) >> 3 == 0)) {
              if (-1 < iVar19) {
                if (*(long *)(lVar26 + 0x338) != 0) {
                  puVar37 = ::operator_new(0x7c);
                  pGVar54 = cur_game;
                  puVar37[1] = 0;
                  puVar37[2] = 0;
                  puVar37[3] = 0;
                  puVar37[5] = 0;
                  puVar37[6] = 0;
                  puVar37[7] = 0;
                  puVar37[9] = 0;
                  puVar37[10] = 0;
                  puVar37[0xb] = 0;
                  puVar37[0xd] = 0;
                  puVar37[0xe] = 0;
                  puVar37[0xf] = 0;
                  puVar37[0x11] = 0;
                  puVar37[0x12] = 0x3f800000;
                  puVar37[0x13] = 0;
                  uVar25 = *(undefined8 *)(pGVar54 + 0x16440);
                  uVar5 = *(undefined8 *)(pGVar54 + 0x16448);
                  *puVar37 = 0;
                  puVar37[0x16] = 0;
                  puVar37[0x17] = 0x3f800000;
                  *(undefined8 *)(puVar37 + 1) = uVar25;
                  puVar37[0x18] = 0;
                  puVar37[0x19] = 0;
                  puVar37[0x1a] = 0;
                  puVar37[0x1b] = 0;
                  puVar37[0x1e] = 0xffffffff;
                  puVar37[0x1c] = (float)(long)pMStack_107e8 / 100.0;
                  puVar37[0x1d] = (float)(long)pMStack_107e0 / 100.0;
                  *(undefined8 *)(puVar37 + 3) = uVar5;
                  uVar6 = *(undefined8 *)(pGVar54 + 0x16458);
                  uVar7 = *(undefined8 *)(pGVar54 + 0x16450);
                  *(undefined8 *)(puVar37 + 5) = uVar25;
                  *(undefined8 *)(puVar37 + 7) = uVar5;
                  lVar26 = *(long *)(lVar26 + 0x338);
                  *(undefined8 *)(puVar37 + 0xd) = uVar7;
                  *(undefined8 *)(puVar37 + 0xf) = uVar6;
                  plVar42 = (long *)((long)iVar19 * 0x248 + *(long *)(lVar26 + 8));
                  lVar26 = *plVar42;
                  puVar37[0x15] = ((float)puVar37[1] + (float)puVar37[2] + (float)puVar37[3]) * 10.0
                  ;
                  (**(code **)(lVar26 + 8))(plVar42,puVar37);
                }
              }
            }
            else {
              puVar37 = ::operator_new(0x7c);
              *puVar37 = 0;
              puVar37[1] = 0;
              puVar37[2] = 0;
              puVar37[3] = 0;
              puVar37[5] = 0;
              puVar37[6] = 0;
              puVar37[7] = 0;
              puVar37[9] = 0;
              puVar37[10] = 0;
              puVar37[0xb] = 0;
              puVar37[0xd] = 0;
              puVar37[0xe] = 0;
              puVar37[0xf] = 0;
              puVar37[0x11] = 0;
              puVar37[0x12] = 0x3f800000;
              puVar37[0x13] = 0;
              puVar37[0x16] = 0;
              puVar37[0x17] = 0x3f800000;
              puVar37[0x18] = 0;
              puVar37[0x19] = 0;
              puVar37[0x1a] = 0;
              puVar37[0x1b] = 0;
              puVar37[0x1e] = 0xffffffff;
              puVar37[0x1c] = (float)(long)pMStack_107e8 / 100.0;
              puVar37[0x1d] = (float)(long)pMStack_107e0 / 100.0;
              pGVar54 = cur_game;
              uVar25 = *(undefined8 *)(cur_game + 0x16440);
              uVar5 = *(undefined8 *)(cur_game + 0x16448);
              *(undefined8 *)(puVar37 + 1) = uVar25;
              *(undefined8 *)(puVar37 + 3) = uVar5;
              uVar6 = *(undefined8 *)(pGVar54 + 0x16450);
              uVar7 = *(undefined8 *)(pGVar54 + 0x16458);
              lVar26 = *(long *)(pGVar54 + 0x197d8);
              *(undefined8 *)(puVar37 + 5) = uVar25;
              *(undefined8 *)(puVar37 + 0xd) = uVar6;
              *(undefined8 *)(puVar37 + 7) = uVar5;
              *(undefined8 *)(puVar37 + 0xf) = uVar7;
              lVar26 = **(long **)(lVar26 + 0x48);
              this_00 = *(rglLight **)(lVar26 + 0x250);
              puVar37[0x15] = ((float)puVar37[1] + (float)puVar37[2] + (float)puVar37[3]) * 10.0;
              if (this_00 != (rglLight *)0x0) {
                rglLight::~rglLight(this_00);
                ::operator_delete(this_00);
              }
              *(undefined4 **)(lVar26 + 0x250) = puVar37;
            }
          }
        }
        else {
          auVar86._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar79._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar86._0_4_ = (float)(long)pMStack_107e0 / 100.0;
          auVar79._0_4_ = (float)(long)pMStack_107e8 / 100.0;
          FUN_009de690(auVar79._0_8_,auVar86._0_8_,*(undefined8 *)cur_mission);
        }
      }
    }
    break;
  case 0x78b:
    if (-1 < (long)pMStack_107e8) {
      if (-1 < (long)pMStack_107e0) {
        iVar19 = *param_2;
        plVar42 = (long *)FUN_009dd6c2(iVar19);
        if (iVar19 == -0x32) {
          if (plVar42 != (long *)0x0) {
            iVar19 = FUN_009dd753(0xffffffce);
            if (-1 < iVar19) {
              if (plVar42[0x67] != 0) {
                puVar37 = ::operator_new(0x7c);
                pGVar54 = cur_game;
                puVar37[1] = 0;
                puVar37[2] = 0;
                puVar37[3] = 0;
                puVar37[5] = 0;
                puVar37[6] = 0;
                puVar37[7] = 0;
                puVar37[9] = 0;
                puVar37[10] = 0;
                puVar37[0xb] = 0;
                puVar37[0xd] = 0;
                puVar37[0xe] = 0;
                puVar37[0xf] = 0;
                puVar37[0x11] = 0;
                puVar37[0x12] = 0x3f800000;
                puVar37[0x13] = 0;
                uVar25 = *(undefined8 *)(pGVar54 + 0x16440);
                uVar5 = *(undefined8 *)(pGVar54 + 0x16448);
                *puVar37 = 0;
                puVar37[0x16] = 0;
                puVar37[0x17] = 0x3f800000;
                *(undefined8 *)(puVar37 + 1) = uVar25;
                puVar37[0x18] = 0;
                puVar37[0x19] = 0;
                puVar37[0x1a] = 0;
                puVar37[0x1b] = 0;
                puVar37[0x1e] = 0xffffffff;
                puVar37[0x1c] = (float)(long)pMStack_107e8 / 100.0;
                puVar37[0x1d] = (float)(long)pMStack_107e0 / 100.0;
                *(undefined8 *)(puVar37 + 3) = uVar5;
                uVar6 = *(undefined8 *)(pGVar54 + 0x16458);
                uVar7 = *(undefined8 *)(pGVar54 + 0x16450);
                *(undefined8 *)(puVar37 + 5) = uVar25;
                *(undefined8 *)(puVar37 + 7) = uVar5;
                lVar26 = plVar42[0x67];
                *(undefined8 *)(puVar37 + 0xd) = uVar7;
                *(undefined8 *)(puVar37 + 0xf) = uVar6;
                plVar42 = (long *)((long)iVar19 * 0x248 + *(long *)(lVar26 + 8));
                lVar26 = *plVar42;
                puVar37[0x15] = ((float)puVar37[1] + (float)puVar37[2] + (float)puVar37[3]) * 10.0;
                (**(code **)(lVar26 + 8))(plVar42,puVar37);
              }
            }
          }
        }
        else {
          auVar89._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar91._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar89._0_4_ = (float)(long)pMVar32 / 100.0;
          auVar91._0_4_ = (float)(long)pMVar61 / 100.0;
          lVar26 = FUN_009de690(auVar91._0_8_,auVar89._0_8_,*(long *)cur_mission);
          *(uint *)(lVar26 + 0x6c) = *(uint *)(lVar26 + 0x6c) | 2;
          uVar25 = basic_game._3320_8_;
          if (plVar42 == (long *)0x0) {
            *(undefined8 *)(lVar26 + 0x24) = basic_game._3312_8_;
            *(undefined8 *)(lVar26 + 0x2c) = uVar25;
          }
          else {
            puVar57 = (undefined8 *)(**(code **)(*plVar42 + 0x78))(plVar42);
            uVar25 = *puVar57;
            *(undefined8 *)(lVar26 + 0x2c) = puVar57[1];
            *(undefined8 *)(lVar26 + 0x24) = uVar25;
            plVar42[0x62] = lVar26;
          }
        }
      }
    }
    break;
  case 0x78e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162((rglString *)&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      if (*param_2 == -0x32) {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::replace_spaces_with_underscores((rglString *)apppppppuStack_104e8);
        rglResource_manager::get_mesh_and_lods_with_name((rglString *)&uStack_10848);
        lVar26 = FUN_009dd5ca(*param_2);
        if (lVar26 != 0) {
          iVar19 = (int)pMStack_107e0;
          uVar39 = (ulong)pMStack_107e0 & 0xffffffff;
          uVar74 = (uint)((ulong)(lStack_10840 - (long)uStack_10848) >> 3);
          if (0 < (long)puStack_107d8) {
            uVar74 = (uint)puStack_107d8;
          }
          if (iVar19 < (int)uVar74) {
            uStack_108d0 = (long)iVar19 * 8;
            pIStack_108b0 = (Item *)(lVar26 + 0x48 + (long)iVar19 * 0x18);
            do {
              prVar28 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(uStack_10848 + uStack_108d0));
              uVar16 = uStack_107d0;
              if (0 < (long)uStack_107d0) {
                if (prVar28[0x231] == (rglMesh)0x0) {
                  FUN_0102ac90(prVar28);
                }
                lVar40 = *(long *)(prVar28 + 0x1c0);
                lVar27 = *(long *)(prVar28 + 0x1b8);
                if ((lVar40 - lVar27 >> 3) * -0x71c71c71c71c71c7 != 0) {
                  do {
                    *(int *)(lVar27 + 0x3c) = (int)uVar16;
                    lVar27 = lVar27 + 0x48;
                  } while (lVar27 != lVar40);
                }
                prVar28[0x2cc] = (rglMesh)0x1;
              }
              iVar19 = (int)uVar39;
              lVar40 = lVar26 + (long)iVar19 * 0x18;
              puVar62 = *(ulong **)(lVar40 + 0x50);
              uStack_10858 = prVar28;
              if (puVar62 == *(ulong **)(lVar40 + 0x58)) {
                std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                          ((vector<rglMesh*,std::allocator<rglMesh*>> *)pIStack_108b0,
                           (rglMesh **)&uStack_10858);
              }
              else {
                if (puVar62 != (ulong *)0x0) {
                  *puVar62 = (ulong)prVar28;
                }
                plVar42 = (long *)(lVar26 + 0x50 + (long)iVar19 * 0x18);
                *plVar42 = *plVar42 + 8;
              }
              uVar52 = iVar19 + 1;
              if (*(int *)(lVar26 + 0xc0) <= iVar19) {
                *(uint *)(lVar26 + 0xc0) = uVar52;
              }
              uStack_108d0 = uStack_108d0 + 8;
              pIStack_108b0 = pIStack_108b0 + 0x18;
              uVar39 = (ulong)uVar52;
            } while (uVar74 != uVar52);
          }
        }
        if (uStack_10848 != (rglQuad *)0x0) {
          ::operator_delete(uStack_10848);
        }
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x78f:
    cVar17 = FUN_009ddc12((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = *param_2;
      plVar42 = (long *)FUN_009dd6c2(iVar19);
      if (plVar42 != (long *)0x0) {
        iVar19 = FUN_009dd753(iVar19);
        uStack_10858 = (rglMesh *)((ulong)uStack_10858 & 0xffffffff00000000);
        fStack_1085c = SUB84(pMStack_107e8,0);
        uStack_10848 = (rglQuad *)
                       Particle_system_manager::create_particle_system_instance
                                 ((Particle_system_manager *)&psys_manager,(int *)&fStack_1085c,
                                  (rglVec3 *)(cur_game + 0x16450),(int *)&uStack_10858);
        if (uStack_10848 != (rglQuad *)0x0) {
          lVar26 = *(long *)(cur_game + 0x197d8);
          if ((lVar26 == 0) ||
             (*(long *)(lVar26 + 0x50) - (long)*(long **)(lVar26 + 0x48) >> 3 == 0)) {
            if (iVar19 < 0) {
              (**(code **)(*plVar42 + 0xe8))(plVar42,uStack_10848);
            }
            else if (plVar42[0x67] != 0) {
              puVar57 = (undefined8 *)((long)iVar19 * 0x248 + *(long *)(plVar42[0x67] + 8));
              (**(code **)*puVar57)(puVar57,uStack_10848);
            }
          }
          else {
            lVar26 = **(long **)(lVar26 + 0x48);
            puVar57 = *(undefined8 **)(lVar26 + 0x240);
            if (puVar57 == *(undefined8 **)(lVar26 + 0x248)) {
              std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
              _M_emplace_back_aux<rglParticle_system*const&>
                        ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                         (lVar26 + 0x238),(rglParticle_system **)&uStack_10848);
            }
            else {
              if (puVar57 != (undefined8 *)0x0) {
                *puVar57 = uStack_10848;
              }
              *(long *)(lVar26 + 0x240) = *(long *)(lVar26 + 0x240) + 8;
            }
          }
        }
      }
    }
    break;
  case 0x792:
    cVar17 = FUN_009ddc12((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = *param_2;
      plVar42 = (long *)FUN_009dd6c2(iVar19);
      if (plVar42 != (long *)0x0) {
        fStack_1085c = (float)FUN_009dd753(iVar19);
        uStack_10848 = (rglQuad *)0x0;
        if ((int)fStack_1085c < 0) {
          iVar19 = (**(code **)(*plVar42 + 0x100))(plVar42,(ulong)pMStack_107e8 & 0xffffffff);
          if (-1 < iVar19) {
            uStack_10848 = *(rglQuad **)(plVar42[99] + (long)iVar19 * 8);
          }
        }
        else {
          if ((rglSkeleton *)plVar42[0x67] == (rglSkeleton *)0x0) break;
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
          uStack_10848 = (rglQuad *)
                         rglSkeleton::get_particle_system_by_tag
                                   ((rglSkeleton *)plVar42[0x67],(int *)&fStack_1085c,
                                    (int *)&uStack_10858);
        }
        if (uStack_10848 != (rglQuad *)0x0) {
          *(uint *)(uStack_10848 + 0xfc) = *(uint *)(uStack_10848 + 0xfc) & 0xfffffffe;
          *(undefined4 *)(uStack_10848 + 0x1b8) = 0;
          *(int *)(uStack_10848 + 0x1b4) = (int)pMStack_107e0;
          *(int *)(uStack_10848 + 0x1b0) = (int)pMStack_107e0;
        }
      }
    }
    break;
  case 0x793:
  case 0x799:
    cVar17 = FUN_009ddc12((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (cur_mission != (Mission *)0x0) {
          iVar19 = 100;
          if (puStack_107d8 != (undefined1 *)0x0) {
            iVar19 = (int)puStack_107d8;
          }
          Mission::add_particle_system_burst
                    ((int)cur_mission,(rglMatrix_frame *)((ulong)pMStack_107e8 & 0xffffffff),
                     (int)pMStack_107e0 * 0x40 + 0x40f6820);
          if (basic_game._32304_4_ - 2 < 2) {
            if (uVar74 == 0x7b1) {
              MPL_event::MPL_event((MPL_event *)&uStack_10448);
              uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
              uStack_10848._0_4_ = (float)iVar19;
              Network_manager::get_particle_system_burst_event
                        ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,
                         (int *)&uStack_10858,
                         (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                         (float *)&uStack_10848);
              uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(iVar19 / 2 + 0x14));
              puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0);
              puVar29 = auStackY_10948;
              for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
                *puVar29 = *puVar37;
                puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
                puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
              }
              Server_network::broadcast_event_to_players_on_map_with_distance
                        (&DAT_044de8b0,&uStack_10448,&uStack_10848);
            }
          }
        }
      }
    }
    break;
  case 0x794:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
      pGVar54 = cur_game + 0x164a0;
      for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
        *(undefined4 *)pGVar54 = *puVar37;
        puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
        pGVar54 = pGVar54 + (ulong)bVar63 * -8 + 4;
      }
    }
    break;
  case 0x795:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
        Item::set_modifier((Item *)&uStack_10848,(int)pMStack_107e0._0_4_);
        Item::refill((Item *)&uStack_10848,0);
        iVar19 = FUN_009de81e(cur_mission,&uStack_10848,(ulong)puStack_107d8 & 0xffffffff);
        basic_game._2240_8_ = SEXT48(iVar19);
      }
    }
    break;
  case 0x796:
    basic_game._2240_8_ = 0xffffffffffffffff;
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Mission::spawn_troop(cur_mission,(int)pMStack_107e8._0_4_);
      basic_game._2240_8_ = SEXT48(iVar19);
    }
    break;
  case 0x797:
    basic_game._2240_8_ = 0xffffffffffffffff;
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
      if ((int)pMStack_107e0 < 0x2b) {
        Item::set_modifier((Item *)&uStack_10848,(int)pMStack_107e0);
      }
      pIStack_108b0 = (Item *)&uStack_10848;
      iVar19 = Mission::add_horse(pMVar56,(rglMatrix_frame *)(cur_game + 0x164a0),pIStack_108b0,1);
      basic_game._2240_8_ = SEXT48(iVar19);
    }
    break;
  case 0x798:
    cVar17 = FUN_009ddc81((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xbf800000);
      uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,0xffffffff);
      uStack_10864 = (uint)pMStack_107e8;
      fStack_1085c = 1.4013e-44;
      uStack_10860 = (uint)pMStack_107e0;
      iVar19 = Mission::add_mission_object
                         (cur_mission,(int *)&fStack_1085c,(int *)&uStack_10864,(int *)&uStack_10860
                          ,(rglMatrix_frame *)(cur_game + 0x164a0),(int *)&uStack_10858,
                          (float *)&uStack_10848);
      basic_game._2240_8_ = SEXT48(iVar19);
    }
    break;
  case 0x79a:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e8);
        Item::set_modifier((Item *)&uStack_10848,(int)pMStack_107e0._0_4_);
        Item::increase_spent_ammo((Item *)&uStack_10848,1);
        iVar19 = FUN_009de81e(cur_mission,&uStack_10848,(ulong)puStack_107d8 & 0xffffffff);
        basic_game._2240_8_ = SEXT48(iVar19);
      }
    }
    break;
  case 0x79b:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000008) {
        pIVar49 = (Item *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9a4 +
                          (long)puStack_107d8 * 8);
        iVar19 = Item::max_ammo(pIVar49);
        uStack_10848 = (rglQuad *)(long)(int)(iVar19 - (uint)(byte)pIVar49[4]);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x79c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[0]);
    if (cVar17 != '\0') {
      if (*param_2 == -0x32) {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
        Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::replace_spaces_with_underscores((rglString *)apppppppuStack_104e8);
        prVar36 = (rglMaterial *)
                  rglResource_manager::get_material
                            ((rglResource_manager *)rgl_rm,(rglString *)apppppppuStack_104e8);
        iVar19 = *param_2;
        lVar26 = FUN_009dd5ca(iVar19);
        if (lVar26 == 0) {
          prVar28 = (rglMesh *)FUN_009dd649(iVar19);
          if (prVar28 != (rglMesh *)0x0) {
            rglMesh::set_material(prVar28,prVar36);
          }
        }
        else {
          iVar19 = (int)uStack_107d0;
          if ((long)uStack_107d0 < 1) {
            iVar19 = *(int *)(lVar26 + 0xc0);
          }
          uVar74 = (uint)puStack_107d8;
          if ((int)uVar74 < iVar19) {
            puVar62 = (ulong *)(lVar26 + 0x48 + (long)(int)uVar74 * 0x18);
            do {
              if (pMStack_107e0 == (Mission *)0xffffffffffffffff) {
                puVar57 = (undefined8 *)*puVar62;
                if (puVar57 < (undefined8 *)puVar62[1]) {
                  do {
                    prVar28 = (rglMesh *)*puVar57;
                    puVar57 = puVar57 + 1;
                    rglMesh::set_material(prVar28,prVar36);
                  } while (puVar57 < (undefined8 *)puVar62[1]);
                }
              }
              else {
                rglMesh::set_material(*(rglMesh **)(*puVar62 + (long)pMStack_107e0 * 8),prVar36);
              }
              puVar62 = puVar62 + 3;
            } while ((ulong *)(lVar26 + 0x60 +
                              ((ulong)(~uVar74 + iVar19) + (long)(int)uVar74) * 0x18) != puVar62);
          }
        }
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x79e:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
          if (uStack_107d0 == 0) {
            uStack_10448 = (undefined **)0x3f8000003f800000;
            uStack_10440 = CONCAT44(uStack_10440._4_4_,0x3f800000);
          }
          else {
            fVar78 = (float)(long)uStack_107d0 * (1.0 / (float)(int)basic_game._2056_4_);
            uStack_10448 = (undefined **)CONCAT44(fVar78,fVar78);
            uStack_10440 = CONCAT44(uStack_10440._4_4_,fVar78);
          }
          Tableau_manager::tableau_add_tableau_mesh
                    ((Tableau_manager *)&tableau_manager,(int)pMStack_107e8._0_4_,
                     (int)pMStack_107e0._0_4_,
                     (rglMatrix_frame *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcc0),
                     (rglVec3 *)&uStack_10448);
        }
      }
    }
    break;
  case 0x79f:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (*param_2 == -0x32) {
        prVar50 = (rglMeta_mesh *)FUN_009dd5ca(0xffffffce);
        if (prVar50 == (rglMeta_mesh *)0x0) {
          prVar28 = (rglMesh *)FUN_009dd649(0xffffffce);
          if (prVar28 != (rglMesh *)0x0) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
            prVar36 = (rglMaterial *)
                      Tableau_manager::get_tableau_material
                                ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                                 (int *)&uStack_10848);
            rglMesh::set_material(prVar28,prVar36);
          }
        }
        else {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
          prVar36 = (rglMaterial *)
                    Tableau_manager::get_tableau_material
                              ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                               (int *)&uStack_10848);
          rglMeta_mesh::set_material(prVar50,prVar36);
        }
      }
    }
    break;
  case 0x7a0:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (*param_2 == -0x28) {
        prVar28 = (rglMesh *)FUN_009dd649(0xffffffd8);
        if (prVar28 == (rglMesh *)0x0) {
          prVar50 = (rglMeta_mesh *)FUN_009dd5ca(0xffffffd8);
          if (prVar50 != (rglMeta_mesh *)0x0) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
            prVar36 = (rglMaterial *)
                      Tableau_manager::get_tableau_material
                                ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                                 (int *)&uStack_10848);
            rglMeta_mesh::set_material(prVar50,prVar36);
          }
        }
        else {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
          prVar36 = (rglMaterial *)
                    Tableau_manager::get_tableau_material
                              ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                               (int *)&uStack_10848);
          rglMesh::set_material(prVar28,prVar36);
        }
      }
    }
    break;
  case 0x7a1:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (*param_2 == -0x46) {
        prVar28 = (rglMesh *)FUN_009dd649(0xffffffba);
        if (prVar28 != (rglMesh *)0x0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
          prVar36 = (rglMaterial *)
                    Tableau_manager::get_tableau_material
                              ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                               (int *)&uStack_10848);
          rglMesh::set_material(prVar28,prVar36);
        }
      }
    }
    break;
  case 0x7a2:
    if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
      _DAT_040f3f10 = 1;
    }
    break;
  case 0x7a3:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      *(float *)(*(long *)(DAT_040f3ef8 + -8 + lVar26 * 8) + 0x550) = pMStack_107e8._0_4_;
    }
    break;
  case 0x7a4:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uVar39 = (ulong)basic_game._1984_8_ >> 4 & 0xfffffff;
      lVar40 = (ulong)(basic_game._1984_4_ & 0xf) * 0x94c0;
      lVar26 = *(long *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8) + 0x940 + lVar40);
      if (lVar26 != 0) {
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
        uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)pMStack_107e8);
        prVar36 = (rglMaterial *)
                  Tableau_manager::get_tableau_material
                            ((Tableau_manager *)&tableau_manager,(int *)&uStack_10858,
                             (int *)&uStack_10848);
        rglMesh::set_material((rglMesh *)**(undefined8 **)(lVar26 + 0x48),prVar36);
        *(undefined1 *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar39 * 8) + 0x950 + lVar40) = 1;
      }
    }
    break;
  case 0x7a5:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      lVar26 = *(long *)(DAT_040f3ef8 + -8 + lVar26 * 8);
      fVar78 = (float)(int)basic_game._2056_4_;
      *(float *)(lVar26 + 0x55c) = (float)(long)puStack_107d8 / fVar78;
      *(float *)(lVar26 + 0x558) = (float)(long)pMStack_107e0 / fVar78;
      *(float *)(lVar26 + 0x554) = (float)(long)pMStack_107e8 / fVar78;
    }
    break;
  case 0x7a6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
      if (lVar26 != 0) {
        lVar26 = *(long *)(DAT_040f3ef8 + -8 + lVar26 * 8);
        puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
        puVar29 = (undefined4 *)(lVar26 + 0x4f0);
        for (lVar40 = 0x10; lVar40 != 0; lVar40 = lVar40 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
        rglCamera::compute_clip_planes((rglCamera *)(lVar26 + 0x428));
      }
    }
    break;
  case 0x7a7:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      lVar26 = *(long *)(DAT_040f3ef8 + -8 + lVar26 * 8);
      fVar78 = (float)(int)basic_game._2056_4_;
      *(bool *)(lVar26 + 0x428) = pMStack_107e8 != (Mission *)0x0;
      *(float *)(lVar26 + 0x544) = (float)(long)uStack_107c8 / fVar78;
      *(float *)(lVar26 + 0x540) = (float)(long)uStack_107d0 / fVar78;
      *(float *)(lVar26 + 0x530) = ((float)(long)pMStack_107e0 / fVar78) * -0.5;
      *(float *)(lVar26 + 0x53c) = ((float)(long)puStack_107d8 / fVar78) * -0.5;
      *(float *)(lVar26 + 0x534) = ((float)(long)pMStack_107e0 / fVar78) * 0.5;
      *(float *)(lVar26 + 0x538) = ((float)(long)puStack_107d8 / fVar78) * 0.5;
      rglCamera::compute_clip_planes((rglCamera *)(lVar26 + 0x428));
    }
    break;
  case 0x7a8:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
      if (lVar26 != 0) {
        fVar78 = (float)(int)basic_game._2056_4_;
        lVar40 = (long)pMStack_107e8 * 0x40;
        fVar77 = (float)(long)uStack_107d0;
        fVar80 = (float)(long)puStack_107d8;
        fVar81 = (float)(long)pMStack_107e0;
        puVar37 = (undefined4 *)rglScene::add_light(*(rglScene **)(DAT_040f3ef8 + -8 + lVar26 * 8));
        *puVar37 = 0;
        puVar37[1] = fVar81 / fVar78;
        puVar37[2] = fVar80 / fVar78;
        puVar37[3] = fVar77 / fVar78;
        uVar25 = *(undefined8 *)(basic_game + lVar40 + 0xcf8);
        *(undefined8 *)(puVar37 + 9) = *(undefined8 *)(basic_game + lVar40 + 0xcf0);
        *(undefined8 *)(puVar37 + 0xb) = uVar25;
        *(undefined8 *)(puVar37 + 5) = *(undefined8 *)(puVar37 + 1);
        *(undefined8 *)(puVar37 + 7) = *(undefined8 *)(puVar37 + 3);
        puVar37[0x15] = (fVar80 / fVar78 + fVar81 / fVar78 + fVar77 / fVar78) * 10.0;
      }
    }
    break;
  case 0x7a9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
        fVar78 = (float)(int)basic_game._2056_4_;
        uStack_10440 = CONCAT44(uStack_10440._4_4_,(float)(long)uStack_107d0 / fVar78);
        uStack_10448 = (undefined **)
                       CONCAT44((float)(long)puStack_107d8 / fVar78,
                                (float)(long)pMStack_107e0 / fVar78);
        Tableau_manager::tableau_add_sun_light
                  ((Tableau_manager *)&tableau_manager,
                   (rglMatrix_frame *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0),
                   (rglVec3 *)&uStack_10448);
      }
    }
    break;
  case 0x7aa:
    cVar17 = FUN_009dddce((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
          fVar78 = 1.0;
          if (uStack_107d0 != 0) {
            fVar78 = (float)(long)uStack_107d0 / (float)(int)basic_game._2056_4_;
          }
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,fVar78);
          if (puStack_107d8 == (undefined1 *)0x0) {
            uStack_10448 = (undefined **)0x3f8000003f800000;
            uStack_10440 = CONCAT44(uStack_10440._4_4_,0x3f800000);
          }
          else {
            fVar78 = (float)(long)puStack_107d8 * (1.0 / (float)(int)basic_game._2056_4_);
            uStack_10448 = (undefined **)CONCAT44(fVar78,fVar78);
            uStack_10440 = CONCAT44(uStack_10440._4_4_,fVar78);
          }
          Tableau_manager::tableau_add_game_mesh
                    ((Tableau_manager *)&tableau_manager,(int)pMStack_107e8._0_4_,
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                     (rglVec3 *)&uStack_10448,(float *)&uStack_10858,(uint *)&uStack_10848);
        }
      }
    }
    break;
  case 0x7ab:
    cVar17 = FUN_009dddce((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
          fVar78 = 1.0;
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
          if (uStack_107d0 != 0) {
            fVar78 = (float)(long)uStack_107d0 / (float)(int)basic_game._2056_4_;
          }
          uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,fVar78);
          if (puStack_107d8 == (undefined1 *)0x0) {
            uStack_10448 = (undefined **)0x3f8000003f800000;
            uStack_10440 = CONCAT44(uStack_10440._4_4_,0x3f800000);
          }
          else {
            fVar78 = (float)(long)puStack_107d8 * (1.0 / (float)(int)basic_game._2056_4_);
            uStack_10448 = (undefined **)CONCAT44(fVar78,fVar78);
            uStack_10440 = CONCAT44(uStack_10440._4_4_,fVar78);
          }
          Tableau_manager::tableau_add_game_mesh
                    ((Tableau_manager *)&tableau_manager,(int)pMStack_107e8._0_4_,
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                     (rglVec3 *)&uStack_10448,(float *)&uStack_10858,(uint *)&uStack_10848);
        }
      }
    }
    break;
  case 0x7ac:
    cVar17 = FUN_009ddcf0((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
          fVar78 = 1.0;
          if (puStack_107d8 != (undefined1 *)0x0) {
            fVar78 = (float)(long)puStack_107d8 / (float)(int)basic_game._2056_4_;
          }
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar78);
          Tableau_manager::tableau_add_map_icon
                    ((Tableau_manager *)&tableau_manager,(int)pMStack_107e8._0_4_,
                     (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                     (float *)&uStack_10848);
        }
      }
    }
    break;
  case 0x7ad:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009ddd5f((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
            uVar21 = (undefined4)uStack_107d0;
            if ((long)uStack_107d0 < 1) {
              uVar21 = 0xffffffff;
            }
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,uVar21);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
            Mission::add_troop_or_horse_to_cur_tableau
                      ((int)pMStack_107e8._0_4_,-1,
                       (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                       (int *)&uStack_10858,(int *)&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x7ae:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_009ddd5f();
        if (cVar17 != '\0') {
          if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0xffffffff);
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,(int)puStack_107d8);
            Mission::add_troop_or_horse_to_cur_tableau
                      (-1,(int)pMStack_107e8._0_4_,
                       (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                       (int *)&uStack_10858,(int *)&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x7af:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      *(float *)(*(long *)(DAT_040f3ef8 + -8 + lVar26 * 8) + 0x3f8) = pMStack_107e8._0_4_;
    }
    break;
  case 0x7b0:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      *(undefined4 *)(*(long *)(DAT_040f3ef8 + -8 + lVar26 * 8) + 0x3fc) = 0;
    }
    break;
  case 0x7b1:
    lVar26 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
    if (lVar26 != 0) {
      lVar26 = *(long *)(DAT_040f3ef8 + -8 + lVar26 * 8);
      iVar19 = *(int *)(lVar26 + 0x3fc);
      *(float *)(lVar26 + 0x400 + (long)iVar19 * 4) = pMStack_107e8._0_4_;
      *(int *)(lVar26 + 0x3fc) = iVar19 + 1;
    }
    break;
  case 0x7b2:
    cVar17 = FUN_009dddce((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        if (cVar17 != '\0') {
          if (DAT_040f3f00 - DAT_040f3ef8 >> 3 != 0) {
            uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)uStack_107c8);
            if (uStack_107d0 == 0) {
              fVar78 = 1.0;
            }
            else {
              fVar78 = (float)(long)uStack_107d0 / (float)(int)basic_game._2056_4_;
            }
            fVar77 = 1.0 / (float)(int)basic_game._2056_4_;
            uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,fVar78);
            lVar26 = (long)puStack_107d8 * 0x40;
            uStack_10440 = CONCAT44(uStack_10440._4_4_,
                                    *(float *)(basic_game + lVar26 + 0xcf8) * fVar77);
            uStack_10448 = (undefined **)
                           CONCAT44(*(float *)(basic_game + lVar26 + 0xcf4) * fVar77,
                                    fVar77 * *(float *)(basic_game + lVar26 + 0xcf0));
            Tableau_manager::tableau_add_game_mesh
                      ((Tableau_manager *)&tableau_manager,(int)pMStack_107e8._0_4_,
                       (rglMatrix_frame *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcc0),
                       (rglVec3 *)&uStack_10448,(float *)&uStack_10858,(uint *)&uStack_10848);
          }
        }
      }
    }
    break;
  case 0x7b3:
    if (cur_mission != (Mission *)0x0) {
      if ((int)pMStack_107e8._0_4_ < 0) {
        *(undefined4 *)(cur_mission + 0xdae4) = 0;
LAB_0104ea0c:
        if (0 < (long)pMStack_107e0) {
          Mission::get_mission_cam_position();
          pMVar61 = cur_mission;
          puVar57 = &uStack_108a8;
          pMVar56 = pMVar56 + 0xdb28;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar56 = *(undefined4 *)puVar57;
            puVar57 = (undefined8 *)((long)puVar57 + (ulong)bVar63 * -8 + 4);
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          }
          if (*(float *)(pMVar61 + 0xdb74) <= 0.0) {
            fVar78 = *(float *)(pMVar61 + 0xdb6c);
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
          }
          else {
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
            fVar78 = ((float)((&rgl_cur_msec)[lVar26] - *(long *)(pMVar61 + 0xdb80)) / 100000.0) /
                     *(float *)(pMVar61 + 0xdb74);
            if (fVar78 < 1.0) {
              fVar78 = fVar78 * *(float *)(pMVar61 + 0xdb70) +
                       (1.0 - fVar78) * *(float *)(pMVar61 + 0xdb6c);
            }
            else {
              fVar78 = *(float *)(pMVar61 + 0xdb70);
            }
          }
          *(float *)(pMVar61 + 0xdb70) = fVar78;
          lVar26 = (&rgl_cur_msec)[lVar26];
          *(undefined4 *)(pMVar61 + 0xdb90) = 0;
          *(long *)(pMVar61 + 0xdb80) = lVar26;
          *(float *)(pMVar61 + 0xdb74) = (float)(long)pMStack_107e0 * 0.001;
          if (0 < (long)puStack_107d8) {
            *(int *)(pMVar61 + 0xdb90) = (int)puStack_107d8;
          }
          break;
        }
      }
      else if ((int)pMStack_107e8._0_4_ < 2) {
        *(float *)(cur_mission + 0xdae4) = pMStack_107e8._0_4_;
        if (pMStack_107e8._0_4_ == 0.0) goto LAB_0104ea0c;
      }
      else {
        *(undefined4 *)(cur_mission + 0xdae4) = 1;
      }
      *(undefined4 *)(pMVar56 + 0xdb74) = 0;
    }
    break;
  case 0x7b4:
    if (cur_mission != (Mission *)0x0) {
      if (*(float *)(cur_mission + 0xdbc8) <= 0.0) {
        fVar78 = *(float *)(cur_mission + 0xdbb0);
      }
      else {
        fVar78 = ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xdbb8)] -
                         *(long *)(cur_mission + 0xdbc0)) / 100000.0) /
                 *(float *)(cur_mission + 0xdbc8);
        if (fVar78 < 1.0) {
          fVar78 = fVar78 * *(float *)(cur_mission + 0xdbb4) +
                   (1.0 - fVar78) * *(float *)(cur_mission + 0xdbb0);
        }
        else {
          fVar78 = *(float *)(cur_mission + 0xdbb4);
        }
      }
      uStack_10848 = (rglQuad *)(long)(fVar78 * (float)(int)basic_game._2056_4_);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7b5:
    if (basic_game._32304_4_ == 0) {
      if (cur_mission != (Mission *)0x0) {
        if (0 < (long)pMStack_107e8) {
          *(undefined4 *)(cur_mission + 0xdbc8) = 0;
          *(float *)(pMVar56 + 0xdbb0) =
               (float)(long)pMStack_107e8 / (float)(int)basic_game._2056_4_;
        }
      }
    }
    break;
  case 0x7b6:
    if (basic_game._32304_4_ == 0) {
      if (cur_mission != (Mission *)0x0) {
        if (0 < (long)pMStack_107e8) {
          if (0 < (long)pMStack_107e0) {
            if (*(float *)(cur_mission + 0xdbc8) <= 0.0) {
              fVar78 = *(float *)(cur_mission + 0xdbb0);
              lVar26 = (long)*(int *)(cur_mission + 0xdbb8);
            }
            else {
              lVar26 = (long)*(int *)(cur_mission + 0xdbb8);
              fVar78 = ((float)((&rgl_cur_msec)[lVar26] - *(long *)(cur_mission + 0xdbc0)) /
                       100000.0) / *(float *)(cur_mission + 0xdbc8);
              if (fVar78 < 1.0) {
                fVar78 = fVar78 * *(float *)(cur_mission + 0xdbb4) +
                         (1.0 - fVar78) * *(float *)(cur_mission + 0xdbb0);
              }
              else {
                fVar78 = *(float *)(cur_mission + 0xdbb4);
              }
            }
            *(float *)(cur_mission + 0xdbb0) = fVar78;
            *(undefined8 *)(pMVar56 + 0xdbc0) = (&rgl_cur_msec)[lVar26];
            *(float *)(pMVar56 + 0xdbb4) =
                 (float)(long)pMStack_107e8 / (float)(int)basic_game._2056_4_;
            *(float *)(pMVar56 + 0xdbc8) = (float)(long)pMStack_107e0 * 0.001;
          }
        }
      }
    }
    break;
  case 0x7b8:
    if (basic_game._32304_4_ != 0) {
      if (cur_mission != (Mission *)0x0) {
        cur_mission[0xdbcc] = (Mission)(pMStack_107e8 != (Mission *)0x0);
      }
    }
    break;
  case 0x7ba:
    if (cur_mission != (Mission *)0x0) {
      *(float *)(cur_mission + 0xdb94) = pMStack_107e8._0_4_;
    }
    break;
  case 0x7bb:
    if (cur_mission != (Mission *)0x0) {
      uVar21 = Mission::get_mission_cam_color(cur_mission);
      *(undefined4 *)(pMVar56 + 0xdb94) = uVar21;
      pMVar56 = cur_mission;
      *(int *)(cur_mission + 0xdb98) = (int)pMStack_107e8;
      *(undefined8 *)(pMVar56 + 0xdba8) = (&rgl_cur_msec)[*(int *)(pMVar56 + 0xdba0)];
      *(float *)(pMVar56 + 0xdb9c) = (float)(long)pMStack_107e0 * 0.001;
    }
    break;
  case 0x7bc:
    if (cur_mission != (Mission *)0x0) {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        Mission::get_mission_cam_position();
        *(undefined8 *)(basic_game + lVar26) = uStack_108a8;
        *(undefined8 *)(basic_game + lVar26 + 8) = uStack_108a0;
        *(undefined8 *)(basic_game + lVar26 + 0x10) = uStack_10898;
        *(undefined8 *)(basic_game + lVar26 + 0x18) = uStack_10890;
        *(undefined8 *)(basic_game + lVar26 + 0x20) = uStack_10888;
        *(undefined8 *)(basic_game + lVar26 + 0x28) = uStack_10880;
        *(undefined8 *)(basic_game + lVar26 + 0x30) = uStack_10878;
        *(undefined8 *)(basic_game + lVar26 + 0x38) = uStack_10870;
      }
    }
    break;
  case 0x7bd:
    if (cur_mission != (Mission *)0x0) {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      pMVar56 = cur_mission;
      if (cVar17 != '\0') {
        *(undefined4 *)(cur_mission + 0xdb74) = 0;
        lVar40 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(long *)(pMVar56 + 0xdae8) = *(long *)(basic_game + lVar40);
        *(long *)(pMVar56 + 0xdaf0) = *(long *)(basic_game + lVar40 + 8);
        *(long *)(pMVar56 + 0xdaf8) = *(long *)(basic_game + lVar40 + 0x10);
        *(long *)(pMVar56 + 0xdb00) = *(long *)(basic_game + lVar40 + 0x18);
        *(long *)(pMVar56 + 0xdb08) = *(long *)(basic_game + lVar40 + 0x20);
        *(long *)(pMVar56 + 0xdb10) = *(long *)(basic_game + lVar40 + 0x28);
        lVar26 = *(long *)(basic_game + lVar40 + 0x38);
        *(long *)(pMVar56 + 0xdb18) = *(long *)(basic_game + lVar40 + 0x30);
        *(long *)(pMVar56 + 0xdb20) = lVar26;
      }
    }
    break;
  case 0x7be:
    if (cur_mission != (Mission *)0x0) {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      pMVar56 = cur_mission;
      if (cVar17 != '\0') {
        if (0 < (long)pMStack_107e0) {
          Mission::get_mission_cam_position();
          pMVar61 = cur_mission;
          puVar57 = &uStack_108a8;
          pMVar56 = pMVar56 + 0xdae8;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar56 = *(undefined4 *)puVar57;
            puVar57 = (undefined8 *)((long)puVar57 + ((ulong)bVar63 * -2 + 1) * 4);
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          }
          fVar78 = *(float *)(pMVar61 + 0xdb74);
          puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          pMVar56 = pMVar61 + 0xdb28;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar56 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          }
          if (fVar78 <= 0.0) {
            fVar78 = *(float *)(pMVar61 + 0xdb6c);
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
          }
          else {
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
            fVar78 = ((float)((&rgl_cur_msec)[lVar26] - *(long *)(pMVar61 + 0xdb80)) / 100000.0) /
                     fVar78;
            if (fVar78 < 1.0) {
              fVar78 = fVar78 * *(float *)(pMVar61 + 0xdb70) +
                       (1.0 - fVar78) * *(float *)(pMVar61 + 0xdb6c);
            }
            else {
              fVar78 = *(float *)(pMVar61 + 0xdb70);
            }
          }
          *(float *)(pMVar61 + 0xdb70) = fVar78;
          lVar26 = (&rgl_cur_msec)[lVar26];
          *(undefined4 *)(pMVar61 + 0xdb90) = 0;
          *(undefined4 *)(pMVar61 + 0xdb68) = 0xffffffff;
          *(long *)(pMVar61 + 0xdb80) = lVar26;
          *(float *)(pMVar61 + 0xdb74) = (float)(long)pMStack_107e0 * 0.001;
          if (0 < (long)puStack_107d8) {
            *(int *)(pMVar61 + 0xdb90) = (int)puStack_107d8;
          }
        }
      }
    }
    break;
  case 0x7bf:
    if (cur_mission != (Mission *)0x0) {
      if (*(float *)(cur_mission + 0xdb74) <= 0.0) {
        fVar78 = *(float *)(cur_mission + 0xdb6c);
      }
      else {
        fVar78 = ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xdb78)] -
                         *(long *)(cur_mission + 0xdb80)) / 100000.0) /
                 *(float *)(cur_mission + 0xdb74);
        if (fVar78 < 1.0) {
          fVar78 = fVar78 * *(float *)(cur_mission + 0xdb70) +
                   (1.0 - fVar78) * *(float *)(cur_mission + 0xdb6c);
        }
        else {
          fVar78 = *(float *)(cur_mission + 0xdb70);
        }
      }
      uStack_10848 = (rglQuad *)(long)fVar78;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7c0:
    if (cur_mission != (Mission *)0x0) {
      fVar78 = 1.4013e-44;
      if ((9 < (int)pMStack_107e8._0_4_) && (fVar78 = 2.08793e-43, (int)pMStack_107e8._0_4_ < 0x96))
      {
        fVar78 = pMStack_107e8._0_4_;
      }
      *(undefined4 *)(cur_mission + 0xdb74) = 0;
      *(float *)(pMVar56 + 0xdb6c) = (float)(int)fVar78;
    }
    break;
  case 0x7c1:
    if (cur_mission != (Mission *)0x0) {
      if (0 < (long)pMStack_107e0) {
        Mission::get_mission_cam_position();
        pMVar61 = cur_mission;
        puVar57 = &uStack_108a8;
        pMVar56 = pMVar56 + 0xdae8;
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *(undefined4 *)pMVar56 = *(undefined4 *)puVar57;
          puVar57 = (undefined8 *)((long)puVar57 + (ulong)bVar63 * -8 + 4);
          pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
        }
        fVar78 = *(float *)(pMVar61 + 0xdb74);
        pMVar56 = pMVar61 + 0xdae8;
        pMVar32 = pMVar61 + 0xdb28;
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *(undefined4 *)pMVar32 = *(undefined4 *)pMVar56;
          pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          pMVar32 = pMVar32 + (ulong)bVar63 * -8 + 4;
        }
        if (fVar78 <= 0.0) {
          fVar78 = *(float *)(pMVar61 + 0xdb6c);
          lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
        }
        else {
          lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
          fVar78 = ((float)((&rgl_cur_msec)[lVar26] - *(long *)(pMVar61 + 0xdb80)) / 100000.0) /
                   fVar78;
          if (fVar78 < 1.0) {
            fVar78 = fVar78 * *(float *)(pMVar61 + 0xdb70) +
                     (1.0 - fVar78) * *(float *)(pMVar61 + 0xdb6c);
          }
          else {
            fVar78 = *(float *)(pMVar61 + 0xdb70);
          }
        }
        *(float *)(pMVar61 + 0xdb6c) = fVar78;
        iVar20 = (int)pMStack_107e8;
        iVar19 = 10;
        if ((9 < iVar20) && (iVar19 = 0x95, iVar20 < 0x96)) {
          iVar19 = iVar20;
        }
        lVar26 = (&rgl_cur_msec)[lVar26];
        *(undefined4 *)(pMVar61 + 0xdb68) = 0xffffffff;
        *(long *)(pMVar61 + 0xdb80) = lVar26;
        *(int *)(pMVar61 + 0xdb90) = (int)puStack_107d8;
        *(float *)(pMVar61 + 0xdb70) = (float)iVar19;
        *(float *)(pMVar61 + 0xdb74) = (float)(long)pMStack_107e0 * 0.001;
      }
    }
    break;
  case 0x7c2:
    if (cur_mission != (Mission *)0x0) {
      cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
      pMVar56 = cur_mission;
      if (cVar17 != '\0') {
        if (0 < (long)puStack_107d8) {
          Mission::get_mission_cam_position();
          pMVar61 = cur_mission;
          puVar57 = &uStack_108a8;
          pMVar56 = pMVar56 + 0xdae8;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar56 = *(undefined4 *)puVar57;
            puVar57 = (undefined8 *)((long)puVar57 + ((ulong)bVar63 * -2 + 1) * 4);
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          }
          fVar78 = *(float *)(pMVar61 + 0xdb74);
          puVar37 = (undefined4 *)(basic_game + (long)pMStack_107e8 * 0x40 + 0xcc0);
          pMVar56 = pMVar61 + 0xdb28;
          for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
            *(undefined4 *)pMVar56 = *puVar37;
            puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
            pMVar56 = pMVar56 + (ulong)bVar63 * -8 + 4;
          }
          if (fVar78 <= 0.0) {
            fVar78 = *(float *)(pMVar61 + 0xdb6c);
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
          }
          else {
            lVar26 = (long)*(int *)(pMVar61 + 0xdb78);
            fVar78 = ((float)((&rgl_cur_msec)[lVar26] - *(long *)(pMVar61 + 0xdb80)) / 100000.0) /
                     fVar78;
            if (fVar78 < 1.0) {
              fVar78 = fVar78 * *(float *)(pMVar61 + 0xdb70) +
                       (1.0 - fVar78) * *(float *)(pMVar61 + 0xdb6c);
            }
            else {
              fVar78 = *(float *)(pMVar61 + 0xdb70);
            }
          }
          *(float *)(pMVar61 + 0xdb6c) = fVar78;
          iVar20 = (int)pMStack_107e0;
          iVar19 = 10;
          if ((9 < iVar20) && (iVar19 = 0x95, iVar20 < 0x96)) {
            iVar19 = iVar20;
          }
          lVar26 = (&rgl_cur_msec)[lVar26];
          *(undefined4 *)(pMVar61 + 0xdb68) = 0xffffffff;
          *(long *)(pMVar61 + 0xdb80) = lVar26;
          *(int *)(pMVar61 + 0xdb90) = (int)uStack_107d0;
          *(float *)(pMVar61 + 0xdb70) = (float)iVar19;
          *(float *)(pMVar61 + 0xdb74) = (float)(long)puStack_107d8 * 0.001;
        }
      }
    }
    break;
  case 0x7c3:
    if (cur_mission != (Mission *)0x0) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
      cVar17 = FUN_009de5b2(&uStack_10848);
      pMVar56 = cur_mission;
      if (cVar17 != '\0') {
        *(int *)(cur_mission + 0xdb88) = (int)pMStack_107e8;
        *(int *)(pMVar56 + 0xdb8c) = (int)pMStack_107e0;
      }
    }
    break;
  case 0x7c4:
    if (cur_mission != (Mission *)0x0) {
      *(undefined4 *)(cur_mission + 0xdb88) = 0xffffffff;
    }
    break;
  case 0x7c5:
    if (cur_mission != (Mission *)0x0) {
      *(float *)(cur_mission + 0xdb68) = pMStack_107e8._0_4_;
      *(undefined8 *)(pMVar56 + 0xdb80) = (&rgl_cur_msec)[*(int *)(pMVar56 + 0xdb78)];
    }
    break;
  case 0x7c6:
    *(float *)(cur_game + 0x198ac) = pMStack_107e8._0_4_;
    break;
  case 0x7c7:
    *(float *)(cur_game + 0x198a8) = pMStack_107e8._0_4_;
    break;
  case 0x7c8:
    if (pMStack_107e8 < (Mission *)0x5) {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(cur_game + (long)(int)pMStack_107e8._0_4_ * 0x98 + 0x198b0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
        cur_game[0x19ba8] = (Game)0x1;
      }
    }
    break;
  case 0x7d1:
    cVar17 = FUN_009dddce((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009dde3d(*(undefined4 *)(cur_game + 0x14464));
      if (cVar17 != '\0') {
        rglString::operator=
                  ((rglString *)(cur_game + 0x197f8),
                   (rglString *)((long)pMStack_107e8 * 0x168 + game_mesh_manager));
      }
    }
    break;
  case 0x7d2:
    cVar17 = FUN_009de4c2((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009dde3d(*(undefined4 *)(cur_game + 0x14464));
      if (cVar17 != '\0') {
        cVar17 = FUN_01029b40((ulong)puStack_107d8 & 0xffffffff);
        pGVar54 = cur_game;
        if (cVar17 != '\0') {
          *(int *)(cur_game + 0x19890) = (int)pMStack_107e8;
          *(int *)(pGVar54 + 0x19894) = (int)pMStack_107e0;
          uVar25 = *(undefined8 *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf0);
          *(undefined8 *)(pGVar54 + 0x198a0) =
               *(undefined8 *)(basic_game + (long)puStack_107d8 * 0x40 + 0xcf8);
          *(undefined8 *)(pGVar54 + 0x19898) = uVar25;
        }
      }
    }
    break;
  case 0x7da:
    uStack_10848 = (rglQuad *)0xffffffff00000001;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7db:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x14468) = (int)pMStack_107e8;
      uStack_10848 = (rglQuad *)0xffffffff00000002;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7dc:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x14468) = (int)pMStack_107e8;
      uStack_10848 = (rglQuad *)0xffffffff00000004;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7dd:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(undefined4 *)(cur_game + 0x14478) = *(undefined4 *)(cur_game + 0x141b8);
      if (0 < (long)pMStack_107e0) {
        *(int *)(pGVar54 + 0x14478) = (int)pMStack_107e0;
      }
      if (pMStack_107e8 == (Mission *)0x0) {
        uStack_10848 = (rglQuad *)0xffffffff00000005;
        std::vector<Window_change_info,std::allocator<Window_change_info>>::
        emplace_back<Window_change_info>
                  ((vector<Window_change_info,std::allocator<Window_change_info>> *)
                   (pGVar54 + 0x818),(Window_change_info *)&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)0xffffffff00000006;
        std::vector<Window_change_info,std::allocator<Window_change_info>>::
        emplace_back<Window_change_info>
                  ((vector<Window_change_info,std::allocator<Window_change_info>> *)
                   (pGVar54 + 0x818),(Window_change_info *)&uStack_10848);
      }
    }
    break;
  case 0x7de:
    uStack_10848 = (rglQuad *)0xffffffff00000009;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7df:
    uStack_10848 = (rglQuad *)0xffffffff0000000a;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7e0:
    *(float *)(cur_game + 0x14468) = pMStack_107e8._0_4_;
    uStack_10848 = (rglQuad *)0xffffffff0000000b;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7e1:
    uStack_10848 = (rglQuad *)0xffffffff0000000c;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7e2:
    uStack_10848 = (rglQuad *)0xffffffff0000000d;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7e3:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x14468) = (int)pMStack_107e8;
      uStack_10848 = (rglQuad *)0xffffffff0000000e;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7e4:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x14478) = (int)pMStack_107e8;
      uStack_10848 = (rglQuad *)0xffffffff00000008;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7e5:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x14468) = (int)pMStack_107e8;
      uStack_10848 = (rglQuad *)0xffffffff00000003;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7e6:
    uStack_10848 = (rglQuad *)0xffffffff00000011;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7e7:
    switch(pMStack_107e8) {
    default:
      goto switchD_0103c9d2_caseD_0;
    case (Mission *)0x1:
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      break;
    case (Mission *)0x2:
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      break;
    case (Mission *)0x3:
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      break;
    case (Mission *)0x4:
      cVar17 = FUN_009ddf1b((ulong)pMStack_107e0 & 0xffffffff);
      break;
    case (Mission *)0x5:
      cVar17 = FUN_009ddf91((ulong)pMStack_107e0 & 0xffffffff);
    }
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)0xffffffff00000010;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818)
                 ,(Window_change_info *)&uStack_10848);
      pGVar54 = cur_game;
      *(int *)(cur_game + 0x1447c) = (int)pMStack_107e8;
      *(int *)(pGVar54 + 0x14480) = (int)pMStack_107e0;
    }
    break;
  case 0x7e9:
    plVar42 = &game_screen;
    do {
      lVar26 = *plVar42;
      plVar42 = plVar42 + 1;
      *(undefined4 *)(lVar26 + 8) = 0;
      *(undefined4 *)(lVar26 + 0xc) = 99;
      pGVar54 = cur_game;
    } while (plVar42 != (long *)&DAT_040f4080);
    if (cur_game != (Game *)0x0) {
      Game::~Game(cur_game);
      ::operator_delete(pGVar54);
      cur_game = (Game *)0x0;
    }
    Game_screen::set_active_window((Game_screen *)&game_screen,4);
    break;
  case 0x7ea:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      *(undefined4 *)(cur_game + 0x14478) = *(undefined4 *)(cur_game + 0x141b8);
      if (0 < (long)pMStack_107e8) {
        *(int *)(pGVar54 + 0x14478) = (int)pMStack_107e8;
      }
      uStack_10848 = (rglQuad *)0xffffffff00000007;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7eb:
    uStack_10848 = (rglQuad *)0xffffffff00000013;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7ec:
    uStack_10848 = (rglQuad *)0xffffffff00000014;
    std::vector<Window_change_info,std::allocator<Window_change_info>>::
    emplace_back<Window_change_info>
              ((vector<Window_change_info,std::allocator<Window_change_info>> *)(cur_game + 0x818),
               (Window_change_info *)&uStack_10848);
    break;
  case 0x7ee:
    cVar17 = FUN_009dde3d((ulong)pMStack_107e8 & 0xffffffff);
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      meeting_redirector._8_4_ = SUB84(pMStack_107e8,0);
      *(undefined4 *)(cur_game + 0x14464) = meeting_redirector._8_4_;
      uStack_10848 = (rglQuad *)0xffffffff00000012;
      cur_meta_mission._708_4_ = meeting_redirector._8_4_;
      std::vector<Window_change_info,std::allocator<Window_change_info>>::
      emplace_back<Window_change_info>
                ((vector<Window_change_info,std::allocator<Window_change_info>> *)(pGVar54 + 0x818),
                 (Window_change_info *)&uStack_10848);
    }
    break;
  case 0x7ef:
    cur_game[0x164e0] = (Game)0x1;
    break;
  case 0x7f3:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)(int)(*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) +
                                           0x91e8) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7f4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)(int)(*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) +
                                           0x91f0) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7f5:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)(int)(*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) +
                                           0x91f4) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7f6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)(int)(*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) +
                                           0x91f8) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7f7:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)(int)(*(float *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(cur_mission + 0x28) +
                                                     ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) +
                                           0x91fc) * 100.0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x7f8:
    if ((int)pMStack_107e0._0_4_ - 1U < 8) {
      switch(pMStack_107e0) {
      default:
        set_param(this,param_1,(longlong *)(basic_game + 0x7f8));
        break;
      case (Mission *)0x1:
        set_param(this,param_1,(longlong *)(basic_game + 0x7c0));
        break;
      case (Mission *)0x2:
        set_param(this,param_1,(longlong *)(basic_game + 0x7c8));
        break;
      case (Mission *)0x3:
        set_param(this,param_1,(longlong *)(basic_game + 2000));
        break;
      case (Mission *)0x4:
        set_param(this,param_1,(longlong *)(basic_game + 0x7d8));
        break;
      case (Mission *)0x5:
        set_param(this,param_1,(longlong *)(basic_game + 0x7e0));
        break;
      case (Mission *)0x6:
        set_param(this,param_1,(longlong *)(basic_game + 0x7e8));
        break;
      case (Mission *)0x7:
        set_param(this,param_1,(longlong *)(basic_game + 0x7f0));
        break;
      case (Mission *)0x8:
        set_param(this,param_1,(longlong *)(basic_game + 0x7f8));
      }
    }
    else {
      rgl_snprintf(local_448,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Trigger Parameter ID: %d",
                   (ulong)current_opcode,(ulong)pMStack_107e0 & 0xffffffff);
      FUN_01029770(local_448);
    }
    break;
  case 0x7f9:
    set_param(this,param_1,(longlong *)(basic_game + 0x7c0));
    break;
  case 0x7fa:
    set_param(this,param_1,(longlong *)(basic_game + 0x7c8));
    break;
  case 0x7fb:
    set_param(this,param_1,(longlong *)(basic_game + 2000));
    break;
  case 0x7fd:
    basic_game._2048_8_ = pMStack_107e8;
    break;
  case 0x7fe:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    puVar47 = puStack_107d8;
    pMVar56 = pMStack_107e8;
    if (cVar17 != '\0') {
      if (uStack_107d0 == 0) {
        prVar12 = *(rglSkeleton **)
                   (*(long *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) +
                                       ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xa38) + 0x338
                   );
        if (prVar12[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(prVar12);
        }
        puVar37 = (undefined4 *)((long)(int)puVar47 * 0x248 + *(long *)(prVar12 + 8) + 0x88);
        puVar29 = (undefined4 *)(basic_game + (long)pMVar56 * 0x40 + 0xcc0);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar29 = *puVar37;
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
          puVar29 = puVar29 + (ulong)bVar63 * -2 + 1;
        }
      }
      else {
        prVar12 = *(rglSkeleton **)
                   (*(long *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) +
                                       ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xa38) + 0x338
                   );
        if (prVar12[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(prVar12);
        }
        rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&uStack_108a8);
        puVar57 = &uStack_108a8;
        puVar37 = (undefined4 *)(basic_game + (long)pMVar56 * 0x40 + 0xcc0);
        for (lVar26 = 0x10; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar37 = *(undefined4 *)puVar57;
          puVar57 = (undefined8 *)((long)puVar57 + (ulong)bVar63 * -8 + 4);
          puVar37 = puVar37 + (ulong)bVar63 * -2 + 1;
        }
      }
    }
    break;
  case 0x7ff:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x9069) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x802:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xb4c);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x803:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xb48);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x804:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0xad0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x805:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      *(bool *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) +
                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0xb40) =
           pMStack_107e0 != (Mission *)0x0;
    }
    break;
  case 0x80c:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    pMVar56 = cur_mission;
    if (cVar17 != '\0') {
      fVar78 = (float)(long)pMStack_107e0;
      lVar26 = (ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8
                        );
      if (puStack_107d8 != (undefined1 *)0x1) {
        fVar78 = (fVar78 * *(float *)(lVar26 + 0x92a4)) / 100.0;
      }
      *(float *)(lVar26 + 0x92a4) = fVar78;
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(pMVar56 + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      Agent::set_hit_points(pAVar44,(float *)(pAVar44 + 0x92a4));
    }
    break;
  case 0x80d:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91e8) =
             (float)(long)pMStack_107e0 * 0.01;
      }
    }
    break;
  case 0x80e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x3e9) {
        uVar74 = basic_game._32304_4_ - 2;
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f0) =
             (float)(long)pMStack_107e0 * 0.01;
        if (uVar74 < 2) {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          Network_manager::get_change_agent_modifier_event
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,0,
                     (uint)pMStack_107e8,
                     *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f0));
          Server_network::broadcast_event_to_players_on_map
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x80f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x3e9) {
        uVar74 = basic_game._32304_4_ - 2;
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f4) =
             (float)(long)pMStack_107e0 * 0.01;
        if (uVar74 < 2) {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          Network_manager::get_change_agent_modifier_event
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,1,
                     (uint)pMStack_107e8,
                     *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f4));
          Server_network::broadcast_event_to_players_on_map
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x810:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x3e9) {
        uVar74 = basic_game._32304_4_ - 2;
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f8) =
             (float)(long)pMStack_107e0 * 0.01;
        if (uVar74 < 2) {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          Network_manager::get_change_agent_modifier_event
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,2,
                     (uint)pMStack_107e8,
                     *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91f8));
          Server_network::broadcast_event_to_players_on_map
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x811:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x3e9) {
        uVar74 = basic_game._32304_4_ - 2;
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91fc) =
             (float)(long)pMStack_107e0 * 0.01;
        if (uVar74 < 2) {
          MPL_event::MPL_event((MPL_event *)&uStack_10448);
          Network_manager::get_change_agent_modifier_event
                    ((Network_manager *)&network_manager,(MPL_event *)&uStack_10448,3,
                     (uint)pMStack_107e8,
                     *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) +
                                         ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91fc));
          Server_network::broadcast_event_to_players_on_map
                    ((Server_network *)&DAT_044de8b0,(MPL_event *)&uStack_10448);
        }
      }
    }
    break;
  case 0x812:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0xa38);
      if (lVar26 != 0) {
        *(bool *)(lVar26 + 0x170) = pMStack_107e0 != (Mission *)0x0;
      }
    }
    break;
  case 0x813:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)*(byte *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(cur_mission + 0x28) +
                                               ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x138)
      ;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x814:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      pAVar44 = (Agent *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8));
      AVar3 = pAVar44[0x138];
      pAVar44[0x138] = (Agent)(pMStack_107e0 != (Mission *)0x0);
      if (AVar3 != (Agent)(pMStack_107e0 != (Mission *)0x0)) {
        if (pMStack_107e0 == (Mission *)0x0) {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x7c);
          uStack_10858 = (rglMesh *)((ulong)uStack_10858._4_4_ << 0x20);
          Agent::set_action_channel(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
        }
        else {
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,0x7b);
          uStack_10858 = (rglMesh *)((ulong)uStack_10858._4_4_ << 0x20);
          Agent::set_action_channel(pAVar44,(int *)&uStack_10858,(int *)&uStack_10848);
        }
      }
    }
    break;
  case 0x815:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        *(float *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) +
                            ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x91ec) =
             (float)(long)pMStack_107e0 * 0.01;
      }
    }
    break;
  case 0x816:
    uStack_10848 = (rglQuad *)((long)pMStack_107e8 << (bVar76 & 0x3fU));
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x817:
    uStack_10848 = (rglQuad *)((long)pMStack_107e8 >> (bVar76 & 0x3fU));
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x81b:
    uStack_10848 = (rglQuad *)(pMStack_107e0 + (long)pMStack_107e8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x81c:
    uStack_10848 = (rglQuad *)(pMStack_107e8 + -(long)pMStack_107e0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x81d:
    uStack_10848 = (rglQuad *)((long)pMStack_107e8 * (long)pMStack_107e0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x81e:
    if (pMStack_107e0 == (Mission *)0x0) {
      uStack_10848 = (rglQuad *)&DAT_02625a00;
      set_param(this,param_1,&uStack_10848);
      rgl_snprintf(local_448,0x200,"SCRIPT WARNING : Division by zero");
      FUN_01029770(local_448);
    }
    else {
      uStack_10848 = (rglQuad *)((long)pMStack_107e8 / (long)pMStack_107e0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x81f:
    if (pMStack_107e0 != (Mission *)0x0) {
      uStack_10848 = (rglQuad *)((long)pMStack_107e8 % (long)pMStack_107e0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x820:
    fVar78 = pMStack_107e0._0_4_;
    if ((int)pMStack_107e8._0_4_ < (int)pMStack_107e0._0_4_) {
      fVar78 = pMStack_107e8._0_4_;
    }
    uStack_10848 = (rglQuad *)(long)(int)fVar78;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x821:
    fVar78 = pMStack_107e0._0_4_;
    if ((int)pMStack_107e0._0_4_ < (int)pMStack_107e8._0_4_) {
      fVar78 = pMStack_107e8._0_4_;
    }
    uStack_10848 = (rglQuad *)(long)(int)fVar78;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x822:
    fVar78 = pMStack_107e0._0_4_;
    if (((int)pMStack_107e0._0_4_ <= (int)pMStack_107e8._0_4_) &&
       (fVar78 = (float)((uint)puStack_107d8 + -1),
       (int)pMStack_107e8._0_4_ < (int)(uint)puStack_107d8)) {
      fVar78 = pMStack_107e8._0_4_;
    }
    uStack_10848 = (rglQuad *)(long)(int)fVar78;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x823:
    uStack_10848 = (rglQuad *)
                   (((long)pMStack_107e8 >> 0x3f ^ (ulong)pMStack_107e8) -
                   ((long)pMStack_107e8 >> 0x3f));
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x824:
    uStack_10848 = (rglQuad *)((ulong)pMStack_107e8 | (ulong)pMStack_107e0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x825:
    uStack_10848 = (rglQuad *)((ulong)pMStack_107e8 & (ulong)pMStack_107e0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x826:
    uStack_10848 = (rglQuad *)((ulong)pMStack_107e0 | (ulong)puStack_107d8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x827:
    uStack_10848 = (rglQuad *)((ulong)pMStack_107e0 & (ulong)puStack_107d8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x829:
    if (0 < (long)puStack_107d8) {
      uStack_10848 = (rglQuad *)((long)pMStack_107e0 % (long)puStack_107d8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x82a:
    uStack_10848 = (rglQuad *)(puStack_107d8 + (long)pMStack_107e0);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x82b:
    uStack_10848 = (rglQuad *)(pMStack_107e0 + -(long)puStack_107d8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x82c:
    uStack_10848 = (rglQuad *)((long)pMStack_107e0 * (long)puStack_107d8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x82d:
    if (puStack_107d8 == (undefined1 *)0x0) {
      uStack_10848 = (rglQuad *)&DAT_02625a00;
      set_param(this,param_1,&uStack_10848);
      rgl_snprintf(local_448,0x200,"SCRIPT WARNING : Division by zero");
      FUN_01029770(local_448);
    }
    else {
      uStack_10848 = (rglQuad *)((long)pMStack_107e0 / (long)puStack_107d8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x82e:
    if (0 < (long)pMStack_107e8) {
      basic_game._2056_4_ = pMStack_107e8._0_4_;
    }
    break;
  case 0x82f:
    if (0 < (long)pMStack_107e0) {
      fVar78 = sqrtf((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_);
      fVar80 = (float)(int)basic_game._2056_4_;
      fVar77 = floorf(fVar80 * fVar78);
      uStack_10848 = (rglQuad *)(long)fVar77;
      if (0.5 < fVar80 * fVar78 - fVar77) {
        uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
      }
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x830:
    fVar78 = powf((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_,
                  (float)(long)puStack_107d8 / (float)(int)basic_game._2056_4_);
    fVar80 = (float)(int)basic_game._2056_4_;
    fVar77 = floorf(fVar80 * fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar80 * fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x831:
    fVar77 = (float)(int)basic_game._2056_4_;
    fVar78 = sinf(((float)(long)pMStack_107e0 * 0.017453292) / fVar77);
    fVar78 = fVar78 * fVar77;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x832:
    fVar77 = (float)(int)basic_game._2056_4_;
    fVar78 = cosf(((float)(long)pMStack_107e0 * 0.017453292) / fVar77);
    fVar78 = fVar78 * fVar77;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x833:
    fVar77 = (float)(int)basic_game._2056_4_;
    fVar78 = tanf(((float)(long)pMStack_107e0 * 0.017453292) / fVar77);
    fVar78 = fVar78 * fVar77;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x834:
    uStack_10848 = (rglQuad *)((long)(int)basic_game._2056_4_ * (long)pMStack_107e8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x835:
    uStack_10848 = (rglQuad *)((long)pMStack_107e8 / (long)(int)basic_game._2056_4_);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x837:
    set_param(this,param_1,(longlong *)&pMStack_107e0);
    break;
  case 0x838:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        iVar19 = (int)pMStack_107e8;
        uVar39 = (ulong)pMStack_107e8 & 0xffffffff;
        if ((long)iVar19 < (long)pMStack_107e0) {
          cVar70 = '\0';
          iVar20 = (uint)pMStack_107e0 - iVar19;
          uVar74 = vc_rand_seed;
          do {
            iVar59 = 0;
            if (1 < iVar20) {
              uVar74 = uVar74 * 0x343fd + 0x269ec3;
              iVar59 = (int)((long)(ulong)(uVar74 >> 0x10 & 0x7fff) % (long)iVar20);
              cVar70 = cVar17;
            }
            iVar23 = (int)uVar39;
            uVar52 = iVar23 + 1;
            uVar39 = (ulong)uVar52;
            lVar26 = (long)iVar23 + 0x118;
            lVar40 = (long)(iVar59 + iVar19) + 0x118;
            uVar25 = *(undefined8 *)(basic_game + lVar26 * 8);
            *(undefined8 *)(basic_game + lVar26 * 8) = *(undefined8 *)(basic_game + lVar40 * 8);
            *(long *)(basic_game + lVar40 * 8) = (long)(int)uVar25;
          } while (uVar52 != (uint)pMStack_107e0);
          if (cVar70 != '\0') {
            vc_rand_seed = uVar74;
          }
        }
      }
    }
    break;
  case 0x839:
    iVar19 = 0;
    if (1 < (int)pMStack_107e0._0_4_) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar19 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)(int)pMStack_107e0._0_4_);
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x83a:
    iVar19 = 0;
    if (1 < (int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_)) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar19 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                    (long)(int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_));
    }
    uStack_10848 = (rglQuad *)(pMStack_107e0 + iVar19);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x83e:
    fVar78 = asinf((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_);
    uStack_10848 = (rglQuad *)(long)(fVar78 * 57.295776 * (float)(int)basic_game._2056_4_);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x83f:
    fVar78 = acosf((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_);
    uStack_10848 = (rglQuad *)(long)(fVar78 * 57.295776 * (float)(int)basic_game._2056_4_);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x840:
    fVar77 = (float)(int)basic_game._2056_4_;
    fVar78 = atanf((float)(long)pMStack_107e0 / fVar77);
    uStack_10848 = (rglQuad *)(long)(fVar78 * 57.295776 * fVar77);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x841:
    fVar78 = atan2f((float)(long)pMStack_107e0 / (float)(int)basic_game._2056_4_,
                    (float)(long)puStack_107d8 / (float)(int)basic_game._2056_4_);
    uStack_10848 = (rglQuad *)(long)(fVar78 * 57.295776 * (float)(int)basic_game._2056_4_);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x847:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)*(uint *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                     0x5f0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x84c:
    uStack_10848 = (rglQuad *)&DAT_0000000a;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x84d:
    uStack_10848 = (rglQuad *)&DAT_0000000a;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x84e:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
    if (*(int *)(lVar26 + 0x278) < 1) {
      iVar19 = 0;
    }
    else {
      piVar46 = *(int **)(lVar26 + 0x260);
      piVar31 = piVar46 + ((ulong)(*(int *)(lVar26 + 0x278) - 1) + 1) * 8;
      iVar19 = 0;
      do {
        iVar19 = iVar19 + *piVar46;
        piVar46 = piVar46 + 8;
      } while (piVar46 != piVar31);
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x84f:
    lVar26 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
    iVar19 = 0;
    if ((0 < *(int *)(lVar26 + 0x278)) &&
       (piVar31 = *(int **)(lVar26 + 0x260), (*(byte *)(piVar31 + 2) & 1) == 0)) {
      piVar46 = piVar31;
      do {
        iVar19 = iVar19 + *piVar46;
        if (piVar46 == piVar31 + (ulong)(*(int *)(lVar26 + 0x278) - 1) * 8) break;
        pbVar55 = (byte *)(piVar46 + 10);
        piVar46 = piVar46 + 8;
      } while ((*pbVar55 & 1) == 0);
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x850:
    iVar19 = 0;
    for (lVar26 = 0;
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        , (int)lVar26 < *(int *)(lVar40 + 0x278); lVar26 = lVar26 + 1) {
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      uVar74 = *(uint *)(*(long *)(lVar40 + 0x260) + 4 + lVar26 * 0x20);
      if ((Mission *)(long)(int)uVar74 == pMStack_107e0) {
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar74);
        iVar19 = iVar19 + *(int *)(*(long *)(lVar40 + 0x260) + lVar26 * 0x20);
      }
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x851:
    iVar19 = 0;
    for (lVar26 = 0;
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        , (int)lVar26 < *(int *)(lVar40 + 0x278); lVar26 = lVar26 + 1) {
      lVar27 = lVar26 * 0x20;
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if (((*(byte *)(*(long *)(lVar40 + 0x260) + 8 + lVar27) & 1) != 0) &&
         (lVar40 = *(long *)(cur_game + 0x141a8),
         lVar45 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738)
                            ),
         (*(byte *)(lVar40 + 0x268 + (long)*(int *)(*(long *)(lVar45 + 0x260) + 4 + lVar27) * 0x1070
                   ) & 0x10) == 0)) {
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        iVar19 = iVar19 + *(int *)(*(long *)(lVar40 + 0x260) + lVar27);
      }
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x852:
    iVar19 = Game::count_troops_in_party
                       (cur_game,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,false);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x853:
    iVar19 = Game::count_troops_in_party(cur_game,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,true)
    ;
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x857:
    iVar19 = Game::count_item_instances_on_troop
                       (cur_game,(int)pMStack_107e0._0_4_,(uint)puStack_107d8,true);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x859:
    iVar19 = Game::count_item_instances_on_troop(cur_game,-1,(int)pMStack_107e0._0_4_,false);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x85c:
    cVar17 = FUN_009de0ec((ulong)puStack_107d8 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar20 = (int)pMStack_107e0;
      uVar39 = (ulong)(uint)(iVar20 >> 0x1f) << 0x20 | (ulong)pMStack_107e0 & 0xffffffff;
      basic_game._2048_8_ = 0;
      pIStack_108b0._0_4_ =
           *(uint *)((long)(int)puStack_107d8 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2a0 +
                    (long)(int)((long)uVar39 / 8) * 4) >>
           ((byte)((int)((long)uVar39 % 8) << 2) & 0x1f) & 0xf;
      Game::run_game_script(cur_game,0x1b,(int)puStack_107d8,iVar20);
      iVar19 = (uint)pIStack_108b0 + basic_game._2048_4_;
      if (iVar19 < 0) {
        iVar59 = 0;
      }
      else {
        iVar59 = *(int *)(skills + (long)iVar20 * 0x1e0 + 0x1cc);
        if (iVar19 <= *(int *)(skills + (long)iVar20 * 0x1e0 + 0x1cc)) {
          iVar59 = iVar19;
        }
      }
      uStack_10848 = (rglQuad *)(long)iVar59;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x85d:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                   0x2e8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x85e:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000004) {
        uStack_10848 = (rglQuad *)
                       (long)*(int *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                      0x290 + (long)puStack_107d8 * 4);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x85f:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) +
                                   0x284);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x861:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (puStack_107d8 == (undefined1 *)0x0) {
        uVar74 = *(ushort *)(lVar26 + 0x2b2) & 0xf;
        if ((int)skills._17740_4_ < (int)uVar74) {
          uVar74 = skills._17740_4_;
        }
        uStack_10848 = (rglQuad *)
                       (long)((*(float *)(lVar26 + 0x2d8) * 100.0) /
                             (float)(int)(*(int *)(lVar26 + 0x290) + 0x23 + uVar74 * 2));
        set_param(this,param_1,&uStack_10848);
      }
      else {
        uStack_10848 = (rglQuad *)(long)(int)*(float *)(lVar26 + 0x2d8);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x862:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      if (puStack_107d8 < (undefined1 *)0x7) {
        uStack_10848 = (rglQuad *)
                       (long)(int)*(float *)((long)pMStack_107e0 * 0x1070 +
                                             *(long *)(cur_game + 0x141a8) + 0x2b8 +
                                            (long)(int)puStack_107d8 * 4);
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x866:
    iVar19 = 0;
    for (lVar26 = 0;
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        , (int)lVar26 < *(int *)(lVar40 + 0x278); lVar26 = lVar26 + 1) {
      lVar27 = lVar26 * 0x20;
      lVar40 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      if ((*(byte *)(*(long *)(lVar40 + 0x260) + 8 + lVar27) & 1) == 0) {
        lVar40 = *(long *)(cur_game + 0x141a8);
        lVar45 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        if ((*(byte *)(lVar40 + 0x268 +
                      (long)*(int *)(*(long *)(lVar45 + 0x260) + 4 + lVar27) * 0x1070) & 0x10) == 0)
        {
          lVar40 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          iVar19 = iVar19 + *(int *)(*(long *)(lVar40 + 0x260) + 0x10 + lVar27);
        }
        else {
          lVar40 = *(long *)(cur_game + 0x141a8);
          lVar45 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          lVar40 = (long)*(int *)(*(long *)(lVar45 + 0x260) + 4 + lVar27) * 0x1070 + lVar40;
          iVar20 = *(int *)(lVar40 + 0x290);
          uVar74 = *(ushort *)(lVar40 + 0x2b2) & 0xf;
          if ((int)skills._17740_4_ < (int)uVar74) {
            uVar74 = skills._17740_4_;
          }
          lVar40 = *(long *)(cur_game + 0x141a8);
          lVar45 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          fVar78 = ceilf(((float)(int)(iVar20 + 0x23 + uVar74 * 2) -
                         *(float *)(lVar40 + 0x2d8 +
                                   (long)*(int *)(*(long *)(lVar45 + 0x260) + 4 + lVar27) * 0x1070))
                         * 0.15);
          iVar19 = iVar19 + (int)fVar78;
        }
      }
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x870:
    cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        fVar78 = *(float *)((long)pMStack_107e0 * 0xd48 + *(long *)(cur_game + 0x141f8) + 0x140 +
                           (long)puStack_107d8 * 4) * 100.0;
        fVar77 = floorf(fVar78);
        iVar19 = (int)fVar77;
        if (0.5 < fVar78 - fVar77) {
          iVar19 = (int)fVar77 + 1;
        }
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x877:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      basic_game._32612_4_ = SUB84(pMStack_107e8,0);
    }
    break;
  case 0x878:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      conversation_man._32_4_ = SUB84(pMStack_107e8,0);
    }
    break;
  case 0x879:
    if (((*(byte *)((long)(int)conversation_man._20_4_ * 0x1070 + *(long *)(cur_game + 0x141a8) +
                   0x268) & 0x10) != 0) ||
       (fVar78 = (float)conversation_man._28_4_, conversation_man._28_4_ == -1)) {
      fVar78 = *(float *)(cur_mission + 8);
      if ((int)fVar78 < 1) {
LAB_0104e990:
        fVar78 = -NAN;
      }
      else {
        if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
          fVar77 = 0.0;
          do {
            fVar77 = (float)((int)fVar77 + 1);
            if (fVar77 == fVar78) goto LAB_0104e990;
          } while (*(int *)((ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                            (*(long **)(cur_mission + 0x28))[(uint)fVar77 >> 4] + 8) == 0);
          if ((int)fVar78 <= (int)fVar77) goto LAB_0104e990;
        }
        else {
          fVar77 = 0.0;
        }
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,fVar77);
        fVar78 = -NAN;
        do {
          pIStack_108b0 = (Item *)&uStack_10848;
          if (uVar21 == *(int *)((ulong)((uint)fVar77 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) +
                                          (ulong)((uint)fVar77 >> 4) * 8) + 0x2d0)) {
            fVar78 = fVar77;
          }
          rglStable_vector<Agent>::next
                    ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)pIStack_108b0);
          fVar77 = (float)uStack_10848;
        } while ((int)(float)uStack_10848 < *(int *)(cur_mission + 8));
      }
    }
    pIStack_108b0 = (Item *)&uStack_10848;
    uStack_10848 = (rglQuad *)(long)(int)fVar78;
    set_param(this,param_1,(longlong *)pIStack_108b0);
    break;
  case 0x87a:
    uStack_10848 = (rglQuad *)(long)(int)conversation_man._20_4_;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x87b:
    uStack_10848 = (rglQuad *)
                   (long)*(int *)((long)(int)conversation_man._20_4_ * 0x1070 +
                                  *(long *)(cur_game + 0x141a8) + 0x284);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x87c:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x141b8);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x87d:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x141bc);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x87e:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x214);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x87f:
    cVar17 = FUN_01029c20((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x141b8) = (int)pMStack_107e8;
    }
    break;
  case 0x885:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_mission + 0xc85c);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x88e:
    uStack_10848 = (rglQuad *)
                   (long)(int)((float)(int)basic_game._2056_4_ * *(float *)(cur_mission + 0x428));
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x88f:
    *(float *)(cur_mission + 0x428) = (float)(long)pMStack_107e8 / (float)(int)basic_game._2056_4_;
    break;
  case 0x890:
    bVar63 = module_ini_options._444_4_ != 0;
    goto LAB_0102b4be;
  case 0x898:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcc0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x899:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      iVar19 = Game::get_troop_join_cost(cur_game,(int)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8a2:
    iVar19 = -1;
    if (0 < *(int *)(cur_game + 0x14220)) {
      iVar20 = 0;
      puVar38 = (uint *)(*(long *)(cur_game + 0x14218) + 0x398);
      do {
        if ((((*puVar38 & 0x100) != 0) && ((puVar38[-0x28] & 2) != 0)) &&
           (puVar38[0x277] == conversation_man._20_4_)) {
          iVar19 = iVar20;
        }
        iVar20 = iVar20 + 1;
        puVar38 = puVar38 + 0x368;
      } while (iVar20 != *(int *)(cur_game + 0x14220));
    }
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8ac:
    bVar76 = false;
    iVar19 = 0;
    uVar74 = vc_rand_seed;
    do {
      iVar20 = 0;
      if (1 < (int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_)) {
        uVar74 = uVar74 * 0x343fd + 0x269ec3;
        iVar20 = (int)((long)(ulong)(uVar74 >> 0x10 & 0x7fff) %
                      (long)(int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_));
        bVar76 = true;
      }
      iVar20 = (int)pMStack_107e0._0_4_ + iVar20;
      iVar19 = iVar19 + 1;
      lVar26 = (long)iVar20 * 0xda0 + *(long *)(cur_game + 0x14218);
      if ((*(byte *)(lVar26 + 0x2f8) & 2) == 0) {
        iVar20 = -1;
      }
      else if ((*(byte *)(lVar26 + 0x399) & 1) != 0) {
        iVar20 = -1;
      }
    } while ((iVar20 == -1) && (iVar19 < 1000));
    if (bVar76) {
      vc_rand_seed = uVar74;
    }
    uStack_10848 = (rglQuad *)(long)iVar20;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8ad:
    iVar19 = Game::get_random_troop((int)cur_game,bVar76);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8ae:
    iVar19 = Game::get_random_troop((int)cur_game,bVar76);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b0:
    iVar19 = 0x186a1;
    bVar76 = false;
    uVar74 = vc_rand_seed;
    do {
      while( true ) {
        iVar20 = 0;
        if (1 < (int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_)) {
          uVar74 = uVar74 * 0x343fd + 0x269ec3;
          iVar20 = (int)((long)(ulong)(uVar74 >> 0x10 & 0x7fff) %
                        (long)(int)((uint)puStack_107d8 - (int)pMStack_107e0._0_4_));
          bVar76 = true;
        }
        iVar20 = iVar20 + (int)pMStack_107e0._0_4_;
        if (iVar20 == *(int *)(cur_game + 0x141b8)) break;
        iVar19 = iVar19 + -1;
        if (iVar19 == 0) goto LAB_0104e579;
        if (iVar20 != -1) {
          if (bVar76) {
            vc_rand_seed = uVar74;
          }
          goto LAB_0104e583;
        }
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
LAB_0104e579:
    if (bVar76) {
      vc_rand_seed = uVar74;
    }
    iVar20 = 0;
LAB_0104e583:
    uStack_10848 = (rglQuad *)(long)iVar20;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b1:
    iVar20 = 0x186a1;
    bVar76 = false;
    iVar19 = (int)pMStack_107e0._0_4_ - (int)pMStack_107e8._0_4_;
    uVar74 = vc_rand_seed;
    do {
      while( true ) {
        iVar59 = 0;
        if (1 < iVar19) {
          uVar74 = uVar74 * 0x343fd + 0x269ec3;
          iVar59 = (int)((long)(ulong)(uVar74 >> 0x10 & 0x7fff) % (long)iVar19);
          bVar76 = true;
        }
        iVar59 = (int)pMStack_107e8._0_4_ + iVar59;
        if (iVar59 == *(int *)(cur_game + 0x141b8)) break;
        iVar20 = iVar20 + -1;
        if (iVar20 == 0) goto LAB_0104e4d7;
        if (iVar59 != -1) {
          if (bVar76) {
            vc_rand_seed = uVar74;
          }
          goto LAB_0104e4e1;
        }
      }
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
LAB_0104e4d7:
    if (bVar76) {
      vc_rand_seed = uVar74;
    }
    iVar59 = 0;
LAB_0104e4e1:
    bVar76 = false;
    pIStack_108b0._0_4_ = 0;
    uVar74 = vc_rand_seed;
    do {
      pIStack_108b0._0_4_ = (uint)pIStack_108b0 + 1;
      iVar20 = 0;
      do {
        iVar23 = 0;
        if (1 < iVar19) {
          bVar76 = true;
          uVar74 = uVar74 * 0x343fd + 0x269ec3;
          iVar23 = (int)((long)(ulong)(uVar74 >> 0x10 & 0x7fff) % (long)iVar19);
        }
        iVar23 = (int)pMStack_107e8._0_4_ + iVar23;
        iVar20 = iVar20 + 1;
        if (*(int *)(cur_game + 0x141b8) == iVar23) {
          iVar23 = -1;
        }
        if (iVar20 == 0x186a1) {
          iVar23 = 0;
          break;
        }
      } while (iVar23 == -1);
    } while ((iVar23 == iVar59) && ((int)(uint)pIStack_108b0 < 100000));
    if (bVar76) {
      vc_rand_seed = uVar74;
    }
    basic_game._2240_8_ = SEXT48(iVar59);
    basic_game._2248_8_ = SEXT48(iVar23);
    break;
  case 0x8b3:
    iVar19 = Game::get_random_item_kind(cur_game,1,-1,-1,-1);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b4:
    iVar19 = Game::get_random_item_kind(cur_game,2,3,4,-1);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b5:
    iVar19 = Game::get_random_item_kind(cur_game,0xc,0xd,0xe,-1);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b7:
    uStack_10848 = (rglQuad *)
                   (long)*(int *)((long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218) +
                                 0xd70);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b8:
    uStack_10848 = (rglQuad *)
                   (long)*(int *)((long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218) +
                                 0xd6c);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8b9:
    cVar17 = FUN_009ddf1b((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218) +
                                   0xd68);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8c0:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x14498);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8c1:
    uStack_10848 = (rglQuad *)
                   (long)((int)((float)((&rgl_cur_msec)[*(int *)(cur_game + 0x14488)] -
                                       *(long *)(cur_game + 0x14490)) / 100000.0) % 0x18);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8c2:
    uStack_10848 = (rglQuad *)(long)*(int *)(cur_game + 0x1449c);
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8c3:
    fVar78 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
    bVar63 = fVar78 < 4.0 || 20.0 <= fVar78;
    goto LAB_0102b4be;
  case 0x8cb:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)puStack_107d8 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)puStack_107d8);
        lVar40 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        fVar77 = *(float *)(lVar40 + 0x14c) - *(float *)(lVar26 + 0x14c);
        fVar80 = *(float *)(lVar40 + 0x148) - *(float *)(lVar26 + 0x148);
        fVar78 = *(float *)(lVar40 + 0x150) - *(float *)(lVar26 + 0x150);
        fVar78 = sqrtf(fVar78 * fVar78 + fVar77 * fVar77 + fVar80 * fVar80);
        fVar77 = floorf(fVar78);
        iVar19 = (int)fVar77;
        if (0.5 < fVar78 - fVar77) {
          iVar19 = (int)fVar77 + 1;
        }
        uStack_10848 = (rglQuad *)(long)iVar19;
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0x8d4:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x2c4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8d5:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x2c8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8d6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar40 = (long)pMStack_107e8 * 0x40;
        lVar26 = (long)(pMStack_107e8 + 0x33) * 0x40;
        *(undefined4 *)(basic_game + lVar26) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 4) = 0;
        *(undefined4 *)(basic_game + lVar26 + 8) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x10) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x14) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x18) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x20) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x24) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x28) = 0x3f800000;
        *(undefined4 *)(basic_game + lVar26 + 0x30) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x34) = 0;
        *(undefined4 *)(basic_game + lVar26 + 0x38) = 0;
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        *(undefined8 *)(basic_game + lVar40 + 0xcf0) = *(undefined8 *)(lVar26 + 0x2cc);
      }
    }
    break;
  case 0x8d7:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x300);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8d8:
    cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      lVar26 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)*(int *)(lVar26 + 0x304);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x8de:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
    uStack_10848 = (rglQuad *)0x0;
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1c8 + party_templates + 0x144);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8df:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
    uStack_10848 = (rglQuad *)0x0;
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1c8 + party_templates + 0x148);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8e0:
    cVar17 = FUN_009ddeac((ulong)pMStack_107e0 & 0xffffffff);
    uStack_10848 = (rglQuad *)0x0;
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((long)pMStack_107e0 * 0x1c8 + party_templates + 0x14c);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x8e8:
    prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
    uVar39 = rglHash_vector<Party>::first(prVar71);
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(uint)uVar39);
    pppppppuStack_108c0._0_4_ = 0.0;
    if ((uint)uVar39 < *(uint *)(pGVar54 + 0x14160)) {
      while( true ) {
        lVar26 = rglHash_vector<Party>::operator[](prVar71,(uint)uVar39);
        pppppppuStack_108c0._0_4_ =
             (float)((int)pppppppuStack_108c0._0_4_ +
                    (uint)((Mission *)(long)*(int *)(lVar26 + 0x234) == pMStack_107e0));
        rglHash_vector<Party>::next
                  ((rglHash_vector<Party> *)(cur_game + 0x870),(int *)&uStack_10848);
        uVar39 = (ulong)uStack_10848 & 0xffffffff;
        if ((uint)*(float *)(cur_game + 0x14160) <= (uint)(float)uStack_10848) break;
        prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
      }
    }
    pIStack_108b0 = (Item *)&uStack_10848;
    uStack_10848 = (rglQuad *)(long)(int)pppppppuStack_108c0._0_4_;
    set_param(this,param_1,(longlong *)pIStack_108b0);
    break;
  case 0x8e9:
    prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
    fVar78 = (float)rglHash_vector<Party>::first(prVar71);
    if ((uint)fVar78 < (uint)*(float *)(pGVar54 + 0x14160)) {
      iVar19 = 0;
      uStack_10848._0_4_ = fVar78;
      while( true ) {
        lVar26 = rglHash_vector<Party>::operator[](prVar71,(uint)(float)uStack_10848);
        iVar19 = iVar19 + (uint)((Mission *)(long)*(int *)(lVar26 + 0x234) == pMStack_107e0);
        rglHash_vector<Party>::next
                  ((rglHash_vector<Party> *)(cur_game + 0x870),(int *)&uStack_10848);
        pGVar54 = cur_game;
        if ((uint)*(float *)(cur_game + 0x14160) <= (uint)(float)uStack_10848) break;
        prVar71 = (rglHash_vector<Party> *)(cur_game + 0x870);
      }
      fVar78 = -NAN;
      if (iVar19 != 0) {
        iVar20 = 0;
        if (iVar19 != 1) {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          iVar20 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar19);
        }
        iVar19 = 0;
        fVar77 = -NAN;
        fVar78 = -NAN;
        uVar21 = rglHash_vector<Party>::first((rglHash_vector<Party> *)(cur_game + 0x870));
        uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,uVar21);
        while ((uint)(float)uStack_10848 < (uint)*(float *)(pGVar54 + 0x14160)) {
          lVar26 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(pGVar54 + 0x870),(uint)(float)uStack_10848);
          if ((Mission *)(long)*(int *)(lVar26 + 0x234) == pMStack_107e0) {
            fVar78 = fVar77;
            if (iVar20 == iVar19) {
              fVar78 = (float)uStack_10848;
            }
            iVar19 = iVar19 + 1;
            fVar77 = fVar78;
          }
          rglHash_vector<Party>::next
                    ((rglHash_vector<Party> *)(cur_game + 0x870),(int *)&uStack_10848);
          if (iVar20 < iVar19) break;
          pGVar54 = cur_game;
        }
      }
    }
    else {
      fVar78 = -NAN;
    }
    bVar63 = (byte)~(byte)((uint)fVar78 >> 0x18) >> 7;
LAB_0103506d:
    pIStack_108b0 = (Item *)&uStack_10848;
    uStack_10848 = (rglQuad *)(long)(int)fVar78;
    set_param(this,param_1,(longlong *)pIStack_108b0);
    goto LAB_0102b4be;
  case 0x8f0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = *(int *)((long)pMStack_107e8 * 0x98 + 0x40f8834) == 0;
    goto LAB_0102b4be;
  case 0x8f1:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      rglString::clear((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0));
    }
    break;
  case 0x8f2:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0x8f3:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x8f4:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        pcVar33 = (char *)((long)(int)pMStack_107e0._0_4_ * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar35 = (rglString *)(pcVar33 + 8);
        if ((*pcVar33 == '\0') &&
           (prVar34 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
          prVar35 = prVar34;
        }
        rglString::operator=
                  ((rglString *)(basic_game + (long)(int)pMStack_107e8._0_4_ * 0x98 + 0x2cc0),
                   prVar35);
      }
    }
    break;
  case 0x8f5:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        prVar35 = (rglString *)
                  Troop::get_plural_name
                            ((Troop *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8))
                            );
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
      }
    }
    break;
  case 0x8f6:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)puStack_107d8 < 2) {
          pcVar33 = (char *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8));
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          rglString::operator=
                    ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
        }
        else {
          prVar35 = (rglString *)
                    Troop::get_plural_name
                              ((Troop *)((long)pMStack_107e0 * 0x1070 +
                                        *(long *)(cur_game + 0x141a8)));
          rglString::operator=
                    ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
        }
      }
    }
    break;
  case 0x8f7:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)pMStack_107e0 * 0xd28 + item_kinds;
        prVar35 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130));
        if (prVar35 == (rglString *)0x0) {
          prVar35 = (rglString *)(lVar26 + 0x98);
        }
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
      }
    }
    break;
  case 0x8f8:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        prVar35 = (rglString *)
                  Item_kind::get_plural_name
                            ((Item_kind *)((long)pMStack_107e0 * 0xd28 + item_kinds));
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
      }
    }
    break;
  case 0x8f9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if ((long)puStack_107d8 < 2) {
          lVar26 = (long)pMStack_107e0 * 0xd28 + item_kinds;
          prVar35 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130));
          if (prVar35 == (rglString *)0x0) {
            prVar35 = (rglString *)(lVar26 + 0x98);
          }
          rglString::operator=
                    ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
        }
        else {
          prVar35 = (rglString *)
                    Item_kind::get_plural_name
                              ((Item_kind *)((long)pMStack_107e0 * 0xd28 + item_kinds));
          rglString::operator=
                    ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
        }
      }
    }
    break;
  case 0x8fc:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        prVar35 = (rglString *)(lVar26 + 0xb0);
        if (module_ini_options[0x1ec] == '\0') {
          prVar35 = (rglString *)FUN_009de7f2(lVar26);
        }
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
      }
    }
    break;
  case 0x8fe:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de5b2(&uStack_10848);
      if (cVar17 != '\0') {
        lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        iVar19 = *(int *)(lVar26 + 0x2d0);
        if (iVar19 < 0) {
          iVar19 = *(int *)(lVar26 + 0x2d4);
          if (-1 < iVar19) {
            lVar26 = (long)iVar19 * 0xd28 + item_kinds;
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,(rglString *)(lVar26 + 0x130)
                                );
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(lVar26 + 0x98);
            }
            rglString::operator=
                      ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
          }
        }
        else {
          pcVar33 = (char *)((long)iVar19 * 0x1070 + *(long *)(cur_game + 0x141a8));
          if (*pcVar33 == '\0') {
            prVar35 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0));
            if (prVar35 == (rglString *)0x0) {
              prVar35 = (rglString *)(pcVar33 + 8);
            }
          }
          else {
            prVar35 = (rglString *)(pcVar33 + 8);
          }
          rglString::operator=
                    ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
        }
      }
    }
    break;
  case 0x901:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        prVar35 = (rglString *)((long)pMStack_107e0 * 0xd48 + *(long *)(cur_game + 0x141f8));
        if (prVar35[0x98] == (rglString)0x0) {
          prVar34 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,prVar35 + 0xa0);
          if (prVar34 != (rglString *)0x0) {
            prVar35 = prVar34;
          }
        }
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),prVar35);
      }
    }
    break;
  case 0x902:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf1b((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        Language_Manager::get_data_text
                  ((Language_Manager *)&language_manager,
                   (rglString *)
                   ((long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218) + 0x300));
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x903:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf91((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        Language_Manager::get_data_text
                  ((Language_Manager *)&language_manager,
                   (rglString *)
                   ((long)pMStack_107e0 * 0xb90 + *(long *)(cur_game + 0x14228) + 0x130));
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x906:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    pMVar56 = pMStack_107e0;
    pGVar54 = cur_game;
    if (cVar17 != '\0') {
      if (-1 < (long)pMStack_107e0) {
        rglString::operator=((rglString *)(basic_game + 0x810),"");
        iVar19 = (int)pMVar56;
        Game::run_game_script
                  (pGVar54,0x13,
                   (int)((long)((ulong)(uint)(iVar19 >> 0x1f) << 0x20 | (ulong)pMVar56 & 0xffffffff)
                        / 0x18),iVar19);
        rglString::rglString((rglString *)&uStack_10448,(rglString *)(basic_game + 0x810));
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0x907:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        pcVar33 = (char *)((long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar35 = (rglString *)(pcVar33 + 8);
        if ((*pcVar33 == '\0') &&
           (prVar34 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar33 + 0x1d0)), prVar34 != (rglString *)0x0)) {
          prVar35 = prVar34;
        }
        uVar25 = rglString::char_p(prVar35);
        rgl_snprintf(local_448,0x400,"<trp=%d>%s</>",(ulong)pMStack_107e0 & 0xffffffff,uVar25);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x908:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029c20((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),(uint)pMStack_107e0._0_4_);
        prVar35 = (rglString *)(lVar26 + 0xb0);
        if (module_ini_options[0x1ec] == '\0') {
          prVar35 = (rglString *)FUN_009de7f2(lVar26);
        }
        uVar25 = rglString::char_p(prVar35);
        rgl_snprintf(local_448,0x400,"<p=%d>%s</>",(ulong)pMStack_107e0 & 0xffffffff,uVar25);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x909:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        prVar35 = (rglString *)((long)pMStack_107e0 * 0xd48 + *(long *)(cur_game + 0x141f8));
        if (prVar35[0x98] == (rglString)0x0) {
          prVar34 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,prVar35 + 0xa0);
          if (prVar34 != (rglString *)0x0) {
            prVar35 = prVar34;
          }
        }
        uVar25 = rglString::char_p(prVar35);
        rgl_snprintf(local_448,0x400,"<fac=%d>%s</>",(ulong)pMStack_107e0 & 0xffffffff,uVar25);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x90a:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf1b((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        uVar25 = rglString::char_p((rglString *)
                                   ((long)pMStack_107e0 * 0xda0 + *(long *)(cur_game + 0x14218) +
                                   0x260));
        rgl_snprintf(local_448,0x400,"<qst=%d>%s</>",(ulong)pMStack_107e0 & 0xffffffff,uVar25);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x90b:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009ddf91((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        prVar34 = (rglString *)((long)pMStack_107e0 * 0xb90 + *(long *)(cur_game + 0x14228));
        prVar35 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,prVar34 + 0x130);
        if (prVar35 == (rglString *)0x0) {
          prVar35 = prVar34;
        }
        uVar25 = rglString::char_p(prVar35);
        rgl_snprintf(local_448,0x400,"<ip=%d>%s</>",(ulong)pMStack_107e0 & 0xffffffff,uVar25);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x90c:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)0x9) {
        pcVar33 = (char *)rglString::char_p((rglString *)
                                            (cur_game + (long)pMStack_107e0 * 0x98 + 0x1e0));
        rgl_snprintf(local_448,0x400,pcVar33);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),local_448);
      }
    }
    break;
  case 0x910:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)(&DAT_03127130 + (long)pMStack_107e0 * 0x103c8));
      }
    }
    break;
  case 0x911:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&DAT_040f3348);
    }
    break;
  case 0x912:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&DAT_040f3180);
    }
    break;
  case 0x913:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&DAT_03117e78);
    }
    break;
  case 0x915:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      rglString::get_url_encoded((bool *)&uStack_10448);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x91a:
    iVar19 = -1;
    pMVar56 = cur_mission + 0xcc7c;
    iVar20 = 0;
    do {
      if (0 < *(int *)pMVar56) {
        iVar19 = iVar20;
      }
      iVar20 = iVar20 + 1;
      pMVar56 = pMVar56 + 0x18;
    } while (iVar20 != 8);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x91f:
    fVar78 = ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd50)] -
                     *(long *)(cur_mission + 0xcd58)) / 100000.0) * 1000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x920:
    fVar78 = ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd60)] -
                     *(long *)(cur_mission + 0xcd68)) / 100000.0) * 1000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x921:
    fVar78 = ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd70)] -
                     *(long *)(cur_mission + 0xcd78)) / 100000.0) * 1000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x924:
    fVar78 = (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd50)] -
                    *(long *)(cur_mission + 0xcd58)) / 100000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x925:
    fVar78 = (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd60)] -
                    *(long *)(cur_mission + 0xcd68)) / 100000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x926:
    fVar78 = (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd70)] -
                    *(long *)(cur_mission + 0xcd78)) / 100000.0;
    fVar77 = floorf(fVar78);
    uStack_10848 = (rglQuad *)(long)fVar77;
    if (0.5 < fVar78 - fVar77) {
      uStack_10848 = (rglQuad *)((Mission *)(long)fVar77 + 1);
    }
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x929:
    *(undefined8 *)(cur_mission + 0xcd58) = (&rgl_cur_msec)[*(int *)(cur_mission + 0xcd50)];
    break;
  case 0x92a:
    *(undefined8 *)(cur_mission + 0xcd68) = (&rgl_cur_msec)[*(int *)(cur_mission + 0xcd60)];
    break;
  case 0x92b:
    *(undefined8 *)(cur_mission + 0xcd78) = (&rgl_cur_msec)[*(int *)(cur_mission + 0xcd70)];
    break;
  case 0x92d:
    if (cur_mission != (Mission *)0x0) {
      cur_mission[0xc864] = (Mission)(pMStack_107e8 != (Mission *)0x0);
    }
    break;
  case 0x92e:
    iVar19 = Mission::compute_normalized_count(cur_mission,1);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x92f:
    iVar19 = Mission::compute_normalized_count(cur_mission,0);
    uStack_10848 = (rglQuad *)(long)iVar19;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x930:
    uStack_10848 = (rglQuad *)0x0;
    set_param(this,param_1,&uStack_10848);
    break;
  case 0x931:
    if (*(int *)(cur_mission + 0xcc70) == 1) {
      iVar19 = Mission::compute_normalized_count(cur_mission,1);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else if (*(int *)(cur_mission + 0xcc70) == 0) {
      iVar19 = Mission::compute_normalized_count(cur_mission,0);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else if (cur_meta_mission._312_4_ == 0) {
      iVar19 = Mission::compute_normalized_count(cur_mission,1);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      iVar19 = Mission::compute_normalized_count(cur_mission,0);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x932:
    if (*(int *)(cur_mission + 0xcc70) == 1) {
      iVar19 = Mission::compute_normalized_count(cur_mission,0);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else if (*(int *)(cur_mission + 0xcc70) == 0) {
      iVar19 = Mission::compute_normalized_count(cur_mission,1);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else if (cur_meta_mission._312_4_ == 0) {
      iVar19 = Mission::compute_normalized_count(cur_mission,0);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      iVar19 = Mission::compute_normalized_count(cur_mission,1);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x933:
    if (pMStack_107e0 < (Mission *)0x8) {
      iVar19 = Mission::compute_normalized_count(cur_mission,(int)pMStack_107e0._0_4_);
      uStack_10848 = (rglQuad *)(long)iVar19;
      set_param(this,param_1,&uStack_10848);
    }
    else {
      uStack_10848 = (rglQuad *)0x0;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0x934:
    if (((int)pMStack_107e8._0_4_ < 0) || (num_game_postfx_params <= (int)pMStack_107e8._0_4_)) {
      rgl_snprintf(local_448,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Postfx_param ID: %d",
                   (ulong)current_opcode,(ulong)pMStack_107e8 & 0xffffffff);
      FUN_01029770(local_448);
    }
    else {
      change_selected_postfx((rglPostFX_params *)((long)pMStack_107e8 * 0xd0 + game_postfx_params));
    }
    break;
  case 0x935:
    if ((cur_mission != (Mission *)0x0) && (*(long *)(cur_mission + 0xd800) != 0)) {
      rglString::rglString((rglString *)&uStack_10448,"river_mud");
      prVar36 = (rglMaterial *)
                rglResource_manager::get_material
                          ((rglResource_manager *)rgl_rm,(rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
      if (rgl_rm._1424_8_ == 0) {
        rglString::rglString((rglString *)&uStack_10448,"default");
        rgl_rm._1424_8_ =
             rglResource_manager::get_material
                       ((rglResource_manager *)rgl_rm,(rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
      if (prVar36 != (rglMaterial *)rgl_rm._1424_8_) {
        rglMesh::set_material(*(rglMesh **)(cur_mission + 0xd800),prVar36);
        break;
      }
    }
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,"\nWarning: Could not change river material!\n");
    break;
  case 0x936:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (-1 < (long)puStack_107d8) {
          Game::setup_slot_troop_overlay
                    (cur_game,(Troop *)((long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8)
                                       ),
                     (rglVec2 *)(basic_game + (long)pMStack_107e0 * 0x40 + 0xcf0),(int)puStack_107d8
                    );
        }
      }
    }
    break;
  case 0x937:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x1a4) = (int)pMStack_107e8;
    }
    cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      *(int *)(cur_game + 0x1a0) = (int)pMStack_107e0;
    }
    break;
  case 0x938:
    if (cur_mission != (Mission *)0x0) {
      fVar78 = (float)(int)basic_game._2056_4_;
      *(float *)(cur_game + 0x1b4) = (float)(long)pMStack_107e0 / fVar78;
      *(float *)(pGVar54 + 0x1b0) = (float)(long)pMStack_107e8 / fVar78;
      *(float *)(pGVar54 + 0x1b8) = (float)(long)puStack_107d8 / fVar78;
      lVar26 = *(long *)pMVar56;
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x148) - (long)*(undefined8 **)(lVar26 + 0x140) >> 3 != 0) {
          piVar31 = (int *)**(undefined8 **)(lVar26 + 0x140);
          if (*piVar31 == 2) {
            bVar76 = rgl_HLSL_mode == 0;
            uVar25 = *(undefined8 *)(pGVar54 + 0x1b0);
            *(undefined8 *)(piVar31 + 3) = *(undefined8 *)(pGVar54 + 0x1b8);
            *(undefined8 *)(piVar31 + 1) = uVar25;
            if (bVar76) {
              fVar78 = sqrtf((float)(long)pMStack_107e8 / fVar78);
              piVar31[1] = (int)fVar78;
              fVar78 = sqrtf((float)piVar31[2]);
              piVar31[2] = (int)fVar78;
              fVar78 = sqrtf((float)piVar31[3]);
              piVar31[3] = (int)fVar78;
            }
            *(undefined8 *)(piVar31 + 5) = *(undefined8 *)(piVar31 + 1);
            *(undefined8 *)(piVar31 + 7) = *(undefined8 *)(piVar31 + 3);
          }
        }
      }
    }
    break;
  case 0x939:
    if (cur_mission != (Mission *)0x0) {
      fVar78 = (float)(int)basic_game._2056_4_;
      *(float *)(cur_game + 0x1c4) = (float)(long)pMStack_107e0 / fVar78;
      *(float *)(pGVar54 + 0x1c0) = (float)(long)pMStack_107e8 / fVar78;
      *(float *)(pGVar54 + 0x1c8) = (float)(long)puStack_107d8 / fVar78;
      if (*(long *)pMVar56 != 0) {
        if ((rgl_HLSL_mode == 0) && (module_ini_options._572_4_ != 0)) {
          fVar78 = sqrtf((float)(long)pMStack_107e8 / fVar78);
          pGVar14 = cur_game;
          *(float *)(pGVar54 + 0x1c0) = fVar78;
          fVar78 = sqrtf(*(float *)(pGVar14 + 0x1c4));
          *(float *)(pGVar14 + 0x1c4) = fVar78;
          pGVar14 = cur_game;
          fVar78 = sqrtf(*(float *)(cur_game + 0x1c8));
          pGVar54 = cur_game;
          pMVar56 = cur_mission;
          *(float *)(pGVar14 + 0x1c8) = fVar78;
        }
        lVar26 = *(long *)pMVar56;
        uVar25 = *(undefined8 *)(pGVar54 + 0x1c8);
        *(undefined8 *)(lVar26 + 0xa0) = *(undefined8 *)(pGVar54 + 0x1c0);
        *(undefined4 *)(lVar26 + 0xbc) = 0x3f800000;
        *(undefined8 *)(lVar26 + 0xa8) = uVar25;
        *(undefined4 *)(lVar26 + 0xac) = 0x3f800000;
      }
    }
    break;
  case 0x93a:
    if (cur_mission != (Mission *)0x0) {
      fVar78 = (float)(int)basic_game._2056_4_;
      *(float *)(cur_game + 0x1d4) = (float)(long)pMStack_107e0 / fVar78;
      *(float *)(pGVar54 + 0x1d0) = (float)(long)pMStack_107e8 / fVar78;
      *(float *)(pGVar54 + 0x1d8) = (float)(long)puStack_107d8 / fVar78;
      if (*(long *)pMVar56 != 0) {
        if ((rgl_HLSL_mode == 0) && (module_ini_options._572_4_ != 0)) {
          fVar78 = sqrtf((float)(long)pMStack_107e8 / fVar78);
          pGVar14 = cur_game;
          *(float *)(pGVar54 + 0x1d0) = fVar78;
          fVar78 = sqrtf(*(float *)(pGVar14 + 0x1d4));
          *(float *)(pGVar14 + 0x1d4) = fVar78;
          pGVar14 = cur_game;
          fVar78 = sqrtf(*(float *)(cur_game + 0x1d8));
          pGVar54 = cur_game;
          pMVar56 = cur_mission;
          *(float *)(pGVar14 + 0x1d8) = fVar78;
        }
        lVar26 = *(long *)pMVar56;
        *(undefined4 *)(lVar26 + 0xac) = 0x3f800000;
        uVar25 = *(undefined8 *)(pGVar54 + 0x1d8);
        *(undefined8 *)(lVar26 + 0xb0) = *(undefined8 *)(pGVar54 + 0x1d0);
        *(undefined8 *)(lVar26 + 0xb8) = uVar25;
        *(undefined4 *)(lVar26 + 0xbc) = 0x3f800000;
      }
    }
    break;
  case 0x93b:
    if (rgl_shadow_map != 0) {
      if (*(long *)(rgl_shadow_map + 0x170) != 0) {
        *(undefined4 *)(*(long *)(rgl_shadow_map + 0x170) + 0x110) = 0xffffffff;
      }
    }
    break;
  case 0x93c:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar26 = *(long *)cur_mission;
        if (lVar26 != 0) {
          for (lVar40 = 0; lVar40 != *(long *)(lVar26 + 0x148) - *(long *)(lVar26 + 0x140) >> 3;
              lVar40 = lVar40 + 1) {
            piVar31 = *(int **)(*(long *)(lVar26 + 0x140) + lVar40 * 8);
            if ((*piVar31 == 2) && ((*(byte *)(piVar31 + 0x1b) & 1) == 0)) goto LAB_010345cb;
          }
          piVar31 = (int *)0x0;
LAB_010345cb:
          uVar25 = *(undefined8 *)(piVar31 + 1);
          lVar26 = (long)pMStack_107e8 * 0x40;
          *(undefined8 *)(basic_game + lVar26 + 0xcf8) = *(undefined8 *)(piVar31 + 3);
          iVar19 = rgl_HLSL_mode;
          *(undefined8 *)(basic_game + lVar26 + 0xcf0) = uVar25;
          if (iVar19 == 0) {
            *(float *)(basic_game + lVar26 + 0xcf0) =
                 *(float *)(basic_game + lVar26 + 0xcf0) * *(float *)(basic_game + lVar26 + 0xcf0);
            *(float *)(basic_game + lVar26 + 0xcf4) =
                 *(float *)(basic_game + lVar26 + 0xcf4) * *(float *)(basic_game + lVar26 + 0xcf4);
            *(float *)(basic_game + lVar26 + 0xcf8) =
                 *(float *)(basic_game + lVar26 + 0xcf8) * *(float *)(basic_game + lVar26 + 0xcf8);
          }
        }
      }
    }
    break;
  case 0x93d:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar26 = *(long *)cur_mission;
        if (lVar26 != 0) {
          uVar25 = *(undefined8 *)(lVar26 + 0xa8);
          lVar40 = (long)pMStack_107e8 * 0x40;
          bVar76 = rgl_HLSL_mode == 0;
          *(undefined8 *)(basic_game + lVar40 + 0xcf0) = *(undefined8 *)(lVar26 + 0xa0);
          *(undefined8 *)(basic_game + lVar40 + 0xcf8) = uVar25;
          if (bVar76) {
            *(float *)(basic_game + lVar40 + 0xcf0) =
                 *(float *)(basic_game + lVar40 + 0xcf0) * *(float *)(basic_game + lVar40 + 0xcf0);
            *(float *)(basic_game + lVar40 + 0xcf4) =
                 *(float *)(basic_game + lVar40 + 0xcf4) * *(float *)(basic_game + lVar40 + 0xcf4);
            *(float *)(basic_game + lVar40 + 0xcf8) =
                 *(float *)(basic_game + lVar40 + 0xcf8) * *(float *)(basic_game + lVar40 + 0xcf8);
          }
        }
      }
    }
    break;
  case 0x93e:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (cur_mission != (Mission *)0x0) {
        lVar26 = *(long *)cur_mission;
        if (lVar26 != 0) {
          uVar25 = *(undefined8 *)(lVar26 + 0xb8);
          lVar40 = (long)pMStack_107e8 * 0x40;
          bVar76 = rgl_HLSL_mode == 0;
          *(undefined8 *)(basic_game + lVar40 + 0xcf0) = *(undefined8 *)(lVar26 + 0xb0);
          *(undefined8 *)(basic_game + lVar40 + 0xcf8) = uVar25;
          if (bVar76) {
            *(float *)(basic_game + lVar40 + 0xcf0) =
                 *(float *)(basic_game + lVar40 + 0xcf0) * *(float *)(basic_game + lVar40 + 0xcf0);
            *(float *)(basic_game + lVar40 + 0xcf4) =
                 *(float *)(basic_game + lVar40 + 0xcf4) * *(float *)(basic_game + lVar40 + 0xcf4);
            *(float *)(basic_game + lVar40 + 0xcf8) =
                 *(float *)(basic_game + lVar40 + 0xcf8) * *(float *)(basic_game + lVar40 + 0xcf8);
          }
        }
      }
    }
    break;
  case 0x942:
    if (rgl_HLSL_mode != 0) {
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      rglString::replace_spaces_with_underscores((rglString *)&uStack_10448);
      pMVar56 = pMStack_107e0;
      rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      uVar25 = rglString::char_p((rglString *)&uStack_10448);
      FUN_009dd868((string *)apppppppuStack_104e8,uVar25);
      puVar37 = (undefined4 *)
                std::
                map<std::__cxx11::string,int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                ::operator[]((map<std::__cxx11::string,int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                              *)(rgl_renderer + 0xc900),(string *)apppppppuStack_104e8);
      *puVar37 = (int)pMVar56;
      if ((undefined8 ********)apppppppuStack_104e8[0] != apppppppuStack_104e8 + 2) {
        ::operator_delete(apppppppuStack_104e8[0]);
      }
      rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x943:
    if (rgl_HLSL_mode != 0) {
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      rglString::replace_spaces_with_underscores((rglString *)&uStack_10448);
      fVar78 = (float)(int)pMStack_107e0._0_4_;
      fVar77 = (float)(int)basic_game._2056_4_;
      rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      uVar25 = rglString::char_p((rglString *)&uStack_10448);
      FUN_009dd868((string *)apppppppuStack_104e8,uVar25);
      pfVar75 = (float *)std::
                         map<std::__cxx11::string,float,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
                         ::operator[]((map<std::__cxx11::string,float,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
                                       *)(rgl_renderer + 0xc930),(string *)apppppppuStack_104e8);
      *pfVar75 = fVar78 / fVar77;
      if ((undefined8 ********)apppppppuStack_104e8[0] != apppppppuStack_104e8 + 2) {
        ::operator_delete(apppppppuStack_104e8[0]);
      }
      rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x944:
    if (rgl_HLSL_mode != 0) {
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      rglString::replace_spaces_with_underscores((rglString *)&uStack_10448);
      fVar78 = (float)(int)basic_game._2056_4_;
      fVar77 = (float)(long)pMStack_107e0;
      fVar80 = (float)(long)puStack_107d8;
      fVar81 = (float)(long)uStack_107d0;
      fVar82 = (float)(long)uStack_107c8;
      rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      uVar25 = rglString::char_p((rglString *)&uStack_10448);
      FUN_009dd868((string *)apppppppuStack_104e8,uVar25);
      pfVar75 = (float *)std::
                         map<std::__cxx11::string,rglVec3,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
                         ::operator[]((map<std::__cxx11::string,rglVec3,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
                                       *)(rgl_renderer + 0xc960),(string *)apppppppuStack_104e8);
      *pfVar75 = fVar77 / fVar78;
      pfVar75[1] = fVar80 / fVar78;
      pfVar75[2] = fVar81 / fVar78;
      pfVar75[3] = fVar82 / fVar78;
      if ((undefined8 ********)apppppppuStack_104e8[0] != apppppppuStack_104e8 + 2) {
        ::operator_delete(apppppppuStack_104e8[0]);
      }
      rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0x945:
    if (rgl_HLSL_mode != 0) {
      String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
      rglString::replace_spaces_with_underscores((rglString *)&uStack_10448);
      fVar78 = 1.0 / (float)(int)basic_game._2056_4_;
      fVar77 = (float)(long)uStack_107d0;
      fVar80 = (float)(long)puStack_107d8;
      fVar81 = (float)(long)pMStack_107e0;
      fVar82 = (float)(long)uStack_107c8;
      rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      uVar25 = rglString::char_p((rglString *)&uStack_10448);
      FUN_009dd868((string *)apppppppuStack_104e8,uVar25);
      pfVar75 = (float *)std::
                         map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
                         ::operator[]((map<std::__cxx11::string,rglMatrix_frame,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
                                       *)(rgl_renderer + 0xc990),(string *)apppppppuStack_104e8);
      pfVar75[3] = 0.0;
      *pfVar75 = fVar81 * fVar78;
      pfVar75[7] = 0.0;
      pfVar75[0xb] = 0.0;
      pfVar75[1] = fVar80 * fVar78;
      pfVar75[0xf] = 1.0;
      pfVar75[2] = fVar77 * fVar78;
      pfVar75[4] = fVar82 * fVar78;
      pfVar75[5] = (float)CONCAT44(iStack_107bc,iStack_107c0) * fVar78;
      pfVar75[6] = (float)CONCAT44(uStack_107b4,iStack_107b8) * fVar78;
      pfVar75[8] = (float)lStack_107b0 * fVar78;
      pfVar75[9] = (float)lStack_107a8 * fVar78;
      pfVar75[10] = (float)lStack_107a0 * fVar78;
      pfVar75[0xc] = (float)lStack_10798 * fVar78;
      pfVar75[0xd] = (float)lStack_10790 * fVar78;
      pfVar75[0xe] = (float)lStack_10788 * fVar78;
      if ((undefined8 ********)apppppppuStack_104e8[0] != apppppppuStack_104e8 + 2) {
        ::operator_delete(apppppppuStack_104e8[0]);
      }
      rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xa14:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
          (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
        lVar26 = DAT_040f40b0;
        if (DAT_040f40b0 == DAT_040f40b8) {
          lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
        }
        if (*(int *)(lVar26 + -4) == 6) {
          lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                   >> 3;
          if (lVar26 != 0) {
            iVar19 = (int)lVar26 + -1;
            if (-1 < iVar19) {
              plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
              lVar26 = *plVar42;
              iVar20 = *(int *)(lVar26 + 0x10);
              while (pMStack_107e8 != (Mission *)(long)iVar20) {
                iVar19 = iVar19 + -1;
                if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                lVar26 = plVar42[-1];
                plVar42 = plVar42 + -1;
                iVar20 = *(int *)(lVar26 + 0x10);
              }
              if (*(long *)(lVar26 + 0x110) - (long)*(long **)(lVar26 + 0x108) >> 3 != 0) {
                lVar26 = **(long **)(lVar26 + 0x108);
                pppppppuStack_108c0._0_4_ = 0.0;
                uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0);
                *(undefined4 *)(lVar26 + 0xc) = 0;
                prVar73 = (rglMesh_lod *)(lVar26 + 0x48);
                while( true ) {
                  if (*(int *)(lVar26 + 0xc0) <= (int)pppppppuStack_108c0._0_4_) break;
                  rglMesh_lod::deform_to_time(prVar73,(float *)&uStack_10848);
                  pppppppuStack_108c0._0_4_ = (float)((int)pppppppuStack_108c0._0_4_ + 1);
                  prVar73 = prVar73 + 0x18;
                }
              }
            }
          }
          break;
        }
      }
      lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x110) - (long)*(long **)(lVar26 + 0x108) >> 3 != 0) {
          lVar26 = **(long **)(lVar26 + 0x108);
          uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(float)(long)pMStack_107e0);
          *(undefined4 *)(lVar26 + 0xc) = 0;
          if (0 < *(int *)(lVar26 + 0xc0)) {
            pppppppuStack_108c0._0_4_ = 0.0;
            prVar73 = (rglMesh_lod *)(lVar26 + 0x48);
            do {
              rglMesh_lod::deform_to_time(prVar73,(float *)&uStack_10848);
              pppppppuStack_108c0._0_4_ = (float)((int)pppppppuStack_108c0._0_4_ + 1);
              prVar73 = prVar73 + 0x18;
            } while ((int)pppppppuStack_108c0._0_4_ < *(int *)(lVar26 + 0xc0));
          }
        }
      }
    }
    break;
  case 0xa15:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
          (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
        lVar26 = DAT_040f40b0;
        if (DAT_040f40b0 == DAT_040f40b8) {
          lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
        }
        if (*(int *)(lVar26 + -4) == 6) {
          lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                   >> 3;
          if (lVar26 != 0) {
            iVar19 = (int)lVar26 + -1;
            if (-1 < iVar19) {
              plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
              lVar26 = *plVar42;
              iVar20 = *(int *)(lVar26 + 0x10);
              while ((Mission *)(long)iVar20 != pMStack_107e8) {
                iVar19 = iVar19 + -1;
                if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                lVar26 = plVar42[-1];
                plVar42 = plVar42 + -1;
                iVar20 = *(int *)(lVar26 + 0x10);
              }
              if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
                rglMeta_mesh::start_deform_animation
                          ((int)**(undefined8 **)(lVar26 + 0x108),(float)(long)pMStack_107e0,
                           (float)(long)puStack_107d8,(float)(long)uStack_107d0 * 0.001);
              }
            }
          }
          break;
        }
      }
      lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
          rglMeta_mesh::start_deform_animation
                    ((int)**(undefined8 **)(lVar26 + 0x108),(float)(long)pMStack_107e0,
                     (float)(long)puStack_107d8,(float)(long)uStack_107d0 * 0.001);
        }
      }
    }
    break;
  case 0xa16:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
          (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
        lVar26 = DAT_040f40b0;
        if (DAT_040f40b0 == DAT_040f40b8) {
          lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
        }
        if (*(int *)(lVar26 + -4) == 6) {
          lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                   >> 3;
          if ((lVar26 != 0) && (iVar19 = (int)lVar26 + -1, -1 < iVar19)) {
            plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
            lVar26 = *plVar42;
            iVar20 = *(int *)(lVar26 + 0x10);
            while (pMStack_107e8 != (Mission *)(long)iVar20) {
              iVar19 = iVar19 + -1;
              if (iVar19 == -1) goto LAB_01053e71;
              lVar26 = plVar42[-1];
              plVar42 = plVar42 + -1;
              iVar20 = *(int *)(lVar26 + 0x10);
            }
            if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
              rglMeta_mesh::start_deform_animation
                        ((int)**(undefined8 **)(lVar26 + 0x108),(float)(long)pMStack_107e0,
                         (float)(long)puStack_107d8,(float)(long)uStack_107d0 * 0.001);
            }
          }
LAB_01053e71:
          lVar26 = *(long *)(basic_game._31976_8_ + 0x100) - *(long *)(basic_game._31976_8_ + 0xf8)
                   >> 3;
          if (lVar26 != 0) {
            iVar19 = (int)lVar26 + -1;
            if (-1 < iVar19) {
              plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xf8) + (long)iVar19 * 8);
              lVar26 = *plVar42;
              iVar20 = *(int *)(lVar26 + 0x10);
              while ((Mission *)(long)iVar20 != pMStack_107e8) {
                iVar19 = iVar19 + -1;
                if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                lVar26 = plVar42[-1];
                plVar42 = plVar42 + -1;
                iVar20 = *(int *)(lVar26 + 0x10);
              }
              if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
                rglMeta_mesh::start_deform_animation
                          ((int)**(undefined8 **)(lVar26 + 0x108),(float)(long)pMStack_107e0,
                           (float)(long)puStack_107d8,(float)(long)uStack_107d0 * 0.001);
              }
            }
          }
          break;
        }
      }
      lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
          rglMeta_mesh::start_deform_animation
                    ((int)**(undefined8 **)(lVar26 + 0x108),(float)(long)pMStack_107e0,
                     (float)(long)puStack_107d8,(float)(long)uStack_107d0 * 0.001);
        }
      }
    }
    break;
  case 0xa19:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
          (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
        lVar26 = DAT_040f40b0;
        if (DAT_040f40b0 == DAT_040f40b8) {
          lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
        }
        if (*(int *)(lVar26 + -4) == 6) {
          lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                   >> 3;
          if (lVar26 != 0) {
            iVar19 = (int)lVar26 + -1;
            if (-1 < iVar19) {
              plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
              lVar26 = *plVar42;
              iVar20 = *(int *)(lVar26 + 0x10);
              while (pMStack_107e8 != (Mission *)(long)iVar20) {
                iVar19 = iVar19 + -1;
                if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                lVar26 = plVar42[-1];
                plVar42 = plVar42 + -1;
                iVar20 = *(int *)(lVar26 + 0x10);
              }
              if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
                fVar78 = (float)rglMeta_mesh::get_current_deform_animation_progress
                                          ((rglMeta_mesh *)**(undefined8 **)(lVar26 + 0x108));
                uStack_10848 = (rglQuad *)(long)(int)(fVar78 * 100.0);
                set_param(this,param_1,&uStack_10848);
              }
            }
          }
          break;
        }
      }
      lVar26 = *(long *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x268);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x110) - (long)*(undefined8 **)(lVar26 + 0x108) >> 3 != 0) {
          fVar78 = (float)rglMeta_mesh::get_current_deform_animation_progress
                                    ((rglMeta_mesh *)**(undefined8 **)(lVar26 + 0x108));
          uStack_10848 = (rglQuad *)(long)(int)(fVar78 * 100.0);
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0xa1a:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de64d(&uStack_10848);
    if (cVar17 != '\0') {
      if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
          (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
        lVar26 = DAT_040f40b0;
        if (DAT_040f40b0 == DAT_040f40b8) {
          lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
        }
        if (*(int *)(lVar26 + -4) == 6) {
          lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                   >> 3;
          if (lVar26 != 0) {
            iVar19 = (int)lVar26 + -1;
            if (-1 < iVar19) {
              plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
              lVar26 = *plVar42;
              iVar20 = *(int *)(lVar26 + 0x10);
              while (pMStack_107e8 != (Mission *)(long)iVar20) {
                iVar19 = iVar19 + -1;
                if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                lVar26 = plVar42[-1];
                plVar42 = plVar42 + -1;
                iVar20 = *(int *)(lVar26 + 0x10);
              }
              if (*(long *)(lVar26 + 0x110) - *(long *)(lVar26 + 0x108) >> 3 != 0) {
                fVar78 = (float)rglMeta_mesh::get_current_deform_animation_frame();
                fVar77 = floorf(fVar78);
                iVar19 = (int)fVar77;
                if (0.5 < fVar78 - fVar77) {
                  iVar19 = (int)fVar77 + 1;
                }
                uStack_10848 = (rglQuad *)(long)iVar19;
                set_param(this,param_1,&uStack_10848);
              }
            }
          }
          break;
        }
      }
      lVar26 = *(long *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                  ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x268);
      if (lVar26 != 0) {
        if (*(long *)(lVar26 + 0x110) - *(long *)(lVar26 + 0x108) >> 3 != 0) {
          fVar78 = (float)rglMeta_mesh::get_current_deform_animation_frame();
          fVar77 = floorf(fVar78);
          iVar19 = (int)fVar77;
          if (0.5 < fVar78 - fVar77) {
            iVar19 = (int)fVar77 + 1;
          }
          uStack_10848 = (rglQuad *)(long)iVar19;
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0xa1b:
    uStack_10858 = (rglMesh *)CONCAT44(uStack_10858._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de64d(&uStack_10858);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)puStack_107d8);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[2]);
      if (cVar17 != '\0') {
        if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
            (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
          lVar26 = DAT_040f40b0;
          if (DAT_040f40b0 == DAT_040f40b8) {
            lVar26 = *(long *)(DAT_040f40c8 + -8) + 0x200;
          }
          if (*(int *)(lVar26 + -4) == 6) {
            lVar26 = *(long *)(basic_game._31976_8_ + 0xe8) - *(long *)(basic_game._31976_8_ + 0xe0)
                     >> 3;
            if (lVar26 != 0) {
              iVar19 = (int)lVar26 + -1;
              if (-1 < iVar19) {
                plVar42 = (long *)(*(long *)(basic_game._31976_8_ + 0xe0) + (long)iVar19 * 8);
                lVar26 = *plVar42;
                iVar20 = *(int *)(lVar26 + 0x10);
                while ((Mission *)(long)iVar20 != pMStack_107e8) {
                  iVar19 = iVar19 + -1;
                  if (iVar19 == -1) goto switchD_0103c9d2_caseD_0;
                  lVar26 = plVar42[-1];
                  plVar42 = plVar42 + -1;
                  iVar20 = *(int *)(lVar26 + 0x10);
                }
                if (*(long *)(lVar26 + 0x110) - *(long *)(lVar26 + 0x108) >> 3 != 0) {
                  uStack_10848 = (rglQuad *)((ulong)uStack_10848._1_7_ << 8);
                  String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
                  Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
                  rglString::~rglString((rglString *)&uStack_10448);
                  rglString::replace_spaces_with_underscores((rglString *)apppppppuStack_104e8);
                  prVar36 = (rglMaterial *)
                            rglResource_manager::get_material
                                      ((rglResource_manager *)rgl_rm,
                                       (rglString *)apppppppuStack_104e8);
                  if ((long)pMStack_107e0 < 0) {
                    rglMeta_mesh::set_material
                              ((rglMeta_mesh *)**(undefined8 **)(lVar26 + 0x108),prVar36);
                  }
                  else {
                    plVar42 = *(long **)(lVar26 + 0x108);
                    for (iVar19 = 0; lVar40 = *plVar42, iVar19 < *(int *)(lVar40 + 0xc0);
                        iVar19 = iVar19 + 1) {
                      lVar27 = (long)iVar19 * 0x18;
                      if (pMStack_107e0 <
                          (Mission *)
                          (*(long *)(lVar40 + 0x50 + lVar27) - *(long *)(lVar40 + 0x48 + lVar27) >>
                          3)) {
                        rglMesh::set_material
                                  (*(rglMesh **)
                                    (*(long *)(lVar40 + 0x48 + lVar27) + (long)pMStack_107e0 * 8),
                                   prVar36);
                        plVar42 = *(long **)(lVar26 + 0x108);
                      }
                    }
                  }
                  rglString::~rglString((rglString *)apppppppuStack_104e8);
                }
              }
            }
            break;
          }
        }
        lVar26 = *(long *)((ulong)((uint)pMStack_107e8 & 0xf) * 0x2b8 +
                           *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                    ((ulong)pMStack_107e8 >> 4 & 0xfffffff) * 8) + 0x268);
        if (lVar26 != 0) {
          if (*(long *)(lVar26 + 0x110) - *(long *)(lVar26 + 0x108) >> 3 != 0) {
            uStack_10848 = (rglQuad *)((ulong)uStack_10848._1_7_ << 8);
            String_manager::get_string((int)(rglString *)&uStack_10448,0x40f3ea0);
            Basic_game::process_text((rglString *)apppppppuStack_104e8,(bool *)basic_game);
            rglString::~rglString((rglString *)&uStack_10448);
            rglString::replace_spaces_with_underscores((rglString *)apppppppuStack_104e8);
            prVar36 = (rglMaterial *)
                      rglResource_manager::get_material
                                ((rglResource_manager *)rgl_rm,(rglString *)apppppppuStack_104e8);
            if ((long)pMStack_107e0 < 0) {
              rglMeta_mesh::set_material((rglMeta_mesh *)**(undefined8 **)(lVar26 + 0x108),prVar36);
            }
            else {
              plVar42 = *(long **)(lVar26 + 0x108);
              for (iVar19 = 0; lVar40 = *plVar42, iVar19 < *(int *)(lVar40 + 0xc0);
                  iVar19 = iVar19 + 1) {
                lVar27 = (long)iVar19 * 0x18;
                if (pMStack_107e0 <
                    (Mission *)
                    (*(long *)(lVar40 + 0x50 + lVar27) - *(long *)(lVar40 + 0x48 + lVar27) >> 3)) {
                  rglMesh::set_material
                            (*(rglMesh **)
                              (*(long *)(lVar40 + 0x48 + lVar27) + (long)pMStack_107e0 * 8),prVar36)
                  ;
                  plVar42 = *(long **)(lVar26 + 0x108);
                }
              }
            }
            rglString::~rglString((rglString *)apppppppuStack_104e8);
          }
        }
      }
    }
    break;
  case 0xa50:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)*(int *)((ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(cur_mission + 0x28) +
                                             ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8) + 0x9000);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa51:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    if (cVar17 != '\0') {
      if (-1 < (long)puStack_107d8) {
        lVar26 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) +
                          ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8);
        if ((long)puStack_107d8 < (long)*(int *)(lVar26 + 0x9000)) {
          uVar74 = *(uint *)(lVar26 + 0x8c94 + (long)puStack_107d8 * 0x38);
          uStack_10848 = (rglQuad *)(long)(int)uVar74;
          if (((int)uVar74 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar74)) {
            uStack_10848 = (rglQuad *)0xffffffffffffffff;
          }
          else if (*(int *)((ulong)(uVar74 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar74 >> 4) * 8) + 8)
                   == 0) {
            uStack_10848 = (rglQuad *)0xffffffffffffffff;
          }
          set_param(this,param_1,&uStack_10848);
        }
      }
    }
    break;
  case 0xa6e:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)((float)(int)basic_game._2056_4_ *
                           *(float *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcec));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa6f:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcc0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa70:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcd4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa71:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xce0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa72:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xce4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa73:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xce8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa74:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcd0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa75:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa76:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcd8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa77:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcdc);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa78:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf4);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa79:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xce8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7a:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (long)((float)(int)basic_game._2056_4_ *
                           (float)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcdc) * 0.01)
      ;
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7b:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      fVar78 = 1.0;
      iVar19 = *(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf0);
      if (iVar19 != 0) {
        fVar78 = (float)iVar19 * 0.01;
      }
      uStack_10848 = (rglQuad *)(long)(fVar78 * (float)(int)basic_game._2056_4_);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7c:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcdc);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7d:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcd8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7e:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xce0);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa7f:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(long)*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xd04);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa80:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)*(byte *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa81:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)(*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf8) >> 8 & 3);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa82:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)*(byte *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcfc);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa83:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)
                     (ulong)(*(int *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcfc) >> 8 & 3);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa84:
    cVar17 = FUN_009de007((ulong)pMStack_107e0 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)(ulong)*(byte *)((long)pMStack_107e0 * 0xd28 + item_kinds + 0xcf8);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xa85:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = ((ulong)pMStack_107e0 & *(ulong *)((long)pMStack_107e8 * 0xd28 + item_kinds + 0xcb0))
             != 0;
    goto LAB_0102b4be;
  case 0xa86:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = ((ulong)pMStack_107e0 & *(ulong *)((long)pMStack_107e8 * 0xd28 + item_kinds + 0xcb8))
             != 0;
    goto LAB_0102b4be;
  case 0xa87:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 == '\0') break;
    bVar63 = (*(ulong *)((long)pMStack_107e8 * 0xd28 + item_kinds + 0xcc8) &
             (long)*(int *)(&_rgl_two_to_the_power_table + (int)pMStack_107e0._0_4_)) != 0;
LAB_0102b4be:
    if ((int)uVar4 < 0) goto LAB_0102b485;
    goto LAB_0102b488;
  case 0xa88:
    cVar17 = FUN_009de007((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de076((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)pMStack_107e8 * 0xd28 + item_kinds;
        iVar19 = *(int *)(lVar26 + 0x208);
        if (iVar19 != 0) {
          if (iVar19 < 1) goto LAB_0103118a;
          if ((int)pMStack_107e0 != *(int *)(lVar26 + 0x1c8)) {
            piVar31 = (int *)(lVar26 + 0x1cc);
            do {
              if (piVar31 == (int *)(lVar26 + (ulong)(iVar19 - 1) * 4 + 0x1cc)) goto LAB_0103118a;
              iVar20 = *piVar31;
              piVar31 = piVar31 + 1;
            } while ((int)pMStack_107e0 != iVar20);
          }
        }
      }
    }
    break;
  case 0xa9d:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de378(&uStack_10848);
      if (cVar17 != '\0') {
        FUN_009de21a((rglString *)&uStack_10448,&DAT_03127268 + (long)pMStack_107e0 * 0x103c8);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0xa9e:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e8._0_4_);
    cVar17 = FUN_009de378(&uStack_10848);
    if (cVar17 != '\0') {
      cVar17 = FUN_01029b40((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        lVar26 = (long)pMStack_107e8 * 0x103c8;
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        FUN_009dd53a((rglString *)&uStack_10448,&DAT_03127268 + lVar26);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0xa9f:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de5b2(&uStack_10848);
    lVar26 = DAT_0215a698;
    if (cVar17 != '\0') {
      lVar40 = (ulong)((uint)pMStack_107e0 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + ((ulong)pMStack_107e0 >> 4 & 0xfffffff) * 8
                        );
      iVar19 = *(int *)(lVar40 + 0x30);
      lVar27 = (long)*(int *)(lVar40 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
      DAT_0215a688 = 0;
      if (-1 < iVar19) {
        DAT_0215a688 = iVar19;
        if (DAT_0215a6b0 <= iVar19) {
          DAT_0215a688 = DAT_0215a6b0 + -1;
        }
      }
      if (*(int *)(lVar40 + 0x2e0) == -1) {
        uVar39 = *(ulong *)(lVar27 + 0x600);
        uVar74 = (int)DAT_019dc770 - 1;
        DAT_0215a684 = (uVar74 & (uint)uVar39) - 1;
        face_gen = ((uint)(uVar39 >> 6) & uVar74) - 1;
        DAT_0215a694 = (uint)(uVar39 >> 0xc) & uVar74;
        DAT_0215a68c = (uint)(uVar39 >> 0x12) & uVar74;
        lVar40 = (long)DAT_0215a688 * 0x478 + DAT_0215a698;
        if (*(int *)(lVar40 + 1000) <= DAT_0215a684) {
          DAT_0215a684 = -1;
        }
        if (*(int *)(lVar40 + 0x1e0) <= face_gen) {
          face_gen = -1;
        }
        if (*(int *)(lVar40 + 0x3ec) <= (int)DAT_0215a694) {
          DAT_0215a694 = 0;
        }
        if (*(int *)(lVar40 + 0x3f0) <= (int)DAT_0215a68c) {
          DAT_0215a68c = 0;
        }
        iVar19 = *(int *)(lVar40 + 0x168);
        DAT_0215a7b4 = (float)(int)((uint)(uVar39 >> 0x18) & uVar74) / 63.0;
        DAT_0215a7b0 = (float)(int)(uVar74 & (uint)(uVar39 >> 0x1e)) / 63.0;
        if (0 < iVar19) {
          pfVar75 = (float *)&DAT_0215a6b4;
          iVar59 = 0;
          lVar40 = 1;
          iVar20 = (int)DAT_019dc758;
          iVar23 = 0;
          while( true ) {
            iVar24 = iVar23 + 1;
            *pfVar75 = (float)(int)((uint)(((ulonglong *)(lVar27 + 0x600))[lVar40] >>
                                          ((char)iVar59 * '\x03' & 0x3fU)) & iVar20 - 1U) / 7.0;
            if (iVar24 == iVar19) break;
            if (iVar24 < 0x15) {
              lVar40 = 1;
              iVar59 = iVar24;
            }
            else {
              iVar59 = iVar23 + -0x14;
              lVar40 = 2;
            }
            pfVar75 = pfVar75 + 1;
            iVar23 = iVar24;
          }
        }
      }
      else {
        Face_generator::set_random_numeric_keys
                  ((Face_generator *)&face_gen,(ulonglong *)(lVar27 + 0x600),
                   (ulonglong *)(lVar27 + 0x620),*(int *)(lVar40 + 0x2e0));
        lVar26 = DAT_0215a698;
      }
      apppppppuStack_104e8[1] = (undefined8 *******)0x0;
      apppppppuStack_104e8[2] = (undefined8 *******)0x0;
      apppppppuStack_104e8[3] = (undefined8 *******)0x0;
      apppppppuStack_104e8[0] =
           (undefined8 *******)
           ((long)(int)(DAT_0215a7b0 * 63.0) << 0x1e |
           (long)(int)(DAT_0215a7b4 * 63.0) << 0x18 |
           (long)(face_gen + 1) << 6 |
           (long)(int)DAT_0215a68c << 0x12 |
           (long)(DAT_0215a684 + 1) | (long)(int)DAT_0215a694 << 0xc);
      iVar19 = *(int *)(lVar26 + 0x168 + (long)DAT_0215a688 * 0x478);
      if (0 < iVar19) {
        pfVar75 = (float *)&DAT_0215a6b4;
        iVar20 = 0;
        iVar23 = 1;
        iVar59 = 0;
        while( true ) {
          fVar78 = *pfVar75;
          fVar77 = floorf(fVar78 * 7.0);
          iVar24 = (int)fVar77 + 1;
          if (fVar78 * 7.0 - fVar77 <= 0.5) {
            iVar24 = (int)fVar77;
          }
          iVar64 = iVar59 + 1;
          apppppppuStack_104e8[iVar23] =
               (undefined8 *******)
               ((ulong)apppppppuStack_104e8[iVar23] |
               (long)iVar24 << ((char)iVar20 * '\x03' & 0x3fU));
          if (iVar64 == iVar19) break;
          if (iVar64 < 0x15) {
            iVar23 = 1;
            iVar20 = iVar64;
          }
          else {
            iVar20 = iVar59 + -0x14;
            iVar23 = 2;
          }
          pfVar75 = pfVar75 + 1;
          iVar59 = iVar64;
        }
      }
      pppppppuStack_108c0 = apppppppuStack_104e8;
      FUN_009de21a((rglString *)&uStack_10448,pppppppuStack_108c0);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaa0:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      cVar17 = FUN_009de0ec((ulong)pMStack_107e0 & 0xffffffff);
      if (cVar17 != '\0') {
        if (puStack_107d8 == (undefined1 *)0x0) {
          lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x600;
        }
        else {
          lVar26 = (long)pMStack_107e0 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x620;
        }
        FUN_009de21a((rglString *)&uStack_10448,lVar26);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
    break;
  case 0xaa1:
    cVar17 = FUN_009de0ec((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,(int)pMStack_107e0);
      cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
      if (cVar17 != '\0') {
        lVar40 = (long)pMStack_107e8 * 0x1070 + *(long *)(cur_game + 0x141a8);
        lVar26 = lVar40 + 0x620;
        if (puStack_107d8 == (undefined1 *)0x0) {
          lVar26 = lVar40 + 0x600;
        }
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        FUN_009dd53a((rglString *)&uStack_10448,lVar26);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
      }
    }
    break;
  case 0xaa2:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)uStack_10588);
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaa3:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = (long)(int)pMStack_107e0._0_4_ | -DAT_019dc770 & uStack_10588;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaa4:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 6));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaa5:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~((DAT_019dc770 + -1) * 0x40) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 6;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaa6:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 0xc));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaa7:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~((DAT_019dc770 + -1) * 0x1000) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 0xc;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaa8:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 0x12));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaa9:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~((DAT_019dc770 + -1) * 0x40000) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 0x12;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaaa:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 0x18));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaab:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~((DAT_019dc770 + -1) * 0x1000000) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 0x18;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaac:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(long)(int)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 0x1e));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaad:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~((DAT_019dc770 + -1) * 0x40000000) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 0x1e;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xaae:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10848 = (rglQuad *)(ulong)((int)DAT_019dc770 - 1U & (uint)(uStack_10588 >> 0x24));
      set_param(this,param_1,&uStack_10848);
    }
    break;
  case 0xaaf:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
      String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
      Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
      FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
      rglString::~rglString((rglString *)&uStack_10448);
      rglString::~rglString((rglString *)apppppppuStack_104e8);
      uStack_10588 = ~(DAT_019dc770 + -1 << 0x24) & uStack_10588 |
                     (long)(int)pMStack_107e0._0_4_ << 0x24;
      FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
      rglString::operator=
                ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                 (rglString *)&uStack_10448);
      rglString::~rglString((rglString *)&uStack_10448);
    }
    break;
  case 0xab0:
    uStack_10848 = (rglQuad *)CONCAT44(uStack_10848._4_4_,pMStack_107e0._0_4_);
    cVar17 = FUN_009de162(&uStack_10848,aiStack_10828[1]);
    if (cVar17 != '\0') {
      if (puStack_107d8 < &DAT_00000008) {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
        uStack_10848 = (rglQuad *)
                       (long)(int)((int)DAT_019dc758 - 1U &
                                  (uint)(uStack_10580 >> ((char)puStack_107d8 * '\x03' & 0x3fU)));
        set_param(this,param_1,&uStack_10848);
      }
    }
    break;
  case 0xab1:
    cVar17 = FUN_01029b40((ulong)pMStack_107e8 & 0xffffffff);
    if (cVar17 != '\0') {
      if (pMStack_107e0 < (Mission *)&DAT_00000008) {
        uStack_10848 = (rglQuad *)((ulong)uStack_10848 & 0xffffffffffffff00);
        String_manager::get_string((int)(rglString *)apppppppuStack_104e8,0x40f3ea0);
        Basic_game::process_text((rglString *)&uStack_10448,(bool *)basic_game);
        FUN_009dd53a((rglString *)&uStack_10448,&uStack_10588);
        rglString::~rglString((rglString *)&uStack_10448);
        rglString::~rglString((rglString *)apppppppuStack_104e8);
        bVar63 = (char)pMStack_107e0 * '\x03';
        uStack_10580 = (long)(int)(uint)puStack_107d8 << (bVar63 & 0x3f) |
                       ~(DAT_019dc758 + -1 << (bVar63 & 0x3f)) & uStack_10580;
        FUN_009de21a((rglString *)&uStack_10448,&uStack_10588);
        rglString::operator=
                  ((rglString *)(basic_game + (long)pMStack_107e8 * 0x98 + 0x2cc0),
                   (rglString *)&uStack_10448);
        rglString::~rglString((rglString *)&uStack_10448);
      }
    }
  }
switchD_0103c9d2_caseD_0:
  if ((int)uVar4 < 0) {
    bVar63 = 1;
LAB_0102b485:
    bVar63 = bVar63 ^ 1;
LAB_0102b488:
    if (bVar63 == 0) {
LAB_0102b48c:
      bVar76 = uVar18 != 0;
      *param_3 = DAT_044df098;
      goto LAB_0102b0c2;
    }
  }
  bVar76 = true;
  if (uVar18 != 0) {
    DAT_044df094 = 1;
  }
  *param_3 = DAT_044df098;
LAB_0102b0c2:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar76;
}

