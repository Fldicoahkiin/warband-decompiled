// Mission::add_agent_aux(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int, Item&, Item const&, int)  Linux 0xfbbe60

/* Mission::add_agent_aux(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int
   const&, int, int, int, int*, int, int, Item&, Item const&, int) */

ulong __thiscall
Mission::add_agent_aux
          (Mission *this,rglMatrix_frame *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6,int *param_7,int param_8,int *param_9,int param_10,int param_11,int param_12,
          int *param_13,int param_14,int param_15,Item *param_16,Item *param_17,int param_18)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  void *pvVar17;
  undefined8 *puVar18;
  Agent *pAVar19;
  Agent *pAVar20;
  rglString *prVar21;
  void *__dest;
  uint uVar22;
  undefined8 *puVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  undefined8 *puVar27;
  long lVar28;
  Agent *this_00;
  void *__src;
  int *piVar29;
  long *plVar30;
  Trigger *this_01;
  undefined4 *puVar31;
  size_t __n;
  long in_FS_OFFSET;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint local_140 [2];
  undefined8 local_138;
  ulong local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  rglString local_d8 [152];
  long local_40;
  
  uVar25 = (ulong)(uint)param_15;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_15 == -1) {
    lVar24 = *(long *)(this + 0x18);
    if (lVar24 - *(long *)(this + 0x10) >> 2 == 0) {
      rglStable_vector<Agent>::add_free_ids((rglStable_vector<Agent> *)(this + 8));
      lVar24 = *(long *)(this + 0x18);
    }
    uVar25 = (ulong)*(uint *)(lVar24 + -4);
    *(long *)(this + 0x18) = lVar24 + -4;
  }
  else {
    if (*(int *)(this + 0xc) <= param_15) {
      do {
        pvVar17 = operator_new__(0x94c10);
        lVar24 = DAT_040ff1b0;
        puVar1 = (undefined8 *)((long)pvVar17 + 0x10);
        *(undefined8 *)((long)pvVar17 + 8) = 0x10;
        puVar27 = puVar1;
        do {
          *puVar27 = &PTR__Agent_0141d3c8;
          puVar27[0x21] = 0;
          puVar27[0x22] = 0;
          puVar27[0x23] = 0;
          *(undefined4 *)(puVar27 + 0x28) = 2;
          puVar27[0x29] = lVar24;
          puVar27[0x2b] = 0;
          puVar27[0x2c] = 0;
          puVar27[0x2d] = 0;
          puVar27[0x2e] = 0;
          puVar27[0x2f] = 0;
          puVar27[0x30] = 0;
          puVar27[0x32] = 0;
          puVar27[0x33] = 0;
          puVar27[0x34] = 0;
          puVar27[0x35] = 0;
          puVar27[0x36] = 0;
          puVar27[0x37] = 0;
          *(undefined4 *)(puVar27 + 0x38) = 2;
          puVar27[0x39] = lVar24;
          *(undefined4 *)(puVar27 + 0x3a) = 0xffffffff;
          *(undefined4 *)(puVar27 + 0x4e) = 2;
          puVar27[0x4f] = lVar24;
          *(undefined4 *)(puVar27 + 0x50) = 2;
          puVar27[0x51] = lVar24;
          *(undefined4 *)(puVar27 + 0x52) = 2;
          puVar27[0x53] = lVar24;
          *(undefined4 *)(puVar27 + 0x56) = 2;
          puVar27[0x57] = lVar24;
          *(undefined4 *)(puVar27 + 0x62) = 2;
          puVar27[99] = lVar24;
          *(undefined4 *)(puVar27 + 100) = 2;
          puVar27[0x65] = lVar24;
          puVar27[0x74] = puVar27 + 0x76;
          *(undefined4 *)(puVar27 + 0x66) = 2;
          puVar27[0x67] = lVar24;
          puVar27[0xba] = puVar27 + 0xbc;
          puVar18 = puVar27 + 0x56d;
          *(undefined4 *)(puVar27 + 0x68) = 2;
          puVar27[0x69] = lVar24;
          *(undefined4 *)(puVar27 + 0x6a) = 2;
          puVar27[0x6b] = lVar24;
          *(undefined4 *)(puVar27 + 0x73) = 0x7f7fffee;
          *(undefined4 *)(puVar27 + 0x75) = 0;
          *(undefined4 *)((long)puVar27 + 0x3ac) = 0x80000008;
          puVar27[0x72] = &PTR__MyAgentPointCollector_014404b8;
          *(undefined1 *)(puVar27 + 0xb6) = 0;
          *(undefined1 *)((long)puVar27 + 0x5b1) = 0;
          puVar27[0xb7] = 0;
          *(undefined4 *)(puVar27 + 0xb9) = 0x7f7fffee;
          *(undefined4 *)(puVar27 + 0xbb) = 0;
          *(undefined4 *)((long)puVar27 + 0x5dc) = 0x80000008;
          puVar27[0xb8] = &PTR__MyAgentPointCollector_014404b8;
          *(undefined1 *)(puVar27 + 0xfc) = 0;
          *(undefined1 *)((long)puVar27 + 0x7e1) = 0;
          puVar27[0xfd] = 0;
          *(undefined4 *)(puVar27 + 0x132) = 2;
          puVar27[0x133] = lVar24;
          *(undefined4 *)(puVar27 + 0x154) = 2;
          puVar27[0x155] = lVar24;
          *(undefined4 *)(puVar27 + 0x156) = 2;
          puVar27[0x157] = lVar24;
          *(undefined4 *)(puVar27 + 0x15f) = 2;
          puVar27[0x160] = lVar24;
          *(undefined4 *)(puVar27 + 0x161) = 2;
          puVar27[0x162] = lVar24;
          *(undefined4 *)(puVar27 + 0x164) = 2;
          puVar27[0x165] = lVar24;
          *(undefined4 *)(puVar27 + 0x166) = 2;
          puVar27[0x167] = lVar24;
          do {
            *puVar18 = 0;
            puVar18 = puVar18 + 3;
          } while (puVar18 != puVar27 + 0x116d);
          *(undefined4 *)(puVar27 + 0x1175) = 2;
          puVar27[0x1176] = lVar24;
          *(undefined4 *)(puVar27 + 0x1177) = 2;
          puVar27[0x1178] = lVar24;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_108 = 0;
          local_100 = 0;
          local_f8 = 0;
          local_f0 = 0;
          local_e8 = 0;
          local_e0 = 0;
                    /* try { // try from 00fbc294 to 00fbc298 has its CatchHandler @ 00fbe233 */
          std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::
          _M_initialize_map((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>
                             *)&local_128,0);
          puVar27[0x1181] = 0;
          puVar27[0x1182] = 0;
          puVar27[0x1183] = 0;
          puVar27[0x1184] = 0;
          puVar27[0x1185] = 0;
          puVar27[0x1186] = 0;
          puVar27[0x1187] = 0;
          puVar27[0x1188] = 0;
          puVar27[0x1189] = 0;
          puVar27[0x118a] = 0;
                    /* try { // try from 00fbc310 to 00fbc314 has its CatchHandler @ 00fbe22e */
          std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::
          _M_initialize_map((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>
                             *)(puVar27 + 0x1181),0);
          if (local_128 != 0) {
            uVar3 = puVar27[0x1183];
            uVar4 = puVar27[0x1184];
            uVar5 = puVar27[0x1185];
            uVar6 = puVar27[0x1186];
            puVar27[0x1183] = local_118;
            uVar7 = puVar27[0x1187];
            uVar8 = puVar27[0x1188];
            puVar27[0x1184] = local_110;
            uVar9 = puVar27[0x1189];
            puVar27[0x1185] = local_108;
            uVar10 = puVar27[0x118a];
            puVar27[0x1186] = local_100;
            puVar27[0x1187] = local_f8;
            puVar27[0x1188] = local_f0;
            puVar27[0x1189] = local_e8;
            puVar27[0x118a] = local_e0;
            uVar11 = puVar27[0x1181];
            puVar27[0x1181] = local_128;
            uVar12 = puVar27[0x1182];
            puVar27[0x1182] = local_120;
            local_128 = uVar11;
            local_120 = uVar12;
            local_118 = uVar3;
            local_110 = uVar4;
            local_108 = uVar5;
            local_100 = uVar6;
            local_f8 = uVar7;
            local_f0 = uVar8;
            local_e8 = uVar9;
            local_e0 = uVar10;
          }
          std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::
          ~_Deque_base((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *
                       )&local_128);
          puVar18 = puVar27 + 0x1196;
          puVar23 = puVar18;
          do {
            *puVar23 = 0;
            *(undefined1 *)(puVar23 + -4) = 0;
            puVar23 = puVar23 + 7;
          } while (puVar27 + 0x1206 != puVar23);
          *(undefined4 *)(puVar27 + 0x1200) = 0;
          do {
            *puVar18 = 0;
            *(undefined1 *)(puVar18 + -4) = 0;
            lVar24 = DAT_040ff1b0;
            puVar18 = puVar18 + 7;
          } while (puVar27 + 0x1206 != puVar18);
          *(undefined4 *)(puVar27 + 0x122c) = 0x3f800000;
          puVar18 = puVar27 + 0x1298;
          *(undefined4 *)((long)puVar27 + 0x9164) = 0;
          *(undefined4 *)(puVar27 + 0x122d) = 0;
          *(undefined4 *)((long)puVar27 + 0x8b74) = 0;
          *(undefined4 *)(puVar27 + 0x116f) = 0;
          *(undefined4 *)(puVar27 + 0x1210) = 2;
          puVar27[0x1211] = lVar24;
          *(undefined4 *)(puVar27 + 0x1215) = 2;
          puVar27[0x1216] = lVar24;
          *(undefined4 *)(puVar27 + 0x1222) = 2;
          puVar27[0x1223] = lVar24;
          *(undefined4 *)(puVar27 + 0x1229) = 0;
          *(undefined4 *)((long)puVar27 + 0x914c) = 0xffffffff;
          *(undefined4 *)(puVar27 + 0x122a) = 0;
          *(undefined4 *)((long)puVar27 + 0x9154) = 0;
          *(undefined4 *)(puVar27 + 0x122b) = 0;
          puVar27[0x122e] = puVar27[0x122c];
          puVar27[0x122f] = puVar27[0x122d];
          *(undefined4 *)(puVar27 + 0x1230) = 0;
          *(undefined4 *)(puVar27 + 0x1231) = 0;
          *(undefined4 *)((long)puVar27 + 0x9194) = 0;
          *(undefined4 *)(puVar27 + 0x1233) = 0xffffffff;
          puVar27[0x1234] = 0;
          *(undefined4 *)((long)puVar27 + 0x918c) = 0;
          *(undefined4 *)(puVar27 + 0x1232) = 0;
          *(undefined1 *)(puVar27 + 0x1235) = 0;
          *(undefined4 *)((long)puVar27 + 0x91cc) = 0;
          *(undefined4 *)((long)puVar27 + 0x9184) = 1;
          *(undefined1 *)((long)puVar27 + 0x91a9) = 0;
          *(undefined1 *)((long)puVar27 + 0x91aa) = 0;
          *(undefined4 *)(puVar27 + 0x125b) = 2;
          puVar27[0x125c] = lVar24;
          *(undefined1 *)(puVar27 + 0x125d) = 0;
          *(undefined4 *)(puVar27 + 0x125e) = 2;
          puVar27[0x125f] = lVar24;
          *(undefined4 *)(puVar27 + 0x1260) = 2;
          puVar27[0x1261] = lVar24;
          *(undefined4 *)(puVar27 + 0x1262) = 2;
          puVar27[0x1263] = lVar24;
          *(undefined4 *)(puVar27 + 0x1264) = 2;
          puVar27[0x1265] = lVar24;
          *(undefined4 *)(puVar27 + 0x1266) = 2;
          puVar27[0x1267] = lVar24;
          *(undefined4 *)(puVar27 + 0x1268) = 2;
          puVar27[0x1269] = lVar24;
          *(undefined4 *)(puVar27 + 0x126a) = 2;
          puVar27[0x126b] = lVar24;
          *(undefined4 *)(puVar27 + 0x126c) = 2;
          puVar27[0x126d] = lVar24;
          *(undefined4 *)(puVar27 + 0x126e) = 2;
          puVar27[0x126f] = lVar24;
          *(undefined4 *)(puVar27 + 0x1282) = 2;
          puVar27[0x1283] = lVar24;
          *(undefined4 *)(puVar27 + 0x1284) = 2;
          puVar27[0x1285] = lVar24;
          *(undefined4 *)((long)puVar27 + 0x9464) = 0;
          *(undefined4 *)(puVar27 + 0x128c) = 0;
          puVar27[0x128d] = 0;
          *(undefined4 *)(puVar27 + 0x1294) = 2;
          puVar27[0x1295] = lVar24;
          puVar27 = puVar18;
        } while ((undefined8 *)((long)pvVar17 + 0x94c10) != puVar18);
        plVar30 = *(long **)(this + 0x30);
        if (plVar30 == *(long **)(this + 0x38)) {
          lVar24 = FUN_00ebb090(*(undefined8 *)(this + 0x28),plVar30,1);
          __dest = (void *)FUN_00ebb0e0(lVar24);
          __src = *(void **)(this + 0x28);
          __n = *(long *)(this + 0x30) - (long)__src;
          if ((long *)((long)__dest + __n) != (long *)0x0) {
            *(long *)((long)__dest + __n) = (long)puVar1;
            __src = *(void **)(this + 0x28);
            __n = *(long *)(this + 0x30) - (long)__src;
          }
          if ((long)__n >> 3 != 0) {
            memmove(__dest,__src,__n);
            __src = *(void **)(this + 0x28);
          }
          if (__src != (void *)0x0) {
            ::operator_delete(__src);
          }
          *(void **)(this + 0x28) = __dest;
          *(size_t *)(this + 0x30) = (long)__dest + __n + 8;
          *(void **)(this + 0x38) = (void *)((long)__dest + lVar24 * 8);
        }
        else {
          lVar24 = 0;
          if (plVar30 != (long *)0x0) {
            *plVar30 = (long)puVar1;
            lVar24 = *(long *)(this + 0x30);
          }
          *(long *)(this + 0x30) = lVar24 + 8;
        }
        iVar26 = 0;
        puVar31 = (undefined4 *)((long)pvVar17 + 0x18);
        do {
          iVar15 = *(int *)(this + 0xc);
          *puVar31 = 0;
          iVar15 = iVar15 + iVar26;
          iVar26 = iVar26 + 1;
          puVar31[1] = iVar15;
          local_128 = CONCAT44(local_128._4_4_,iVar15);
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(this + 0x10),(int *)&local_128);
          puVar31 = puVar31 + 0x2530;
        } while (iVar26 != 0x10);
        iVar26 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar26 + 0x10;
      } while (iVar26 + 0x10 <= param_15);
    }
    piVar29 = *(int **)(this + 0x10);
    lVar24 = *(long *)(this + 0x18) - (long)piVar29 >> 2;
    if (lVar24 != 0) {
      if (param_15 != *piVar29) {
        lVar28 = 0;
        do {
          piVar29 = piVar29 + 1;
          if (lVar24 + -1 == lVar28) goto LAB_00fbc79e;
          lVar28 = lVar28 + 1;
        } while (param_15 != *piVar29);
      }
      std::vector<int,std::allocator<int>>::_M_erase
                ((vector<int,std::allocator<int>> *)(this + 0x10),piVar29);
    }
  }
