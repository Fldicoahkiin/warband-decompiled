// Mission::add_horse(rglMatrix_frame const&, Item const&, int)  Linux 0x106ac80

/* Mission::add_horse(rglMatrix_frame const&, Item const&, int) */

ulong __thiscall
Mission::add_horse(Mission *this,rglMatrix_frame *param_1,Item *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  Agent *pAVar8;
  Agent *pAVar9;
  rglString *prVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  Agent *this_00;
  float *pfVar14;
  long lVar15;
  int iVar16;
  long in_FS_OFFSET;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint local_2a0;
  float local_29c;
  undefined4 auStack_298 [12];
  MPL_event local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar12 = *(long *)(this + 0x18);
  if (lVar12 - *(long *)(this + 0x10) >> 2 == 0) {
    rglStable_vector<Agent>::add_free_ids((rglStable_vector<Agent> *)(this + 8));
    lVar12 = *(long *)(this + 0x18);
  }
  uVar11 = *(uint *)(lVar12 + -4);
  *(long *)(this + 0x18) = lVar12 + -4;
  lVar12 = (ulong)(uVar11 & 0xf) * 0x94c0;
  this_00 = (Agent *)(lVar12 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8));
  iVar2 = *(int *)(this + 0x44);
  *(int *)(this_00 + 0x10) = iVar2;
  iVar6 = *(int *)(this + 8);
  *(undefined4 *)(this_00 + 8) = 1;
  *(int *)(this + 0x44) = iVar2 + 1;
  if (iVar6 <= (int)uVar11) {
    *(uint *)(this + 8) = uVar11 + 1;
  }
  if (*(code **)(*(long *)this_00 + 0x10) != Agent::_rgl_construct_obj) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    this_00 = (Agent *)(lVar12 + *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8));
  }
  if (*(int *)param_2 == -1) {
    if ((basic_game._32304_4_ & 0xfffffffd) == 1) {
      if (DAT_03117f10 == -1) {
        uVar3 = *(undefined8 *)(param_1 + 0x30);
        uVar4 = *(undefined8 *)(param_1 + 0x38);
        *(uint *)(this + 0xd0) = uVar11;
        *(undefined8 *)(this + 0xd7ec) = uVar3;
        lVar12 = cur_game;
        *(undefined8 *)(this + 0xd7f4) = uVar4;
        *(int *)(lVar12 + 0x74c) = param_3;
        goto LAB_0106c6f2;
      }
    }
    else if ((basic_game._32304_4_ == 0) && (param_3 == *(int *)(cur_game + 0x74c))) {
      uVar3 = *(undefined8 *)(param_1 + 0x30);
      uVar4 = *(undefined8 *)(param_1 + 0x38);
      *(uint *)(this + 0xd0) = uVar11;
      *(undefined8 *)(this + 0xd7ec) = uVar3;
      *(undefined8 *)(this + 0xd7f4) = uVar4;
LAB_0106c6f2:
      *(undefined4 *)(this + 0x53bd0) = 0;
      *(undefined4 *)(this + 0x53bd4) = 0;
      *(undefined4 *)(this + 0x59bd8) = 0;
      *(undefined4 *)(this + 0x59bdc) = 0;
      this[0x4c0] = (Mission)0x1;
    }
  }
  pAVar9 = this_00 + 0x7fc;
  do {
    *(undefined4 *)pAVar9 = 0xffffffff;
    *(undefined4 *)(pAVar9 + -4) = 0xffffffff;
    pAVar8 = pAVar9 + 0x30;
    *(undefined4 *)(pAVar9 + 4) = 0xffffffff;
    *(undefined4 *)(pAVar9 + 8) = 0;
    *(undefined4 *)(pAVar9 + 0xc) = 0xffffffff;
    *(undefined4 *)(pAVar9 + 0x10) = 0;
    *(undefined4 *)(pAVar9 + 0x14) = 0;
    *(undefined4 *)(pAVar9 + 0x18) = 0;
    *(undefined4 *)(pAVar9 + 0x1c) = 0x3f800000;
    *(undefined4 *)(pAVar9 + 0x20) = 0x3f800000;
    *(undefined4 *)(pAVar9 + 0x24) = 0xbf800000;
    *(undefined4 *)(pAVar9 + 0x28) = 100;
    pAVar9 = pAVar8;
  } while (pAVar8 != this_00 + 0x85c);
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
  local_2a0 = uVar11;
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
  pAVar9 = this_00 + 0x8cb0;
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
    *(undefined8 *)pAVar9 = 0;
    pAVar9[-0x20] = (Agent)0x0;
    pAVar9 = pAVar9 + 0x38;
  } while (pAVar9 != this_00 + 0x9030);
  pAVar9 = this_00 + 0x870;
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
    *(undefined8 *)pAVar9 = 0;
    pAVar9 = pAVar9 + 8;
  } while (pAVar9 != this_00 + 0x950);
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
  uVar3 = *(undefined8 *)param_2;
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  *(int *)(this_00 + 0x2d0) = param_3;
  *(undefined4 *)(this_00 + 0x30) = 0;
  *(undefined8 *)(this_00 + 0x2d4) = uVar3;
  lVar12 = 0;
  do {
    *(undefined4 *)(this_00 + lVar12 + 0x926c) = *(undefined4 *)((long)auStack_298 + lVar12);
    lVar12 = lVar12 + 4;
  } while (lVar12 != 0x28);
  *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
  bVar17 = basic_game._32304_4_ == 1;
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this_00 + 0x44) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this_00 + 0x4c) = uVar3;
  if (bVar17) {
    fVar19 = *(float *)(this_00 + 0x4c);
  }
  else {
    fVar19 = *(float *)(this_00 + 0x4c) + 0.3;
    *(float *)(this_00 + 0x4c) = fVar19;
  }
  fVar18 = floorf(*(float *)(this_00 + 0x44) / 20.0);
  *(int *)(this_00 + 0x68) = (int)fVar18;
  fVar18 = floorf(*(float *)(this_00 + 0x48) / 20.0);
  *(int *)(this_00 + 0x6c) = (int)fVar18;
  fVar19 = floorf(fVar19 / 20.0);
  *(int *)(this_00 + 0x70) = (int)fVar19;
  *(undefined8 *)(this_00 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  fVar18 = *(float *)(this_00 + 0x18) * *(float *)(this_00 + 0x18) +
           *(float *)(this_00 + 0x14) * *(float *)(this_00 + 0x14) + 0.0;
  fVar19 = SQRT(fVar18);
  if (NAN(fVar19)) {
    fVar19 = sqrtf(fVar18);
  }
  if (1e-10 < fVar19) {
    fVar19 = 1.0 / fVar19;
    fVar18 = *(float *)(this_00 + 0x14);
    fVar20 = *(float *)(this_00 + 0x18) * fVar19;
    *(float *)(this_00 + 0x14) = fVar18 * fVar19;
    *(float *)(this_00 + 0x18) = fVar20;
    *(float *)(this_00 + 0x1c) = fVar19 * *(float *)(this_00 + 0x1c);
    fVar19 = -(fVar18 * fVar19);
  }
  else {
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(undefined4 *)(this_00 + 0x18) = 0x3f800000;
    *(undefined4 *)(this_00 + 0x1c) = 0;
    fVar19 = -0.0;
    fVar20 = 1.0;
  }
  fVar19 = atan2f(fVar19,fVar20);
  *(float *)(this_00 + 0x24) = fVar19;
  *(undefined8 *)(this_00 + 0x9478) = *(undefined8 *)(this_00 + 0x14);
  *(undefined8 *)(this_00 + 0x9480) = *(undefined8 *)(this_00 + 0x1c);
  fVar20 = atan2f(-*(float *)(this_00 + 0x9478),*(float *)(this_00 + 0x947c));
  iVar6 = *(int *)param_2;
  fVar18 = (float)DAT_040ff1b0;
  fVar19 = *(float *)(this_00 + 0x948c);
  *(float *)(this_00 + 0x948c) = fVar18 / 100000.0;
  fVar21 = 0.5 - (fVar18 / 100000.0 - fVar19);
  fVar19 = *(float *)(this_00 + 0x9474);
  *(float *)(this_00 + 0x9474) = fVar20;
  fVar21 = fVar21 + fVar21;
  fVar18 = 0.0;
  if (0.0 <= fVar21) {
    fVar18 = fVar21;
  }
  fVar18 = ABS(fVar19 - fVar20) * DAT_019dcd18 + fVar18 * *(float *)(this_00 + 0x9488);
  fVar19 = 1.0;
  if (fVar18 <= 1.0) {
    fVar19 = fVar18;
  }
  *(float *)(this_00 + 0x9488) = fVar19;
  uVar7 = skills._17740_4_;
  if (iVar6 == -1) {
    lVar12 = (long)param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
    *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(lVar12 + 0x280);
    *(undefined4 *)(this_00 + 0x988) = *(undefined4 *)(lVar12 + 0x2ec);
    uVar11 = *(ushort *)(lVar12 + 0x2b2) & 0xf;
    if ((int)uVar7 < (int)uVar11) {
      uVar11 = uVar7;
    }
    bVar1 = *(byte *)(lVar12 + 0x268);
    *(float *)(this_00 + 0x92a4) = (float)(int)(*(int *)(lVar12 + 0x290) + 0x23 + uVar11 * 2);
    if ((bVar1 & 0x10) == 0) {
      Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
      if ((*(int *)(cur_game + 0x738) == -1) &&
         (lVar12 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),0xffffffff),
         0.5 < *(float *)(lVar12 + 0x228))) {
        fVar19 = *(float *)(this_00 + 0x92a8);
        lVar12 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        local_29c = (1.5 - *(float *)(lVar12 + 0x228)) * fVar19;
        Agent::set_hit_points(this_00,&local_29c);
      }
    }
    else {
      Agent::set_hit_points(this_00,(float *)(lVar12 + 0x2d8));
    }
  }
  else {
    *(undefined4 *)(this_00 + 0x2c) = 1;
    iVar6 = Item::max_hitpoints(param_2);
    *(float *)(this_00 + 0x92a4) = (float)iVar6;
    Agent::set_hit_points(this_00,(float *)(this_00 + 0x92a4));
    uVar7 = Item::body_armor(param_2);
    *(undefined4 *)(this_00 + 0xa24) = uVar7;
    uVar7 = Item::body_armor(param_2);
    *(undefined4 *)(this_00 + 0xa28) = uVar7;
    uVar7 = Item::body_armor(param_2);
    *(undefined4 *)(this_00 + 0x124) = 0xffffffff;
    *(undefined4 *)(this_00 + 0xa2c) = uVar7;
    *(undefined4 *)(this_00 + 0x128) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x980) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x984) = 0xffffffff;
    *(undefined4 *)(this_00 + 0x988) = 0xffffffff;
  }
  iVar6 = *(int *)(this + 0xd0);
  *(undefined4 *)(this_00 + 0x34) = 1;
  *(undefined4 *)(this_00 + 0x92a0) = *(undefined4 *)(this_00 + 0x92a8);
  *(undefined4 *)(this_00 + 0xa40) = 0;
  *(undefined4 *)(this_00 + 0xac8) = 0;
  *(undefined4 *)(this_00 + 0x9268) = 0;
  if (*(int *)(this_00 + 0xc) == iVar6) {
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
  if (-1 < *(int *)(*(long *)(lVar12 + 0x141a8) + 0x1048 + (long)param_3 * 0x1070)) {
    *(undefined4 *)(this_00 + 0x120) = 0;
  }
  if (basic_game._32304_4_ == 0) {
    if ((*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) &&
       ((((byte)this[0xd77c] & 1) != 0 ||
        ((*(byte *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130) & 2) != 0))))
    {
LAB_0106c38c:
      Agent::equip_next_weapon(this_00,1);
      Agent::equip_next_weapon(this_00,0);
    }
  }
  else if (basic_game._32304_4_ - 2 < 2) goto LAB_0106c38c;
  Agent::update_weapons(this_00);
  uVar7 = basic_game._32304_4_;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  if (uVar7 == 0) {
    lVar12 = (long)(int)*(uint *)(this_00 + 0x984);
    local_29c = (float)((uint)local_29c._1_3_ << 8);
    if (7 < *(uint *)(this_00 + 0x984)) {
      lVar12 = 7;
    }
LAB_0106c0d8:
    Agent_group::listen_all
              ((Agent_group *)(this + (lVar12 + 0x537) * 0x20 + 8),(int *)&local_2a0,
               (bool *)&local_29c);
  }
  else if ((uVar7 != 1) && (-1 < *(int *)(this_00 + 0x3c))) {
    lVar12 = (long)(int)*(uint *)(this_00 + 0x984);
    local_29c = (float)((uint)local_29c._1_3_ << 8);
    if (0xfa < *(uint *)(this_00 + 0x984)) {
      lVar12 = 0xfa;
    }
    goto LAB_0106c0d8;
  }
  uVar11 = *(uint *)(this + 0xd0);
  if ((int)uVar11 < 0) {
LAB_0106c11a:
    if (*(uint *)(this_00 + 0xc) != uVar11) goto LAB_0106c123;
  }
  else {
    if (this[0xd931] == (Mission)0x0) {
LAB_0106c10d:
      if (this[0xd930] == (Mission)0x0) goto LAB_0106c11a;
      cVar5 = Agent::is_friend((Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8)
                                        ),this_00);
      if (cVar5 != '\0') {
        this[0xd930] = (Mission)0x0;
        rglString::rglString((rglString *)local_268,"ui_reinforcements_have_arrived");
                    /* try { // try from 0106c69e to 0106c6b4 has its CatchHandler @ 0106c7c1 */
        prVar10 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)local_268);
        rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar10,-1);
        goto LAB_0106c60f;
      }
    }
    else {
      cVar5 = Agent::is_enemy((Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                                       *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8))
                              ,this_00);
      if (cVar5 == '\0') {
        uVar11 = *(uint *)(this + 0xd0);
        goto LAB_0106c10d;
      }
      this[0xd931] = (Mission)0x0;
      rglString::rglString((rglString *)local_268,"ui_new_enemies_have_arrived");
                    /* try { // try from 0106c5f8 to 0106c60e has its CatchHandler @ 0106c7c6 */
      prVar10 = (rglString *)
                Language_Manager::get_text
                          ((Language_Manager *)&language_manager,(rglString *)local_268);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar10,-1);
