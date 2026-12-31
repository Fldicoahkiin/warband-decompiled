// Mission::add_agent(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int)  Linux 0xfbe3c0

/* Mission::add_agent(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&,
   int, int, int, int*, int, int) */

uint __thiscall
Mission::add_agent(Mission *this,rglMatrix_frame *param_1,int param_2,int param_3,int param_4,
                  int param_5,int param_6,int *param_7,int param_8,int *param_9,int param_10,
                  int param_11,int param_12,int *param_13,int param_14,int param_15)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  Agent *pAVar9;
  Agent *pAVar10;
  rglString *prVar11;
  long lVar12;
  int iVar13;
  Agent *this_00;
  long lVar14;
  Trigger *this_01;
  long in_FS_OFFSET;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_294;
  uint local_290;
  uint local_28c;
  int local_288;
  undefined4 uStack_284;
  float local_278;
  undefined4 local_274;
  MPL_event local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_278 = -NAN;
  local_274 = 0;
  uVar7 = add_agent_aux(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                        ,param_10,param_11,param_12,param_13,param_14,param_15,(Item *)&local_288,
                        (Item *)&local_278,-1);
  local_290 = 0xffffffff;
  local_294 = uVar7;
  if (local_288 < 0) goto LAB_00fbf870;
  lVar14 = *(long *)(this + 0x18);
  if (lVar14 - *(long *)(this + 0x10) >> 2 == 0) {
    rglStable_vector<Agent>::add_free_ids((rglStable_vector<Agent> *)(this + 8));
    lVar14 = *(long *)(this + 0x18);
  }
  uVar2 = *(uint *)(lVar14 + -4);
  *(long *)(this + 0x18) = lVar14 + -4;
  lVar14 = (ulong)(uVar2 & 0xf) * 0x94c0;
  this_00 = (Agent *)(lVar14 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar2 >> 4) * 8));
  iVar3 = *(int *)(this + 0x44);
  *(int *)(this_00 + 0x10) = iVar3;
  iVar13 = *(int *)(this + 8);
  *(undefined4 *)(this_00 + 8) = 1;
  *(int *)(this + 0x44) = iVar3 + 1;
  if (iVar13 <= (int)uVar2) {
    *(uint *)(this + 8) = uVar2 + 1;
  }
  lVar12 = cur_game;
  if (*(code **)(*(long *)this_00 + 0x10) != Agent::_rgl_construct_obj) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    this_00 = (Agent *)(lVar14 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar2 >> 4) * 8));
    lVar12 = cur_game;
  }
  cur_game = lVar12;
  if (local_288 == -1) {
    if ((basic_game._32304_4_ & 0xfffffffd) == 1) {
      if (DAT_03117f10 == -1) {
        uVar4 = *(undefined8 *)(param_1 + 0x30);
        uVar5 = *(undefined8 *)(param_1 + 0x38);
        *(uint *)(this + 0xd0) = uVar2;
        *(undefined8 *)(this + 0xd7ec) = uVar4;
        *(undefined8 *)(this + 0xd7f4) = uVar5;
        *(int *)(lVar12 + 0x74c) = param_3;
        goto LAB_00fbfb6d;
      }
    }
    else if ((basic_game._32304_4_ == 0) && (param_3 == *(int *)(lVar12 + 0x74c))) {
      uVar4 = *(undefined8 *)(param_1 + 0x30);
      uVar5 = *(undefined8 *)(param_1 + 0x38);
      *(uint *)(this + 0xd0) = uVar2;
      *(undefined8 *)(this + 0xd7ec) = uVar4;
      *(undefined8 *)(this + 0xd7f4) = uVar5;
LAB_00fbfb6d:
      *(undefined4 *)(this + 0x53bd0) = 0;
      *(undefined4 *)(this + 0x53bd4) = 0;
      *(undefined4 *)(this + 0x59bd8) = 0;
      *(undefined4 *)(this + 0x59bdc) = 0;
      this[0x4c0] = (Mission)0x1;
    }
  }
  pAVar10 = this_00 + 0x7fc;
  do {
    *(undefined4 *)pAVar10 = 0xffffffff;
    *(undefined4 *)(pAVar10 + -4) = 0xffffffff;
    pAVar9 = pAVar10 + 0x30;
    *(undefined4 *)(pAVar10 + 4) = 0xffffffff;
    *(undefined4 *)(pAVar10 + 8) = 0;
    *(undefined4 *)(pAVar10 + 0xc) = 0xffffffff;
    *(undefined4 *)(pAVar10 + 0x10) = 0;
    *(undefined4 *)(pAVar10 + 0x14) = 0;
    *(undefined4 *)(pAVar10 + 0x18) = 0;
    *(undefined4 *)(pAVar10 + 0x1c) = 0x3f800000;
    *(undefined4 *)(pAVar10 + 0x20) = 0x3f800000;
    *(undefined4 *)(pAVar10 + 0x24) = 0xbf800000;
    *(undefined4 *)(pAVar10 + 0x28) = 100;
    pAVar10 = pAVar9;
  } while (pAVar9 != this_00 + 0x85c);
  *(undefined4 *)(this_00 + 0x2c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x30) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x988) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9a0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xa10) = 0;
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0x9110)];
  *(undefined4 *)(this_00 + 0xa14) = 0;
  *(undefined4 *)(this_00 + 0xa18) = 0;
  *(undefined4 *)(this_00 + 0xa1c) = 0;
  *(undefined4 *)(this_00 + 0xa20) = 0;
  *(undefined4 *)(this_00 + 0xa30) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x9118) = uVar4;
  *(undefined4 *)(this_00 + 0xa34) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9094) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9098) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90c0) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90d8) = 0;
  *(undefined4 *)(this_00 + 0x90dc) = 0;
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0x990)];
  this_00[0x90e0] = (Agent)0x1;
  *(undefined4 *)(this_00 + 0x90e4) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9100) = 0;
  *(undefined4 *)(this_00 + 0x9104) = 0;
  *(undefined4 *)(this_00 + 0x9108) = 0;
  *(undefined8 *)(this_00 + 0x998) = uVar4;
  *(undefined8 *)(this_00 + 0x1c8) = (&rgl_cur_msec)[*(int *)(this_00 + 0x1c0)];
  *(undefined4 *)(this_00 + 0x28) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x9258) = 0;
  *(undefined4 *)(this_00 + 0x9260) = 0;
  *(undefined4 *)(this_00 + 0x9264) = 0;
  *(undefined4 *)(this_00 + 0x925c) = 0;
  *(undefined4 *)(this_00 + 0x92a0) = 0;
  *(undefined4 *)(this_00 + 0x92a4) = 0;
  local_28c = uVar2;
  Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a0));
  this_00[0x92b0] = (Agent)0x0;
  this_00[0x92b1] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x92d0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x9398) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x93e4) = 0;
  *(undefined4 *)(this_00 + 0x93e8) = 0;
  *(undefined4 *)(this_00 + 0x93ec) = 0;
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0xaa0)];
  *(undefined4 *)(this_00 + 0x92bc) = 0xffffffff;
  this_00[0x92c0] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0x92c4) = 0;
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  this_00[0x40] = (Agent)0x0;
  *(undefined8 *)(this_00 + 0xaa8) = uVar4;
  *(undefined4 *)(this_00 + 0xa40) = 0;
  *(undefined4 *)(this_00 + 0xa84) = 0;
  *(undefined4 *)(this_00 + 0xa88) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xa8c) = 0;
  *(undefined4 *)(this_00 + 0x8c74) = 0;
  *(undefined4 *)(this_00 + 0x8c78) = 0;
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0xab0)];
  *(undefined4 *)(this_00 + 0x8b5c) = 0;
  *(undefined4 *)(this_00 + 0x8b60) = 0;
  *(undefined4 *)(this_00 + 0x8b58) = 0;
  *(undefined8 *)(this_00 + 0xa68) = 0;
  *(undefined4 *)(this_00 + 0xa7c) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xa80) = 0;
  *(undefined4 *)(this_00 + 0xa98) = 0;
  this_00[0xac4] = (Agent)0x0;
  *(undefined4 *)(this_00 + 0xac0) = 0x3dcccccd;
  *(undefined8 *)(this_00 + 0xab8) = uVar4;
  *(undefined4 *)(this_00 + 0xac8) = 0;
  *(undefined4 *)(this_00 + 0xae4) = 0;
  *(undefined4 *)(this_00 + 0xacc) = 0;
  *(undefined4 *)(this_00 + 0xaf0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0xb18) = 0x3dcccccd;
  *(undefined4 *)(this_00 + 0xae8) = 0;
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0xb08)];
  *(undefined4 *)(this_00 + 0xaec) = 0xfffe7960;
  *(undefined4 *)(this_00 + 0xb44) = 0;
  *(undefined4 *)(this_00 + 0x8b6c) = 0;
  *(undefined4 *)(this_00 + 0x8b70) = 0;
  *(undefined4 *)(this_00 + 0xa44) = 0xc0400000;
  *(undefined8 *)(this_00 + 0xb10) = uVar4;
  *(undefined4 *)(this_00 + 0xa48) = 0;
  *(undefined4 *)(this_00 + 0xa4c) = 0;
  *(undefined4 *)(this_00 + 0xa54) = 0;
  *(undefined8 *)(this_00 + 0xb28) = (&rgl_cur_msec)[*(int *)(this_00 + 0xb20)];
  *(undefined8 *)(this_00 + 0xb38) = (&rgl_cur_msec)[*(int *)(this_00 + 0xb30)];
  *(undefined8 *)(this_00 + 0xb00) = (&rgl_cur_msec)[*(int *)(this_00 + 0xaf8)];
  *(undefined8 *)(this_00 + 0x8bb0) = (&rgl_cur_msec)[*(int *)(this_00 + 0x8ba8)];
  *(undefined8 *)(this_00 + 0x8bc0) = (&rgl_cur_msec)[*(int *)(this_00 + 0x8bb8)];
  pAVar10 = this_00 + 0x8cb0;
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
    *(undefined8 *)pAVar10 = 0;
    pAVar10[-0x20] = (Agent)0x0;
    pAVar10 = pAVar10 + 0x38;
  } while (pAVar10 != this_00 + 0x9030);
  pAVar10 = this_00 + 0x870;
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
    *(undefined8 *)pAVar10 = 0;
    pAVar10 = pAVar10 + 8;
  } while (pAVar10 != this_00 + 0x950);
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
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0x92f0)];
  *(undefined4 *)(this_00 + 0x93ac) = 0;
  *(undefined4 *)(this_00 + 0x92c8) = 0;
  *(undefined8 *)(this_00 + 0x958) = 0;
  *(undefined8 *)(this_00 + 0x960) = 0;
  *(undefined8 *)(this_00 + 0x968) = 0;
  *(undefined8 *)(this_00 + 0x92f8) = uVar4;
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
  uVar4 = (&rgl_cur_msec)[*(int *)(this_00 + 0x9330)];
  *(undefined4 *)(this_00 + 0x9434) = 0;
  *(undefined4 *)(this_00 + 0x88) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x8c) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0;
  *(undefined4 *)(this_00 + 0x98) = 0;
  *(undefined8 *)(this_00 + 0x9338) = uVar4;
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
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  *(int *)(this_00 + 0x2d0) = param_3;
  *(undefined8 *)(this_00 + 0x160) = *(undefined8 *)(this_00 + 0x158);
  *(undefined4 *)(this_00 + 0x30) = 0;
  *(undefined8 *)(this_00 + 0x178) = *(undefined8 *)(this_00 + 0x170);
  *(undefined8 *)(this_00 + 0x198) = *(undefined8 *)(this_00 + 400);
  *(undefined8 *)(this_00 + 0x1b0) = *(undefined8 *)(this_00 + 0x1a8);
  *(ulong *)(this_00 + 0x2d4) = CONCAT44(uStack_284,local_288);
  *(int *)(this_00 + 0x978) = param_4;
  *(int *)(this_00 + 0x97c) = param_5;
  lVar14 = 0;
  do {
    *(undefined4 *)(this_00 + lVar14 + 0x926c) = *(undefined4 *)((long)param_13 + lVar14);
    lVar14 = lVar14 + 4;
  } while (lVar14 != 0x28);
  *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
  bVar15 = basic_game._32304_4_ == 1;
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this_00 + 0x44) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this_00 + 0x4c) = uVar4;
  if (bVar15) {
    fVar17 = *(float *)(this_00 + 0x4c);
  }
  else {
    fVar17 = *(float *)(this_00 + 0x4c) + 0.3;
    *(float *)(this_00 + 0x4c) = fVar17;
  }
  fVar16 = floorf(*(float *)(this_00 + 0x44) / 20.0);
  *(int *)(this_00 + 0x68) = (int)fVar16;
  fVar16 = floorf(*(float *)(this_00 + 0x48) / 20.0);
  *(int *)(this_00 + 0x6c) = (int)fVar16;
  fVar17 = floorf(fVar17 / 20.0);
  *(int *)(this_00 + 0x70) = (int)fVar17;
  *(undefined8 *)(this_00 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  rglVec3::normalize((rglVec3 *)(this_00 + 0x14));
  fVar17 = atan2f(-*(float *)(this_00 + 0x14),*(float *)(this_00 + 0x18));
  *(float *)(this_00 + 0x24) = fVar17;
  *(undefined8 *)(this_00 + 0x9478) = *(undefined8 *)(this_00 + 0x14);
  *(undefined8 *)(this_00 + 0x9480) = *(undefined8 *)(this_00 + 0x1c);
  fVar16 = atan2f(-*(float *)(this_00 + 0x9478),*(float *)(this_00 + 0x947c));
  fVar18 = (float)DAT_040ff1b0;
  fVar17 = *(float *)(this_00 + 0x948c);
  *(float *)(this_00 + 0x948c) = fVar18 / 100000.0;
  fVar18 = 0.5 - (fVar18 / 100000.0 - fVar17);
  fVar18 = fVar18 + fVar18;
  fVar17 = 0.0;
  if (0.0 <= fVar18) {
    fVar17 = fVar18;
  }
  fVar18 = *(float *)(this_00 + 0x9474);
  *(float *)(this_00 + 0x9474) = fVar16;
  fVar16 = ABS(fVar18 - fVar16) * DAT_019dcd18 + fVar17 * *(float *)(this_00 + 0x9488);
  fVar17 = 1.0;
  if (fVar16 <= 1.0) {
    fVar17 = fVar16;
  }
  *(float *)(this_00 + 0x9488) = fVar17;
  uVar8 = skills._17740_4_;
  if (local_288 == -1) {
    lVar14 = (long)param_3 * 0x1070;
    lVar12 = lVar14 + *(long *)(cur_game + 0x141a8);
    *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(lVar12 + 0x280);
    *(undefined4 *)(this_00 + 0x988) = *(undefined4 *)(lVar12 + 0x2ec);
    uVar7 = *(ushort *)(lVar12 + 0x2b2) & 0xf;
    if ((int)uVar8 < (int)uVar7) {
      uVar7 = uVar8;
    }
    bVar1 = *(byte *)(lVar12 + 0x268);
    *(float *)(this_00 + 0x92a4) = (float)(int)(*(int *)(lVar12 + 0x290) + 0x23 + uVar7 * 2);
    if ((bVar1 & 0x10) == 0) {
      Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
      if ((param_4 == *(int *)(cur_game + 0x738)) &&
         (lVar12 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),param_4),
         0.5 < *(float *)(lVar12 + 0x228))) {
        fVar17 = *(float *)(this_00 + 0x92a8);
        lVar12 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        local_278 = (1.5 - *(float *)(lVar12 + 0x228)) * fVar17;
        Agent::set_hit_points(this_00,&local_278);
      }
    }
    else {
      Agent::set_hit_points(this_00,(float *)(lVar12 + 0x2d8));
    }
  }
  else {
    *(undefined4 *)(this_00 + 0x2c) = 1;
    lVar14 = (long)param_3 * 0x1070;
    iVar13 = Item::max_hitpoints((Item *)&local_288);
    *(float *)(this_00 + 0x92a4) = (float)iVar13;
    Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
    uVar8 = Item::body_armor((Item *)&local_288);
    *(undefined4 *)(this_00 + 0xa24) = uVar8;
    uVar8 = Item::body_armor((Item *)&local_288);
    *(undefined4 *)(this_00 + 0xa28) = uVar8;
    uVar8 = Item::body_armor((Item *)&local_288);
    *(uint *)(this_00 + 0x124) = uVar7;
    *(undefined4 *)(this_00 + 0xa2c) = uVar8;
    *(uint *)(this_00 + 0x128) = uVar7;
    *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x988) = 0xffffffff;
  }
  iVar13 = *(int *)(this + 0xd0);
  *(undefined4 *)(this_00 + 0x34) = 1;
  *(undefined4 *)(this_00 + 0x92a0) = *(undefined4 *)(this_00 + 0x92a8);
  *(undefined4 *)(this_00 + 0xa40) = 0;
  *(undefined4 *)(this_00 + 0xac8) = 0;
  *(undefined4 *)(this_00 + 0x9268) = 0;
  if (*(int *)(this_00 + 0xc) == iVar13) {
    *(uint *)(this_00 + 0x38) = *(uint *)(this_00 + 0x38) | 1;
    *(undefined4 *)(this_00 + 0x2a8) = 2;
  }
  else {
    *(undefined4 *)(this_00 + 0x2a8) = 1;
  }
  lVar12 = 0;
  do {
    *(undefined4 *)(this_00 + lVar12 * 8 + 0x9a4) = 0xffffffff;
    this_00[lVar12 + 0x9f4] = (Agent)0x1;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 10);
  create_agent(this,this_00);
  lVar12 = cur_game;
  *(undefined4 *)(this_00 + 0xacc) = 0;
  if (-1 < *(int *)(*(long *)(lVar12 + 0x141a8) + 0x1048 + lVar14)) {
    *(undefined4 *)(this_00 + 0x120) = 0;
  }
  if (basic_game._32304_4_ == 0) {
    if ((*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) &&
       ((((byte)this[0xd77c] & 1) != 0 ||
        ((*(byte *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130) & 2) != 0))))
    goto LAB_00fbfae0;
  }
  else if (basic_game._32304_4_ - 2 < 2) {
LAB_00fbfae0:
    Agent::equip_next_weapon(this_00,1);
    Agent::equip_next_weapon(this_00,0);
  }
  Agent::update_weapons(this_00);
  uVar8 = basic_game._32304_4_;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  if (uVar8 == 0) {
    lVar14 = (long)(int)*(uint *)(this_00 + 0x984);
    local_278 = (float)((uint)local_278._1_3_ << 8);
    if (7 < *(uint *)(this_00 + 0x984)) {
      lVar14 = 7;
    }
LAB_00fbf768:
    Agent_group::listen_all
              ((Agent_group *)(this + (lVar14 + 0x537) * 0x20 + 8),(int *)&local_28c,
               (bool *)&local_278);
  }
  else if ((uVar8 != 1) && (-1 < *(int *)(this_00 + 0x3c))) {
    lVar14 = (long)(int)*(uint *)(this_00 + 0x984);
    local_278 = (float)((uint)local_278._1_3_ << 8);
    if (0xfa < *(uint *)(this_00 + 0x984)) {
      lVar14 = 0xfa;
    }
    goto LAB_00fbf768;
  }
  uVar7 = *(uint *)(this + 0xd0);
  if (-1 < (int)uVar7) {
    if (this[0xd931] == (Mission)0x0) {
LAB_00fbf79d:
      if (this[0xd930] == (Mission)0x0) goto LAB_00fbf7aa;
      cVar6 = Agent::is_friend((Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar7 >> 4) * 8))
                               ,this_00);
      if (cVar6 != '\0') {
        this[0xd930] = (Mission)0x0;
        rglString::rglString((rglString *)local_268,"ui_reinforcements_have_arrived");
                    /* try { // try from 00fbfd90 to 00fbfda6 has its CatchHandler @ 00fbfdf8 */
        prVar11 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)local_268);
        rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar11,-1);
        goto LAB_00fbfd39;
      }
    }
    else {
      cVar6 = Agent::is_enemy((Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                                       *(long *)(*(long *)(this + 0x28) + (ulong)(uVar7 >> 4) * 8)),
                              this_00);
      if (cVar6 == '\0') {
        uVar7 = *(uint *)(this + 0xd0);
        goto LAB_00fbf79d;
      }
      this[0xd931] = (Mission)0x0;
      rglString::rglString((rglString *)local_268,"ui_new_enemies_have_arrived");
                    /* try { // try from 00fbfd22 to 00fbfd38 has its CatchHandler @ 00fbfdfd */
      prVar11 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)local_268);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar11,-1);