LAB_00fbc79e:
  uVar22 = (uint)uVar25;
  lVar24 = *(long *)(this + 0x28);
  lVar28 = (ulong)(uVar22 & 0xf) * 0x94c0;
  plVar30 = (long *)(lVar28 + *(long *)(lVar24 + (uVar25 >> 4) * 8));
  *(undefined4 *)(plVar30 + 1) = 1;
  iVar26 = *(int *)(this + 0x44);
  *(int *)(plVar30 + 2) = iVar26;
  *(int *)(this + 0x44) = iVar26 + 1;
  if (*(int *)(this + 8) <= (int)uVar22) {
    *(uint *)(this + 8) = uVar22 + 1;
  }
  if (*(code **)(*plVar30 + 0x10) != Agent::_rgl_construct_obj) {
    (**(code **)(*plVar30 + 0x10))();
    lVar24 = *(long *)(this + 0x28);
  }
  lVar13 = cur_game;
  uVar16 = basic_game._32304_4_;
  if (*(int *)param_17 == -1) {
    if ((basic_game._32304_4_ & 0xfffffffd) == 1) {
      if (DAT_03117f10 == param_14) {
        uVar3 = *(undefined8 *)(param_1 + 0x30);
        uVar4 = *(undefined8 *)(param_1 + 0x38);
        *(uint *)(this + 0xd0) = uVar22;
        *(undefined8 *)(this + 0xd7ec) = uVar3;
        *(undefined8 *)(this + 0xd7f4) = uVar4;
        *(int *)(lVar13 + 0x74c) = param_3;
LAB_00fbe33f:
        *(undefined4 *)(this + 0x53bd0) = 0;
        *(undefined4 *)(this + 0x53bd4) = 0;
        *(undefined4 *)(this + 0x59bd8) = 0;
        *(undefined4 *)(this + 0x59bdc) = 0;
        this[0x4c0] = (Mission)0x1;
      }
    }
    else if (basic_game._32304_4_ == 0) {
      if (*(int *)(cur_game + 0x74c) == param_3) {
        uVar3 = *(undefined8 *)(param_1 + 0x30);
        uVar4 = *(undefined8 *)(param_1 + 0x38);
        *(uint *)(this + 0xd0) = uVar22;
        *(undefined8 *)(this + 0xd7ec) = uVar3;
        *(undefined8 *)(this + 0xd7f4) = uVar4;
        goto LAB_00fbe33f;
      }
      goto LAB_00fbc80b;
    }
    if ((-1 < param_14) && (uVar16 != 0)) {
      (&DAT_031272fc)[(long)param_14 * 0x40f2] = uVar22;
      (&DAT_03127300)[(long)param_14 * 0x103c8] = 0;
    }
  }