LAB_0106c60f:
      rglString::~rglString((rglString *)local_268);
    }
    if (*(int *)(this_00 + 0xc) != *(int *)(this + 0xd0)) goto LAB_0106c123;
  }
  reset_first_third_person_view(this);
LAB_0106c123:
  uVar13 = (ulong)(int)local_2a0;
  basic_game._1992_8_ = 0xffffffffffffffff;
  this_00[0x950] = (Agent)0x0;
  lVar12 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  basic_game._1984_8_ = uVar13;
  if (0 < *(int *)(lVar12 + 0x1f0)) {
    lVar15 = 0;
    iVar6 = 0;
    do {
      pfVar14 = (float *)(lVar15 + *(long *)(lVar12 + 0x1f8));
      fVar19 = pfVar14[3];
      iVar2 = (int)pfVar14;
      if (fVar19 == 2.8026e-45) {
        if (pfVar14[2] <=
            (float)((&rgl_cur_msec)[(int)pfVar14[0x60]] - *(long *)(pfVar14 + 0x62)) / 100000.0) {
          pfVar14[3] = 0.0;
          *(undefined8 *)(pfVar14 + 0x5a) = (&rgl_cur_msec)[(int)pfVar14[0x58]];
          goto LAB_0106c235;
        }
      }
      else if (fVar19 == 0.0) {
LAB_0106c235:
        fVar19 = *pfVar14;
        if (fVar19 <= -0.1) {
          fVar18 = floorf(fVar19);
          iVar16 = (int)fVar18 + 1;
          if (fVar19 - fVar18 <= 0.5) {
            iVar16 = (int)fVar18;
          }
          if (iVar16 == -0x19) {
            local_29c = 0.0;
            cVar5 = Statement_block::run_aux
                              (iVar2 + 0x10,-0x19,(int *)0x0,(longlong *)&local_29c,(int)local_268);
            if (cVar5 == '\0') {
              fVar19 = pfVar14[3];
              goto LAB_0106c180;
            }
            uVar3 = (&rgl_cur_msec)[(int)pfVar14[0x60]];
            pfVar14[3] = 2.8026e-45;
            *(undefined8 *)(pfVar14 + 0x62) = uVar3;
            local_29c = 0.0;
            Statement_block::run_aux
                      (iVar2 + 0xb8,-0x19,(int *)0x0,(longlong *)&local_29c,(int)local_268);
          }
        }
      }
      else {
LAB_0106c180:
        if ((fVar19 == 1.4013e-45) &&
           (pfVar14[1] <=
            (float)((&rgl_cur_msec)[(int)pfVar14[0x5c]] - *(long *)(pfVar14 + 0x5e)) / 100000.0)) {
          uVar3 = (&rgl_cur_msec)[(int)pfVar14[0x60]];
          pfVar14[3] = 2.8026e-45;
          *(undefined8 *)(pfVar14 + 0x62) = uVar3;
          local_29c = 0.0;
          Statement_block::run_aux
                    (iVar2 + 0xb8,-0x19,(int *)0x0,(longlong *)&local_29c,(int)local_268);
        }
      }
      iVar6 = iVar6 + 1;
      lVar15 = lVar15 + 400;
    } while (iVar6 < *(int *)(lVar12 + 0x1f0));
    uVar13 = (ulong)local_2a0;
  }
  local_29c = (float)uVar13;
  if ((basic_game._32304_4_ - 2 < 2) && (-1 < (int)local_29c)) {
    MPL_event::MPL_event(local_268);
    Network_manager::get_create_new_agent_event
              ((Network_manager *)&network_manager,local_268,(int *)&local_29c);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_268);
    uVar13 = (ulong)(uint)local_29c;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}