LAB_00fbfd39:
      rglString::~rglString((rglString *)local_268);
    }
    uVar7 = *(uint *)(this + 0xd0);
  }
LAB_00fbf7aa:
  if (*(uint *)(this_00 + 0xc) == uVar7) {
    reset_first_third_person_view(this);
  }
  basic_game._1984_8_ = SEXT48((int)local_28c);
  this_00[0x950] = (Agent)0x0;
  basic_game._1992_8_ = SEXT48(param_2);
  lVar14 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  if (0 < *(int *)(lVar14 + 0x1f0)) {
    lVar12 = 0;
    iVar13 = 0;
    do {
      this_01 = (Trigger *)(lVar12 + *(long *)(lVar14 + 0x1f8));
      iVar13 = iVar13 + 1;
      lVar12 = lVar12 + 400;
      Trigger::tick(this_01,-0x19);
    } while (iVar13 < *(int *)(lVar14 + 0x1f0));
  }
  *(uint *)((ulong)(local_294 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(this + 0x28) + (ulong)(local_294 >> 4) * 8) + 0x120) = local_28c;
  local_290 = local_28c;
  if (param_3 == *(int *)(cur_game + 0x74c)) {
    *(uint *)(this + 0xd4) = local_28c;
  }
LAB_00fbf870:
  if (basic_game._32304_4_ - 2 < 2) {
    if (-1 < (int)local_294) {
      MPL_event::MPL_event(local_268);
      Network_manager::get_create_new_agent_event
                ((Network_manager *)&network_manager,local_268,(int *)&local_294);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_268);
    }
    if (-1 < (int)local_290) {
      MPL_event::MPL_event(local_268);
      Network_manager::get_create_new_agent_event
                ((Network_manager *)&network_manager,local_268,(int *)&local_290);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_268);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_294;
}