LAB_00fbc80b:
  this_00 = (Agent *)(lVar28 + *(long *)(lVar24 + (uVar25 >> 4) * 8));
  pAVar20 = this_00 + 0x7fc;
  do {
    *(undefined4 *)pAVar20 = 0xffffffff;
    *(undefined4 *)(pAVar20 + -4) = 0xffffffff;
    pAVar19 = pAVar20 + 0x30;
    *(undefined4 *)(pAVar20 + 4) = 0xffffffff;
    *(undefined4 *)(pAVar20 + 8) = 0;
    *(undefined4 *)(pAVar20 + 0xc) = 0xffffffff;
    *(undefined4 *)(pAVar20 + 0x10) = 0;
    *(undefined4 *)(pAVar20 + 0x14) = 0;
    *(undefined4 *)(pAVar20 + 0x18) = 0;
    *(undefined4 *)(pAVar20 + 0x1c) = 0x3f800000;
    *(undefined4 *)(pAVar20 + 0x20) = 0x3f800000;
    *(undefined4 *)(pAVar20 + 0x24) = 0xbf800000;
    *(undefined4 *)(pAVar20 + 0x28) = 100;
    pAVar20 = pAVar19;
  } while (this_00 + 0x85c != pAVar19);
  *(undefined4 *)(this_00 + 0x2c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x30) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x988) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9a0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xa10) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0x9110)];
  *(undefined4 *)(this_00 + 0xa14) = 0;
  *(undefined4 *)(this_00 + 0xa18) = 0;
  *(undefined4 *)(this_00 + 0xa1c) = 0;
  *(undefined4 *)(this_00 + 0xa20) = 0;
  *(undefined4 *)(this_00 + 0xa30) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x9118) = uVar3;
  *(undefined4 *)(this_00 + 0xa34) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9094) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9098) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90c0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90d8) = 0;
  *(undefined4 *)(this_00 + 0x90dc) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0x990)];
  this_00[0x90e0] = (Agent)0x1;
  *(undefined4 *)(this_00 + 0x90e4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9100) = 0;
  *(undefined4 *)(this_00 + 0x9104) = 0;
  *(undefined4 *)(this_00 + 0x9108) = 0;
  *(undefined8 *)(this_00 + 0x998) = uVar3;
  *(undefined8 *)(this_00 + 0x1c8) = (&rgl_cur_msec)[*(int *)(this_00 + 0x1c0)];
  *(undefined4 *)(this_00 + 0x28) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9258) = 0;
  *(undefined4 *)(this_00 + 0x9260) = 0;
  *(undefined4 *)(this_00 + 0x9264) = 0;
  *(undefined4 *)(this_00 + 0x925c) = 0;
  *(undefined4 *)(this_00 + 0x92a0) = 0;
  *(undefined4 *)(this_00 + 0x92a4) = 0;
  local_140[0] = uVar22;
  Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a0));
  this_00[0x92b0] = (Agent)0x0;
  this_00[0x92b1] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x92d0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9398) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x93e4) = 0;
  *(undefined4 *)(this_00 + 0x93e8) = 0;
  *(undefined4 *)(this_00 + 0x93ec) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0xaa0)];
  *(undefined4 *)(this_00 + 0x92bc) = 0xffffffff;
  this_00[0x92c0] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x92c4) = 0;
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  this_00[0x40] = (Agent)0x0;
  *(undefined8 *)(this_00 + 0xaa8) = uVar3;
  *(undefined4 *)(this_00 + 0xa40) = 0;
  *(undefined4 *)(this_00 + 0xa84) = 0;
  *(undefined4 *)(this_00 + 0xa88) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xa8c) = 0;
  *(undefined4 *)(this_00 + 0x8c74) = 0;
  *(undefined4 *)(this_00 + 0x8c78) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0xab0)];
  *(undefined4 *)(this_00 + 0x8b5c) = 0;
  *(undefined4 *)(this_00 + 0x8b60) = 0;
  *(undefined4 *)(this_00 + 0x8b58) = 0;
  *(undefined8 *)(this_00 + 0xa68) = 0;
  *(undefined4 *)(this_00 + 0xa7c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xa80) = 0;
  *(undefined4 *)(this_00 + 0xa98) = 0;
  this_00[0xac4] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0xac0) = 0x3dcccccd;
  *(undefined8 *)(this_00 + 0xab8) = uVar3;
  *(undefined4 *)(this_00 + 0xac8) = 0;
  *(undefined4 *)(this_00 + 0xae4) = 0;
  *(undefined4 *)(this_00 + 0xacc) = 0;
  *(undefined4 *)(this_00 + 0xaf0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xb18) = 0x3dcccccd;
  *(undefined4 *)(this_00 + 0xae8) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0xb08)];
  *(undefined4 *)(this_00 + 0xaec) = 0xfffe7960;
  *(undefined4 *)(this_00 + 0xb44) = 0;
  *(undefined4 *)(this_00 + 0x8b6c) = 0;
  *(undefined4 *)(this_00 + 0x8b70) = 0;
  *(undefined4 *)(this_00 + 0xa44) = 0xc0400000;
  *(undefined8 *)(this_00 + 0xb10) = uVar3;
  *(undefined4 *)(this_00 + 0xa48) = 0;
  *(undefined4 *)(this_00 + 0xa4c) = 0;
  *(undefined4 *)(this_00 + 0xa54) = 0;
  *(undefined8 *)(this_00 + 0xb28) = (&rgl_cur_msec)[*(int *)(this_00 + 0xb20)];
  *(undefined8 *)(this_00 + 0xb38) = (&rgl_cur_msec)[*(int *)(this_00 + 0xb30)];
  *(undefined8 *)(this_00 + 0xb00) = (&rgl_cur_msec)[*(int *)(this_00 + 0xaf8)];
  *(undefined8 *)(this_00 + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this_00 + 0x8ba8)];
  *(undefined8 *)(this_00 + 0x8bc0) = (&rgl_cur_msec)[*(int *)(this_00 + 0x8bb8)];
  pAVar20 = this_00 + 0x8cb0;
  *(undefined4 *)(this_00 + 0xa58) = 0;
  *(undefined4 *)(this_00 + 0xa5c) = 0;
  *(undefined4 *)(this_00 + 0x8b84) = 0;
  *(undefined4 *)(this_00 + 0x8b88) = 0;
  *(undefined4 *)(this_00 + 0x8b8c) = 0;
  *(undefined4 *)(this_00 + 0xb48) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xb4c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xb50) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x8b94) = 0;
  *(undefined4 *)(this_00 + 0x8b98) = 0;
  *(undefined4 *)(this_00 + 0x8bc8) = 0;
  *(undefined4 *)(this_00 + 0x8bcc) = 0;
  *(undefined4 *)(this_00 + 0x8bd0) = 0;
  *(undefined4 *)(this_00 + 0x8bd4) = 0;
  *(undefined4 *)(this_00 + 0x8be0) = 0;
  *(undefined4 *)(this_00 + 0x8be4) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x8be8) = 0;
  *(undefined4 *)(this_00 + 0x8bf8) = 0;
  *(undefined4 *)(this_00 + 0x8bfc) = 0;
  *(undefined4 *)(this_00 + 0x8bf0) = 0;
  *(undefined4 *)(this_00 + 0x8bf4) = 0;
  *(undefined4 *)(this_00 + 0x8bdc) = 0;
  *(undefined4 *)(this_00 + 0x8c6c) = 0;
  *(undefined4 *)(this_00 + 0x8c70) = 0;
  *(undefined4 *)(this_00 + 0x8c5c) = 0;
  *(undefined4 *)(this_00 + 0x8c60) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x8c64) = 0;
  *(undefined4 *)(this_00 + 0x8c58) = 0;
  *(undefined4 *)(this_00 + 0x8c04) = 0;
  *(undefined4 *)(this_00 + 0xa94) = 0x3f000000;
  *(undefined4 *)(this_00 + 0x9008) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x904c) = 0;
  *(undefined4 *)(this_00 + 0x9050) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x900c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9010) = 0;
  *(undefined4 *)(this_00 + 0x9014) = 0;
  *(undefined4 *)(this_00 + 0x901c) = 0;
  *(undefined4 *)(this_00 + 0x9020) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9024) = 0;
  *(undefined4 *)(this_00 + 0x902c) = 0;
  *(undefined4 *)(this_00 + 0x9030) = 0;
  *(undefined4 *)(this_00 + 0x9034) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x903c) = 0;
  *(undefined4 *)(this_00 + 0x9040) = 0;
  *(undefined4 *)(this_00 + 0x9044) = 0;
  *(undefined4 *)(this_00 + 0x9054) = 0;
  *(undefined4 *)(this_00 + 0x8b9c) = 0;
  *(undefined4 *)(this_00 + 0x8ba0) = 0;
  *(undefined4 *)(this_00 + 0x9058) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xa78) = 0;
  *(undefined4 *)(this_00 + 0x9060) = 0x41700000;
  *(undefined4 *)(this_00 + 0x9064) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x8bd8) = 0;
  *(undefined4 *)(this_00 + 0x9000) = 0;
  do {
    *(undefined8 *)pAVar20 = 0;
    pAVar20[-0x20] = (Agent)0x0;
    pAVar20 = pAVar20 + 0x38;
  } while (pAVar20 != this_00 + 0x9030);
  pAVar20 = this_00 + 0x870;
  this_00[0x9068] = (Agent)0x0;
  this_00[0xb40] = (Agent)0x1;
  this_00[0x9069] = (Agent)0x1;
  *(undefined4 *)(this_00 + 0x9070) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9074) = 0;
  *(undefined4 *)(this_00 + 0x9078) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x907c) = 0;
  *(undefined4 *)(this_00 + 0x34) = 0;
  *(undefined4 *)(this_00 + 0x38) = 0;
  *(undefined4 *)(this_00 + 0x2d0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x2dc) = 0;
  *(undefined4 *)(this_00 + 300) = 1;
  *(undefined4 *)(this_00 + 0x130) = 0x4a;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(this_00 + 0x9120) = 0;
  *(undefined4 *)(this_00 + 0x9124) = 0;
  *(undefined4 *)(this_00 + 0x9128) = 0;
  *(undefined4 *)(this_00 + 0x9130) = 0;
  *(undefined4 *)(this_00 + 0x9134) = 0;
  *(undefined4 *)(this_00 + 0x9138) = 0;
  *(undefined4 *)(this_00 + 0x2e4) = 0;
  *(undefined4 *)(this_00 + 0x2e8) = 0;
  *(undefined4 *)(this_00 + 0x2ec) = 0;
  *(undefined4 *)(this_00 + 0x9488) = 0;
  *(undefined4 *)(this_00 + 0x948c) = 0;
  *(undefined4 *)(this_00 + 0x9490) = 0;
  *(undefined4 *)(this_00 + 0x9494) = 0;
  *(undefined4 *)(this_00 + 0x9478) = 0;
  *(undefined4 *)(this_00 + 0x947c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9480) = 0;
  *(undefined4 *)(this_00 + 0x9474) = 0;
  *(undefined4 *)(this_00 + 38000) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x1c) = 0;
  *(undefined4 *)(this_00 + 0x24) = 0;
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0x84) = 0;
  *(undefined4 *)(this_00 + 0x2a0) = 0;
  *(undefined4 *)(this_00 + 0x2a4) = 0;
  *(undefined4 *)(this_00 + 0x2f4) = 0;
  *(undefined4 *)(this_00 + 0x2f8) = 0;
  *(undefined4 *)(this_00 + 0x2fc) = 0;
  *(undefined4 *)(this_00 + 0x300) = 0;
  *(undefined4 *)(this_00 + 0x2ac) = 0;
  *(undefined8 *)(this_00 + 0xa38) = 0;
  *(undefined8 *)(this_00 + 0x370) = 0;
  *(undefined4 *)(this_00 + 0x378) = 0;
  *(undefined4 *)(this_00 + 0x2c8) = 0;
  *(undefined4 *)(this_00 + 0x2cc) = 0;
  *(undefined4 *)(this_00 + 0x37c) = 0x42c80000;
  *(undefined4 *)(this_00 + 0x93c0) = 0;
  *(undefined4 *)(this_00 + 0x93c4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x93c8) = 0;
  *(undefined4 *)(this_00 + 0x93cc) = 0;
  *(undefined4 *)(this_00 + 0x93d0) = 0;
  *(undefined4 *)(this_00 + 0x93d8) = 0;
  this_00[0x93e0] = (Agent)0x1;
  this_00[0x93e1] = (Agent)0x1;
  this_00[0x93f4] = (Agent)0x1;
  *(undefined4 *)(this_00 + 0x93f8) = 0xfffffc18;
  *(undefined4 *)(this_00 + 0x93fc) = 0xc61c4000;
  *(undefined4 *)(this_00 + 0x9400) = 0xc7c35000;
  *(undefined4 *)(this_00 + 0x9404) = 0xc7c35000;
  *(undefined4 *)(this_00 + 0x938c) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x9390) = 0;
  *(undefined4 *)(this_00 + 0x2c0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x2c4) = 0;
  *(undefined4 *)(this_00 + 0x978) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x97c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
  this_00[0x93b0] = (Agent)0x1;
  *(undefined4 *)(this_00 + 0x2a8) = 0;
  *(undefined8 *)(this_00 + 0x858) = 0;
  this_00[0x860] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x86c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x868) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x124) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x128) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x864) = 0;
  *(undefined4 *)(this_00 + 0x9234) = 1;
  *(undefined4 *)(this_00 + 0x9238) = 0;
  this_00[0x923c] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x9244) = 0;
  *(undefined4 *)(this_00 + 0x909c) = 0;
  *(undefined4 *)(this_00 + 0x90a0) = 0;
  *(undefined4 *)(this_00 + 0x90a4) = 0;
  this_00[0x90b8] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x90bc) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90c0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90c4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90c8) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90cc) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90d0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90d4) = 0;
  *(undefined4 *)(this_00 + 0x90f8) = 0;
  *(undefined4 *)(this_00 + 0x90fc) = 0;
  *(undefined4 *)(this_00 + 0x90e8) = 0;
  *(undefined4 *)(this_00 + 0x90ec) = 0;
  *(undefined4 *)(this_00 + 0x90f0) = 0;
  *(undefined4 *)(this_00 + 0x9140) = 0;
  *(undefined4 *)(this_00 + 0x91d4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x91d8) = 0;
  *(undefined4 *)(this_00 + 0x91dc) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91e0) = 0;
  *(undefined4 *)(this_00 + 0x91ec) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91e8) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91f0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91f4) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91f8) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x91fc) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x804) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x834) = 0;
  *(undefined4 *)(this_00 + 0x134) = 1;
  this_00[0x138] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x9200) = 0;
  *(undefined4 *)(this_00 + 0x9204) = 0;
  *(undefined4 *)(this_00 + 0x9208) = 0;
  *(undefined4 *)(this_00 + 0x9210) = 0;
  *(undefined4 *)(this_00 + 0x9214) = 0;
  *(undefined4 *)(this_00 + 0x9218) = 0;
  *(undefined4 *)(this_00 + 0x9220) = 0;
  *(undefined4 *)(this_00 + 0x9224) = 0;
  *(undefined4 *)(this_00 + 0x9228) = 0;
  *(undefined4 *)(this_00 + 0x9230) = 0;
  *(undefined4 *)(this_00 + 0x9248) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x304) = 0;
  *(undefined4 *)(this_00 + 0x308) = 1;
  this_00[0x30c] = (Agent)0x0;
  this_00[0x30d] = (Agent)0x0;
  this_00[0x30e] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x360) = 0;
  *(undefined4 *)(this_00 + 0x9380) = 0;
  *(undefined4 *)(this_00 + 0x93a0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x93a4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x93a8) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x380) = 0x47c35000;
  *(undefined4 *)(this_00 + 900) = 0x461c4000;
  *(undefined4 *)(this_00 + 0x388) = 0x47c35000;
  do {
    *(undefined8 *)pAVar20 = 0;
    pAVar20 = pAVar20 + 8;
  } while (pAVar20 != this_00 + 0x950);
  *(undefined4 *)(this_00 + 0x9294) = 0;
  *(undefined4 *)(this_00 + 0x9268) = 0;
  *(undefined4 *)(this_00 + 0x9298) = 0xffffffff;
  this_00[0x929c] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0xa00) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x110) = *(undefined8 *)(this_00 + 0x108);
  *(undefined4 *)(this_00 + 0xa04) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xa08) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xa0c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9250) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9254) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x924c) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0x92f0)];
  *(undefined4 *)(this_00 + 0x93ac) = 0;
  *(undefined4 *)(this_00 + 0x92c8) = 0;
  *(undefined8 *)(this_00 + 0x958) = 0;
  *(undefined8 *)(this_00 + 0x960) = 0;
  *(undefined8 *)(this_00 + 0x968) = 0;
  *(undefined8 *)(this_00 + 0x92f8) = uVar3;
  *(undefined8 *)(this_00 + 0x970) = 0;
  *(undefined4 *)(this_00 + 0x9384) = 2;
  *(undefined4 *)(this_00 + 0x939c) = 0;
  *(undefined8 *)(this_00 + 0x93b8) = 0;
  *(undefined4 *)(this_00 + 0x92cc) = 0x3f800000;
  this_00[0x92e8] = (Agent)0x0;
  *(undefined8 *)(this_00 + 0x9308) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9300)];
  *(undefined8 *)(this_00 + 0x9318) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9310)];
  *(undefined4 *)(this_00 + 0x9090) = 0;
  this_00[0x9388] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x150) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x92b4) = 0;
  *(undefined4 *)(this_00 + 0x92b8) = 0;
  *(undefined4 *)(this_00 + 0x9430) = 0;
  uVar3 = (&rgl_cur_msec)[*(int *)(this_00 + 0x9330)];
  *(undefined4 *)(this_00 + 0x9434) = 0;
  *(undefined4 *)(this_00 + 0x88) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x8c) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0;
  *(undefined4 *)(this_00 + 0x98) = 0;
  *(undefined8 *)(this_00 + 0x9338) = uVar3;
  *(undefined4 *)(this_00 + 0x9c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xa0) = 0;
  *(undefined4 *)(this_00 + 0xa8) = 0;
  *(undefined8 *)(this_00 + 0x9348) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9340)];
  *(undefined8 *)(this_00 + 0x9358) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9350)];
  *(undefined8 *)(this_00 + 0x148) = (&rgl_cur_msec)[*(int *)(this_00 + 0x140)];
  *(undefined8 *)(this_00 + 0x9428) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9420)];
  *(undefined8 *)(this_00 + 0x9328) = (&rgl_cur_msec)[*(int *)(this_00 + 0x9320)];
  *(undefined4 *)(this_00 + 0xac) = 0;
  *(undefined4 *)(this_00 + 0xb0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xb8) = 0;
  *(undefined4 *)(this_00 + 0xbc) = 0;
  *(undefined4 *)(this_00 + 0xc0) = 0;
  *(undefined4 *)(this_00 + 200) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xcc) = 0;
  *(undefined4 *)(this_00 + 0xd0) = 0;
  *(undefined4 *)(this_00 + 0xd8) = 0;
  *(undefined4 *)(this_00 + 0xdc) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xe0) = 0;
  *(undefined4 *)(this_00 + 0xe8) = 0;
  *(undefined4 *)(this_00 + 0xec) = 0;
  *(undefined4 *)(this_00 + 0xf0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xf8) = 0;
  *(undefined4 *)(this_00 + 0xfc) = 0;
  *(undefined4 *)(this_00 + 0x100) = 0;
  this_00[0x92d4] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x9438) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x943c) = 0;
  *(undefined4 *)(this_00 + 0x9440) = 0;
  *(undefined4 *)(this_00 + 0x9444) = 0;
  this_00[0x950] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x9464) = 0;
  *(undefined4 *)(this_00 + 0x9460) = 0;
  *(undefined8 *)(this_00 + 0x9468) = 0;
  *(undefined4 *)(this_00 + 0x9448) = 0;
  *(undefined4 *)(this_00 + 0x944c) = 0;
  *(undefined4 *)(this_00 + 0x9450) = 0;
  *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x368) = 0;
  *(undefined4 *)(this_00 + 0x9458) = 0;
  *(undefined4 *)(this_00 + 0x9454) = 0;
  this_00[0x188] = (Agent)0x0;
  *(undefined8 *)(this_00 + 0x7f0) = 0;
  *(undefined4 *)(this_00 + 0x94b0) = 0x4b189680;
  *(undefined8 *)(this_00 + 0x160) = *(undefined8 *)(this_00 + 0x158);
  *(undefined8 *)(this_00 + 0x178) = *(undefined8 *)(this_00 + 0x170);
  *(undefined8 *)(this_00 + 0x198) = *(undefined8 *)(this_00 + 400);
  *(undefined8 *)(this_00 + 0x1b0) = *(undefined8 *)(this_00 + 0x1a8);
  *(undefined8 *)(this_00 + 0x2d4) = *(undefined8 *)param_17;
  *(int *)(this_00 + 0x3c) = param_14;
  *(int *)(this_00 + 0x978) = param_4;
  *(int *)(this_00 + 0x97c) = param_5;
  *(int *)(this_00 + 0x2d0) = param_3;
  *(int *)(this_00 + 0x2e0) = param_8;
  *(int *)(this_00 + 0x30) = *param_9;
  *(int *)(this_00 + 0x9268) = param_10;
  *(int *)(this_00 + 0x9294) = param_12;
  lVar24 = 0;
  do {
    *(undefined4 *)(this_00 + lVar24 + 0x926c) = *(undefined4 *)((long)param_13 + lVar24);
    lVar24 = lVar24 + 4;
  } while (lVar24 != 0x28);
  if (param_6 + 1U < 9) {
    *(int *)(this_00 + 0x980) = param_6;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *(int *)(this_00 + 0x984) = *param_7;
  bVar32 = basic_game._32304_4_ == 1;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this_00 + 0x4c) = uVar3;
  *(undefined8 *)(this_00 + 0x44) = uVar4;
  if (bVar32) {
    fVar34 = *(float *)(this_00 + 0x4c);
  }
  else {
    fVar34 = *(float *)(this_00 + 0x4c) + 0.3;
    *(float *)(this_00 + 0x4c) = fVar34;
  }
  fVar33 = floorf(*(float *)(this_00 + 0x44) / 20.0);
  *(int *)(this_00 + 0x68) = (int)fVar33;
  fVar33 = floorf(*(float *)(this_00 + 0x48) / 20.0);
  *(int *)(this_00 + 0x6c) = (int)fVar33;
  fVar34 = floorf(fVar34 / 20.0);
  *(int *)(this_00 + 0x70) = (int)fVar34;
  *(undefined8 *)(this_00 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  rglVec3::normalize((rglVec3 *)(this_00 + 0x14));
  fVar34 = atan2f(-*(float *)(this_00 + 0x14),*(float *)(this_00 + 0x18));
  *(float *)(this_00 + 0x24) = fVar34;
  *(undefined8 *)(this_00 + 0x9478) = *(undefined8 *)(this_00 + 0x14);
  *(undefined8 *)(this_00 + 0x9480) = *(undefined8 *)(this_00 + 0x1c);
  fVar33 = atan2f(-*(float *)(this_00 + 0x9478),*(float *)(this_00 + 0x947c));
  fVar35 = (float)DAT_040ff1b0;
  iVar26 = *(int *)param_17;
  fVar34 = *(float *)(this_00 + 0x948c);
  *(float *)(this_00 + 0x948c) = fVar35 / 100000.0;
  fVar35 = 0.5 - (fVar35 / 100000.0 - fVar34);
  fVar35 = fVar35 + fVar35;
  fVar34 = 0.0;
  if (0.0 <= fVar35) {
    fVar34 = fVar35;
  }
  fVar35 = *(float *)(this_00 + 0x9474);
  *(float *)(this_00 + 0x9474) = fVar33;
  fVar33 = ABS(fVar35 - fVar33) * DAT_019dcd18 + fVar34 * *(float *)(this_00 + 0x9488);
  fVar34 = 1.0;
  if (fVar33 <= 1.0) {
    fVar34 = fVar33;
  }
  *(float *)(this_00 + 0x9488) = fVar34;
  uVar16 = skills._17740_4_;
  if (iVar26 == -1) {
    lVar24 = (long)param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
    *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(lVar24 + 0x280);
    *(undefined4 *)(this_00 + 0x988) = *(undefined4 *)(lVar24 + 0x2ec);
    uVar22 = *(ushort *)(lVar24 + 0x2b2) & 0xf;
    if ((int)uVar16 < (int)uVar22) {
      uVar22 = uVar16;
    }
    bVar2 = *(byte *)(lVar24 + 0x268);
    *(float *)(this_00 + 0x92a4) = (float)(int)(*(int *)(lVar24 + 0x290) + 0x23 + uVar22 * 2);
    if ((bVar2 & 0x10) == 0) {
      Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
      if ((param_4 == *(int *)(cur_game + 0x738)) &&
         (lVar24 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),param_4),
         0.5 < *(float *)(lVar24 + 0x228))) {
        fVar34 = *(float *)(this_00 + 0x92a8);
        lVar24 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        local_128 = CONCAT44(local_128._4_4_,(1.5 - *(float *)(lVar24 + 0x228)) * fVar34);
        Agent::set_hit_points(this_00,(float *)&local_128);
      }
    }
    else {
      Agent::set_hit_points(this_00,(float *)(lVar24 + 0x2d8));
    }
  }
  else {
    *(undefined4 *)(this_00 + 0x2c) = 1;
    iVar26 = Item::max_hitpoints(param_17);
    *(float *)(this_00 + 0x92a4) = (float)iVar26;
    Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
    uVar16 = Item::body_armor(param_17);
    *(undefined4 *)(this_00 + 0xa24) = uVar16;
    uVar16 = Item::body_armor(param_17);
    *(undefined4 *)(this_00 + 0xa28) = uVar16;
    uVar16 = Item::body_armor(param_17);
    *(undefined4 *)(this_00 + 0xa2c) = uVar16;
    *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x988) = 0xffffffff;
    *(int *)(this_00 + 0x124) = param_18;
    *(int *)(this_00 + 0x128) = param_18;
  }
  *(undefined4 *)(this_00 + 0x92a0) = *(undefined4 *)(this_00 + 0x92a8);
  *(undefined4 *)(this_00 + 0x34) = 1;
  *(int *)(this_00 + 0xa40) = param_11;
  *(uint *)(this_00 + 0xac8) = (uint)((param_11 & 0x10U) != 0);
  *(int *)(this_00 + 0x9268) = param_10;
  if (*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) {
    *(uint *)(this_00 + 0x38) = *(uint *)(this_00 + 0x38) | 1;
    *(undefined4 *)(this_00 + 0x2a8) = 2;
  }
  else if ((basic_game._32304_4_ == 0) || (param_14 == -1)) {
    *(undefined4 *)(this_00 + 0x2a8) = 1;
  }
  lVar24 = 0;
  do {
    *(undefined4 *)(this_00 + lVar24 * 8 + 0x9a4) = 0xffffffff;
    this_00[lVar24 + 0x9f4] = (Agent)0x1;
    lVar24 = lVar24 + 1;
  } while (lVar24 != 10);
  create_agent(this,this_00);
  local_140[1] = 8;
  *(int *)(this_00 + 0xacc) = param_11;
  *(undefined4 *)param_16 = 0xffffffff;
  if ((param_10 & (uint)DAT_019dc780) == 0) {
    if (((param_10 & 0x200U) == 0) || ((DAT_019dc780 & 0x10) == 0)) {
      lVar24 = (long)param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
    }
    else {
      lVar24 = (long)param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
      if ((-1 < *(int *)(lVar24 + 0x1048)) &&
         ((*(byte *)((long)*(int *)(lVar24 + 0x1048) * 0xd28 + item_kinds + 0xcb3) & 0x80) != 0))
      goto LAB_00fbdd40;
    }
    local_138 = *(ulong *)(lVar24 + 0x1048);
    uVar16 = (int)(local_138 >> 0x20);
LAB_00fbdbb7:
    *(int *)param_16 = (int)local_138;
    *(undefined4 *)(param_16 + 4) = uVar16;
    if (-1 < (int)local_138) {
      *(undefined4 *)(this_00 + 0x120) = 0;
    }
    if (basic_game._32304_4_ != 0) goto LAB_00fbde14;
LAB_00fbdbdd:
    if ((*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) &&
       ((((byte)this[0xd77c] & 1) != 0 ||
        ((*(byte *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130) & 2) != 0))))
    goto LAB_00fbde60;
  }
  else {
LAB_00fbdd40:
    local_138 = 0xffffffff;
    if (0 < param_12) {
      iVar26 = 0;
      do {
        local_128 = (ulong)(uint)*param_13;
        if ((-1 < *param_13) &&
           (cVar14 = Troop::can_put_item_into_equipment_slot
                               ((Troop *)((long)param_3 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                                (Item *)&local_128,(int *)(local_140 + 1)), cVar14 != '\0')) {
          local_138 = (ulong)(uint)*param_13;
          Item::refill((Item *)&local_138,0);
        }
        iVar26 = iVar26 + 1;
        param_13 = param_13 + 1;
      } while ((iVar26 < param_12) && ((int)local_138 == -1));
      uVar16 = local_138._4_4_;
      goto LAB_00fbdbb7;
    }
    *(undefined4 *)param_16 = 0xffffffff;
    *(undefined4 *)(param_16 + 4) = 0;
    if (basic_game._32304_4_ == 0) goto LAB_00fbdbdd;
LAB_00fbde14:
    if (basic_game._32304_4_ - 2 < 2) {
LAB_00fbde60:
      Agent::equip_next_weapon(this_00,1);
      Agent::equip_next_weapon(this_00,0);
    }
  }
  Agent::update_weapons(this_00);
  uVar16 = basic_game._32304_4_;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  if (uVar16 == 0) {
    lVar24 = (long)(int)*(uint *)(this_00 + 0x984);
    local_128 = (ulong)local_128._1_7_ << 8;
    if (7 < *(uint *)(this_00 + 0x984)) {
      lVar24 = 7;
    }
LAB_00fbdc35:
    Agent_group::listen_all
              ((Agent_group *)(this + (lVar24 + 0x537) * 0x20 + 8),(int *)local_140,
               (bool *)&local_128);
  }
  else if ((uVar16 != 1) && (-1 < *(int *)(this_00 + 0x3c))) {
    lVar24 = (long)(int)*(uint *)(this_00 + 0x984);
    local_128 = (ulong)local_128._1_7_ << 8;
    if (0xfa < *(uint *)(this_00 + 0x984)) {
      lVar24 = 0xfa;
    }
    goto LAB_00fbdc35;
  }
  uVar22 = *(uint *)(this + 0xd0);
  if ((int)uVar22 < 0) {
LAB_00fbdc7a:
    if (*(uint *)(this_00 + 0xc) != uVar22) goto LAB_00fbdc83;
  }
  else {
    if (this[0xd931] == (Mission)0x0) {
LAB_00fbdc6d:
      if (this[0xd930] == (Mission)0x0) goto LAB_00fbdc7a;
      cVar14 = Agent::is_friend((Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar22 >> 4) * 8
                                                  )),this_00);
      if (cVar14 != '\0') {
        this[0xd930] = (Mission)0x0;
        rglString::rglString(local_d8,"ui_reinforcements_have_arrived");
                    /* try { // try from 00fbdec5 to 00fbdedb has its CatchHandler @ 00fbdf30 */
        prVar21 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar21,-1);
        goto LAB_00fbdedc;
      }
    }
    else {
      cVar14 = Agent::is_enemy((Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar22 >> 4) * 8)
                                        ),this_00);
      if (cVar14 == '\0') {
        uVar22 = *(uint *)(this + 0xd0);
        goto LAB_00fbdc6d;
      }
      this[0xd931] = (Mission)0x0;
      rglString::rglString(local_d8,"ui_new_enemies_have_arrived");
                    /* try { // try from 00fbdf59 to 00fbdf6f has its CatchHandler @ 00fbdf85 */
      prVar21 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar21,-1);
LAB_00fbdedc:
      rglString::~rglString(local_d8);
    }
    if (*(int *)(this_00 + 0xc) != *(int *)(this + 0xd0)) goto LAB_00fbdc83;
  }
  reset_first_third_person_view(this);
LAB_00fbdc83:
  uVar25 = (ulong)(int)local_140[0];
  this_00[0x950] = (Agent)0x0;
  basic_game._1992_8_ = SEXT48(param_2);
  lVar24 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  basic_game._1984_8_ = uVar25;
  if (0 < *(int *)(lVar24 + 0x1f0)) {
    lVar28 = 0;
    iVar26 = 0;
    do {
      this_01 = (Trigger *)(lVar28 + *(long *)(lVar24 + 0x1f8));
      iVar26 = iVar26 + 1;
      lVar28 = lVar28 + 400;
      Trigger::tick(this_01,-0x19);
    } while (iVar26 < *(int *)(lVar24 + 0x1f0));
    uVar25 = (ulong)local_140[0];
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar25;
}

