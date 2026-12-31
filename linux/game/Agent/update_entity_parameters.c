// Agent::update_entity_parameters()  Linux 0x10cddc0

/* Agent::update_entity_parameters() */

void __thiscall Agent::update_entity_parameters(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long *plVar10;
  hkTransformf *phVar11;
  code *pcVar12;
  hkpEntity *phVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  FILE *__s;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long lVar20;
  rglVec3 *prVar21;
  long lVar22;
  int iVar23;
  ulong unaff_R12;
  uint uVar24;
  long lVar25;
  long lVar26;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar27;
  undefined1 auVar28 [12];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  ulong local_b58;
  ulong local_b50;
  ulong local_b38;
  ulong local_b30;
  ulong local_b28;
  ulong local_b20;
  float local_b10;
  float local_b0c;
  undefined8 local_b08;
  undefined8 local_b00;
  undefined8 local_af8;
  undefined8 local_af0;
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined8 local_ad8;
  undefined8 local_ad0;
  float local_ac8 [16];
  undefined8 local_a88;
  undefined8 uStack_a80;
  float local_a48;
  float local_a44;
  float local_a40;
  undefined4 uStack_a3c;
  float local_a38;
  float local_a34;
  float local_a30;
  undefined4 uStack_a2c;
  float local_a28;
  float local_a24;
  float local_a20;
  undefined4 uStack_a1c;
  float local_a18;
  float local_a14;
  float local_a10;
  undefined4 uStack_a0c;
  float local_a08;
  float local_a04;
  float local_a00;
  undefined4 uStack_9fc;
  float local_9f8;
  float local_9f4;
  float local_9f0;
  undefined4 uStack_9ec;
  float local_9e8 [12];
  float local_9b8;
  float local_9b4;
  float local_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 local_998;
  undefined8 local_990;
  undefined8 local_988;
  undefined8 local_980;
  float local_978;
  float fStack_974;
  float local_970;
  undefined4 uStack_96c;
  float local_968;
  float fStack_964;
  undefined8 local_960;
  float local_958;
  float fStack_954;
  undefined8 local_950;
  float local_948;
  float fStack_944;
  undefined8 local_940;
  float local_938;
  float fStack_934;
  undefined8 local_930;
  float local_928;
  float fStack_924;
  undefined8 local_920;
  float local_918;
  float fStack_914;
  undefined8 local_910;
  float local_908;
  float fStack_904;
  undefined8 local_900;
  float local_8f8;
  float fStack_8f4;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined4 local_8e0;
  undefined4 local_8dc;
  undefined8 local_8d8;
  undefined8 local_8d0;
  float local_8c8 [4];
  float local_8b8;
  float local_8b4;
  float local_8b0;
  undefined8 local_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined8 local_830;
  undefined8 local_828;
  undefined8 local_820;
  rglVec3 local_818 [4];
  rglVec3 arStack_814 [4];
  float local_810 [500];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar16 = *(long *)(this + 0xa38);
  if (lVar16 == 0) goto LAB_010cdf00;
  if (*(int *)(this + 0x93c0) == 0) {
    if (this[0x9388] == (Agent)0x0) {
      sincosf(*(float *)(this + 0x24) + *(float *)(this + 0x74),&local_b0c,&local_b10);
      fVar27 = 0.0;
      *(undefined4 *)(this + 0xa0) = 0;
      *(undefined4 *)(this + 0xa8) = 0;
      *(undefined4 *)(this + 0xac) = 0;
      *(float *)(this + 0x98) = local_b10 * 0.0 - local_b0c;
      *(float *)(this + 0x9c) = local_b10 + local_b0c * 0.0;
      fVar29 = 1.0;
      *(undefined4 *)(this + 0xb0) = 0x3f800000;
      if (*(int *)(this + 0x34) != 1) {
        fVar31 = DAT_019dcd18 + *(float *)(this + 0x2c8);
        if (fVar31 < 0.0) {
          *(undefined4 *)(this + 0x2c8) = 0;
          fVar31 = 0.0;
        }
        else if (fVar31 <= 1.0) {
          fVar29 = 1.0 - fVar31;
          *(float *)(this + 0x2c8) = fVar31;
          fVar27 = fVar29 * 0.0;
        }
        else {
          *(undefined4 *)(this + 0x2c8) = 0x3f800000;
          fVar31 = 1.0;
          fVar29 = 0.0;
        }
        lVar16 = *(long *)(this + 0x370);
        fVar29 = fVar29 + *(float *)(lVar16 + 0xd8) * fVar31;
        fVar9 = *(float *)(lVar16 + 0xd0);
        *(float *)(this + 0xac) = *(float *)(lVar16 + 0xd4) * fVar31 + fVar27;
        *(float *)(this + 0xa8) = fVar27 + fVar31 * fVar9;
        auVar28 = ZEXT812(0x3f266666);
        if (auVar28._0_4_ <= fVar29) {
          auVar28._4_8_ = auVar28._4_8_;
          auVar28._0_4_ = fVar29;
        }
        *(int *)(this + 0xb0) = auVar28._0_4_;
        rglVec3::normalize((rglVec3 *)(this + 0xa8));
        *(float *)(this + 0x90) =
             *(float *)(this + 0xac) * *(float *)(this + 0x98) -
             *(float *)(this + 0xa8) * *(float *)(this + 0x9c);
        *(float *)(this + 0x88) =
             *(float *)(this + 0x9c) * *(float *)(this + 0xb0) -
             *(float *)(this + 0xa0) * *(float *)(this + 0xac);
        *(float *)(this + 0x8c) =
             *(float *)(this + 0xa0) * *(float *)(this + 0xa8) -
             *(float *)(this + 0xb0) * *(float *)(this + 0x98);
        rglVec3::normalize((rglVec3 *)(this + 0x88));
        *(float *)(this + 0x98) =
             *(float *)(this + 0xac) * *(float *)(this + 0x90) -
             *(float *)(this + 0xb0) * *(float *)(this + 0x8c);
        *(float *)(this + 0x9c) =
             *(float *)(this + 0xb0) * *(float *)(this + 0x88) -
             *(float *)(this + 0x90) * *(float *)(this + 0xa8);
        *(float *)(this + 0xa0) =
             *(float *)(this + 0x8c) * *(float *)(this + 0xa8) -
             *(float *)(this + 0x88) * *(float *)(this + 0xac);
      }
      rglMat3::ortogonalize((rglMat3 *)(this + 0x88));
      rglMat3::rotate_about_forward((rglMat3 *)(this + 0x88),(float *)(this + 0x2a0));
      *(undefined8 *)(this + 200) = *(undefined8 *)(this + 0x88);
      *(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 0x90);
      *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 0x98);
      *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0xa0);
      *(float *)(this + 0xc0) =
           *(float *)(this + 0x4c) + *(float *)(this + 0x2ec) + *(float *)(this + 0x5c);
      *(float *)(this + 0xbc) =
           *(float *)(this + 0x48) + *(float *)(this + 0x2e8) + *(float *)(this + 0x58);
      fVar29 = *(float *)(this + 0x2c0);
      *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xa8);
      *(float *)(this + 0xb8) =
           *(float *)(this + 0x44) + *(float *)(this + 0x2e4) + *(float *)(this + 0x54);
      *(undefined8 *)(this + 0xf0) = *(undefined8 *)(this + 0xb0);
      *(float *)(this + 200) = *(float *)(this + 200) * fVar29;
      *(undefined8 *)(this + 0xf8) = *(undefined8 *)(this + 0xb8);
      *(undefined8 *)(this + 0x100) = *(undefined8 *)(this + 0xc0);
      *(float *)(this + 0xcc) = *(float *)(this + 0xcc) * fVar29;
      lVar16 = *(long *)(this + 0xa38);
      *(float *)(this + 0xd0) = *(float *)(this + 0xd0) * fVar29;
      *(float *)(this + 0xd8) = *(float *)(this + 0xd8) * fVar29;
      *(float *)(this + 0xdc) = *(float *)(this + 0xdc) * fVar29;
      *(float *)(this + 0xe0) = *(float *)(this + 0xe0) * fVar29;
      *(float *)(this + 0xe8) = *(float *)(this + 0xe8) * fVar29;
      *(float *)(this + 0xec) = *(float *)(this + 0xec) * fVar29;
      *(float *)(this + 0xf0) = fVar29 * *(float *)(this + 0xf0);
      *(undefined8 *)(lVar16 + 0x68) = *(undefined8 *)(this + 200);
      *(undefined8 *)(lVar16 + 0x70) = *(undefined8 *)(this + 0xd0);
      *(undefined8 *)(lVar16 + 0x78) = *(undefined8 *)(this + 0xd8);
      *(undefined8 *)(lVar16 + 0x80) = *(undefined8 *)(this + 0xe0);
      *(undefined8 *)(lVar16 + 0x88) = *(undefined8 *)(this + 0xe8);
      *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(this + 0xf0);
      *(undefined8 *)(lVar16 + 0x98) = *(undefined8 *)(this + 0xf8);
      *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(this + 0x100);
    }
  }
  else {
    piVar19 = *(int **)(lVar16 + 0x338);
    lVar25 = *(long *)(piVar19 + 4);
    if (0 < *piVar19) {
      prVar21 = local_818;
      lVar22 = 0;
      lVar26 = 0;
      uVar24 = 0;
      do {
        if (uVar24 == 0) {
          rglPhysicsManager::get_ragdoll_bone_global_frame((hkpRigidBody *)&local_9a8);
          if ((local_978 < -1e+06) || (1e+06 <= local_978)) {
            rglString::rglString((rglString *)&local_8e8,"\nWarning: Invalid ragdoll status!");
                    /* try { // try from 010ceccf to 010cecd3 has its CatchHandler @ 010cf831 */
            rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_8e8);
            rglString::~rglString((rglString *)&local_8e8);
            rglString::rglString((rglString *)&local_8e8," ");
                    /* try { // try from 010ced00 to 010ced04 has its CatchHandler @ 010cf819 */
            rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_8e8);
            rglString::~rglString((rglString *)&local_8e8);
            __s = DAT_0449f068;
            if (DAT_0449efc4 != '\0') {
              if (DAT_0449f072 == '\0') {
                if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
                  iVar23 = DAT_0449efe4 - DAT_0449efc8;
                  lVar16 = rglString::char_p((rglString *)&DAT_0449efd0);
                  fwrite((void *)(lVar16 + DAT_0449efc8),1,(long)iVar23,__s);
                  DAT_0449efc8 = DAT_0449efe4;
                  fflush(DAT_0449f068);
                }
              }
              else {
                rglString::clear((rglString *)&DAT_0449efd0);
              }
            }
            *(undefined4 *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0xa4) = 0;
            break;
          }
          fVar29 = *(float *)(this + 0x2c0);
          *(undefined8 *)(this + 200) = local_9a8;
          *(undefined8 *)(this + 0xd0) = local_9a0;
          *(undefined8 *)(this + 0xd8) = local_998;
          *(undefined8 *)(this + 0xa8) = local_988;
          *(ulong *)(this + 0xb8) = CONCAT44(fStack_974,local_978);
          *(ulong *)(this + 0xc0) = CONCAT44(uStack_96c,local_970);
          *(undefined8 *)(this + 0xe8) = local_988;
          *(ulong *)(this + 0xf8) = CONCAT44(fStack_974,local_978);
          *(float *)(this + 200) = *(float *)(this + 200) * fVar29;
          *(ulong *)(this + 0x100) = CONCAT44(uStack_96c,local_970);
          *(undefined8 *)(this + 0x88) = local_9a8;
          *(undefined8 *)(this + 0x90) = local_9a0;
          *(undefined8 *)(this + 0x98) = local_998;
          *(undefined8 *)(this + 0xa0) = local_990;
          *(undefined8 *)(this + 0xb0) = local_980;
          *(undefined8 *)(this + 0xe0) = local_990;
          *(undefined8 *)(this + 0xf0) = local_980;
          *(float *)(this + 0xcc) = *(float *)(this + 0xcc) * fVar29;
          *(float *)(this + 0xd0) = *(float *)(this + 0xd0) * fVar29;
          *(float *)(this + 0xd8) = *(float *)(this + 0xd8) * fVar29;
          lVar16 = *(long *)(this + 0xa38);
          *(float *)(this + 0xdc) = *(float *)(this + 0xdc) * fVar29;
          *(float *)(this + 0xe0) = *(float *)(this + 0xe0) * fVar29;
          *(float *)(this + 0xe8) = *(float *)(this + 0xe8) * fVar29;
          *(float *)(this + 0xec) = *(float *)(this + 0xec) * fVar29;
          *(float *)(this + 0xf0) = fVar29 * *(float *)(this + 0xf0);
          *(undefined8 *)(lVar16 + 0x68) = *(undefined8 *)(this + 200);
          piVar19 = *(int **)(lVar16 + 0x338);
          *(undefined8 *)(lVar16 + 0x70) = *(undefined8 *)(this + 0xd0);
          *(undefined8 *)(lVar16 + 0x78) = *(undefined8 *)(this + 0xd8);
          *(undefined8 *)(lVar16 + 0x80) = *(undefined8 *)(this + 0xe0);
          *(undefined8 *)(lVar16 + 0x88) = *(undefined8 *)(this + 0xe8);
          *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(this + 0xf0);
          *(undefined8 *)(lVar16 + 0x98) = *(undefined8 *)(this + 0xf8);
          *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(this + 0x100);
          lVar18 = *(long *)(piVar19 + 2);
          *(undefined4 *)(lVar18 + 0x48) = 0x3f800000;
          *(undefined4 *)(lVar18 + 0x4c) = 0;
          *(undefined4 *)(lVar18 + 0x50) = 0;
          *(undefined4 *)(lVar18 + 0x58) = 0;
          *(undefined4 *)(lVar18 + 0x5c) = 0x3f800000;
          *(undefined4 *)(lVar18 + 0x60) = 0;
          *(undefined4 *)(lVar18 + 0x68) = 0;
          *(undefined4 *)(lVar18 + 0x6c) = 0;
          *(undefined4 *)(lVar18 + 0x70) = 0x3f800000;
          *(undefined4 *)(lVar18 + 0x78) = 0;
          *(undefined4 *)(lVar18 + 0x7c) = 0;
          *(undefined4 *)(lVar18 + 0x80) = 0;
          local_848 = local_9a8;
          local_840 = local_9a0;
          local_838 = local_998;
          local_830 = local_990;
          local_828 = local_988;
          local_820 = local_980;
        }
        else {
          lVar18 = lVar26 + *(long *)(piVar19 + 2);
          if (*(long *)(lVar18 + 0x240) == 0) {
            fVar29 = *(float *)(lVar18 + 0x78);
            fVar27 = *(float *)(lVar18 + 0x7c);
            fVar31 = *(float *)(lVar18 + 0x80);
            lVar17 = (long)*(int *)(*(long *)(lVar25 + 0xb8) + 4 + lVar22);
            lVar20 = lVar17 * 0x40;
            fVar9 = *(float *)(local_818 + lVar20 + -0x28);
            fVar1 = *(float *)(local_818 + lVar20 + -0x18);
            fVar2 = *(float *)(local_818 + lVar20 + -8);
            fVar3 = *(float *)(local_818 + lVar20 + -0x2c);
            fVar4 = *(float *)(local_818 + lVar20 + -0x30);
            fVar5 = *(float *)(local_818 + lVar20 + -0x20);
            fVar6 = *(float *)(local_818 + lVar20 + -0x10);
            fVar33 = *(float *)(lVar18 + 0x68);
            fVar7 = *(float *)(local_818 + lVar20 + -0x1c);
            fVar37 = local_810[lVar17 * 0x10];
            fVar8 = *(float *)(local_818 + lVar20 + -0xc);
            fVar30 = *(float *)(lVar18 + 0x70);
            local_8f8 = fVar31 * fVar6 + fVar27 * fVar5 + fVar29 * fVar4 +
                        *(float *)(local_818 + lVar20);
            fStack_8f4 = fVar27 * fVar7 + fVar29 * fVar3 + fVar31 * fVar8 +
                         *(float *)(local_818 + lVar20 + 4);
            local_b38 = local_b38 & 0xffffffff00000000;
            fVar32 = *(float *)(lVar18 + 0x6c);
            local_b30 = local_b30 & 0xffffffff00000000;
            fVar36 = fVar1 * fVar32 + fVar9 * fVar33 + fVar2 * fVar30;
            fVar34 = *(float *)(lVar18 + 0x58);
            local_9f4 = fVar7 * fVar32 + fVar3 * fVar33 + fVar8 * fVar30;
            local_9f8 = fVar33 * fVar4 + fVar32 * fVar5 + fVar30 * fVar6;
            fVar33 = *(float *)(lVar18 + 0x5c);
            fVar30 = *(float *)(lVar18 + 0x60);
            uStack_9ec = (undefined4)(local_b30 >> 0x20);
            _local_9f0 = CONCAT44(uStack_9ec,fVar36);
            local_b28 = local_b28 & 0xffffffff00000000;
            local_b20 = local_b20 & 0xffffffff00000000;
            fVar38 = fVar1 * fVar33 + fVar9 * fVar34 + fVar2 * fVar30;
            fVar32 = *(float *)(lVar18 + 0x50);
            uStack_9fc = (undefined4)(local_b28 >> 0x20);
            _local_a00 = CONCAT44(uStack_9fc,fVar38);
            local_a04 = fVar3 * fVar34 + fVar7 * fVar33 + fVar8 * fVar30;
            fVar35 = *(float *)(lVar18 + 0x48);
            local_a08 = fVar34 * fVar4 + fVar33 * fVar5 + fVar30 * fVar6;
            fVar33 = *(float *)(lVar18 + 0x4c);
            fVar30 = fVar1 * fVar33 + fVar9 * fVar35 + fVar2 * fVar32;
            local_a14 = fVar3 * fVar35 + fVar7 * fVar33 + fVar8 * fVar32;
            local_a18 = fVar32 * fVar6 + fVar33 * fVar5 + fVar35 * fVar4;
            uStack_a0c = (undefined4)(local_b20 >> 0x20);
            _local_a10 = CONCAT44(uStack_a0c,fVar30);
            local_920 = CONCAT44(uStack_a0c,fVar30);
            piVar19 = *(int **)(lVar16 + 0x338);
            local_910 = CONCAT44(uStack_9fc,fVar38);
            *(ulong *)(prVar21 + -0x30) = CONCAT44(local_a14,local_a18);
            local_900 = CONCAT44(uStack_9ec,fVar36);
            local_8f0 = CONCAT44((int)(local_b38 >> 0x20),
                                 fVar1 * fVar27 + fVar9 * fVar29 + fVar2 * fVar31 + fVar37);
            *(undefined8 *)(prVar21 + -0x28) = local_920;
            *(ulong *)(prVar21 + -0x20) = CONCAT44(local_a04,local_a08);
            *(undefined8 *)(prVar21 + -0x18) = local_910;
            *(ulong *)(prVar21 + -0x10) = CONCAT44(local_9f4,local_9f8);
            *(undefined8 *)(prVar21 + -8) = local_900;
            *(ulong *)prVar21 = CONCAT44(fStack_8f4,local_8f8);
            *(undefined8 *)(prVar21 + 8) = local_8f0;
            local_928 = local_a18;
            fStack_924 = local_a14;
            local_918 = local_a08;
            fStack_914 = local_a04;
            local_908 = local_9f8;
            fStack_904 = local_9f4;
          }
          else {
            lVar16 = (long)(int)uVar24 * 0x40;
            rglPhysicsManager::get_ragdoll_bone_global_frame((hkpRigidBody *)&local_b08);
            *(undefined8 *)(local_818 + lVar16 + -0x30) = local_b08;
            *(undefined8 *)(local_818 + lVar16 + -0x28) = local_b00;
            *(undefined8 *)(local_818 + lVar16 + -0x20) = local_af8;
            *(undefined8 *)(local_818 + lVar16 + -0x18) = local_af0;
            *(undefined8 *)(local_818 + lVar16 + -0x10) = local_ae8;
            *(undefined8 *)(local_818 + lVar16 + -8) = local_ae0;
            *(undefined8 *)(local_818 + lVar16) = local_ad8;
            *(undefined8 *)(local_810 + (long)(int)uVar24 * 0x10) = local_ad0;
            if (*(int *)(this + 0x2c) == 0) {
              if (((uVar24 & 0xfffffffd) == 8) || (uVar24 == 0xf)) {
                fVar29 = 0.35;
                if (uVar24 != 8) {
                  fVar29 = 0.15;
                }
LAB_010ce4b4:
                if (this[0x93e0] == (Agent)0x0) {
                  fVar27 = *(float *)(prVar21 + 8);
                  if ((this[0x93f4] == (Agent)0x0) && (*(float *)(this + 0x93dc) - fVar27 < 0.0)) {
                    rglScene::get_ground_height_at
                              ((rglScene *)*cur_mission,prVar21,local_ac8,(rglQuad **)&local_a88);
                    if (fVar29 <= fVar27 - local_ac8[0]) goto LAB_010ce868;
                    local_8e8 = 0;
                    local_8e0 = 0xffffffff;
                    local_8d0 = *(undefined8 *)(*(long *)(this + 0xa38) + 0xa0);
                    local_8d8 = *(undefined8 *)(*(long *)(this + 0xa38) + 0x98);
                    local_8dc = 0;
                    local_8c8[1] = 0.0;
                    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                    local_a88 = (rglQuad *)((ulong)local_a88 & 0xffffffff00000000);
                    local_8c8[0] = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                   0.4 + 0.8;
                    Game_sounds::play_sound_code
                              ((Game_sounds *)&game_sounds,0x5b,(rglSound_properties *)&local_8e8,
                               (int *)&local_a88);
                    this[0x93f4] = (Agent)0x1;
                    fVar27 = *(float *)(prVar21 + 8);
                  }
                }
                else {
LAB_010ce868:
                  fVar27 = *(float *)(prVar21 + 8);
                }
                *(float *)(this + 0x93dc) = fVar27;
              }
            }
            else if ((uVar24 == 2) && (*(int *)(this + 0x2c) == 1)) {
              fVar29 = 0.4;
              goto LAB_010ce4b4;
            }
            lVar16 = *(long *)(this + 0xa38);
            piVar19 = *(int **)(lVar16 + 0x338);
            lVar18 = (long)*(int *)(*(long *)(lVar25 + 0xb8) + 4 + lVar22);
            lVar20 = lVar26 + *(long *)(piVar19 + 2);
            lVar17 = lVar18 * 0x40;
            fVar29 = *(float *)(local_818 + lVar17 + -0x10);
            fVar30 = *(float *)(prVar21 + 4) - *(float *)(local_818 + lVar17 + 4);
            fVar27 = *(float *)(local_818 + lVar17 + -0xc);
            fVar34 = *(float *)prVar21 - *(float *)(local_818 + lVar17);
            fVar31 = *(float *)(local_818 + lVar17 + -8);
            fVar32 = *(float *)(prVar21 + 8) - local_810[lVar18 * 0x10];
            fVar9 = *(float *)(local_818 + lVar17 + -0x20);
            fVar1 = *(float *)(local_818 + lVar17 + -0x30);
            fVar2 = *(float *)(local_818 + lVar17 + -0x2c);
            fVar3 = *(float *)(local_818 + lVar17 + -0x28);
            fVar4 = *(float *)(prVar21 + -0x30);
            fVar5 = *(float *)(local_818 + lVar17 + -0x1c);
            fVar6 = *(float *)(local_818 + lVar17 + -0x18);
            local_b50 = local_b50 & 0xffffffff00000000;
            unaff_R15 = unaff_R15 & 0xffffffff00000000;
            local_938 = fVar30 * fVar2 + fVar34 * fVar1 + fVar32 * fVar3;
            fVar33 = *(float *)(prVar21 + -0x28);
            fStack_934 = fVar30 * fVar5 + fVar34 * fVar9 + fVar32 * fVar6;
            unaff_R12 = unaff_R12 & 0xffffffff00000000;
            fVar7 = *(float *)(prVar21 + -0x2c);
            fVar37 = fVar29 * fVar4 + fVar27 * fVar7 + fVar31 * fVar33;
            local_a44 = fVar5 * fVar7 + fVar9 * fVar4 + fVar6 * fVar33;
            local_a48 = fVar4 * fVar1 + fVar7 * fVar2 + fVar33 * fVar3;
            fVar4 = *(float *)(prVar21 + -0x20);
            fVar33 = *(float *)(prVar21 + -0x1c);
            fVar7 = *(float *)(prVar21 + -0x18);
            local_b58 = local_b58 & 0xffffffff00000000;
            uStack_a3c = (undefined4)(local_b58 >> 0x20);
            _local_a40 = CONCAT44(uStack_a3c,fVar37);
            local_960 = CONCAT44(uStack_a3c,fVar37);
            fVar35 = fVar27 * fVar33 + fVar29 * fVar4 + fVar31 * fVar7;
            fVar37 = *(float *)(prVar21 + -8);
            uStack_a2c = (undefined4)(unaff_R15 >> 0x20);
            _local_a30 = CONCAT44(uStack_a2c,fVar35);
            local_a34 = fVar9 * fVar4 + fVar5 * fVar33 + fVar6 * fVar7;
            fVar8 = *(float *)(prVar21 + -0x10);
            local_a38 = fVar4 * fVar1 + fVar33 * fVar2 + fVar7 * fVar3;
            fVar4 = *(float *)(prVar21 + -0xc);
            local_950 = CONCAT44(uStack_a2c,fVar35);
            fVar33 = fVar27 * fVar4 + fVar29 * fVar8 + fVar31 * fVar37;
            local_a24 = fVar9 * fVar8 + fVar5 * fVar4 + fVar6 * fVar37;
            local_a28 = fVar37 * fVar3 + fVar4 * fVar2 + fVar8 * fVar1;
            uStack_a1c = (undefined4)(unaff_R12 >> 0x20);
            _local_a20 = CONCAT44(uStack_a1c,fVar33);
            local_940 = CONCAT44(uStack_a1c,fVar33);
            *(ulong *)(lVar20 + 0x48) = CONCAT44(local_a44,local_a48);
            local_930 = CONCAT44((int)(local_b50 >> 0x20),
                                 fVar30 * fVar27 + fVar34 * fVar29 + fVar32 * fVar31);
            *(undefined8 *)(lVar20 + 0x50) = local_960;
            *(ulong *)(lVar20 + 0x58) = CONCAT44(local_a34,local_a38);
            *(undefined8 *)(lVar20 + 0x60) = local_950;
            *(ulong *)(lVar20 + 0x68) = CONCAT44(local_a24,local_a28);
            *(undefined8 *)(lVar20 + 0x70) = local_940;
            *(ulong *)(lVar20 + 0x78) = CONCAT44(fStack_934,local_938);
            *(undefined8 *)(lVar20 + 0x80) = local_930;
            local_968 = local_a48;
            fStack_964 = local_a44;
            local_958 = local_a38;
            fStack_954 = local_a34;
            local_948 = local_a28;
            fStack_944 = local_a24;
          }
        }
        uVar24 = uVar24 + 1;
        prVar21 = prVar21 + 0x40;
        lVar26 = lVar26 + 0x248;
        lVar22 = lVar22 + 0x1c0;
      } while ((int)uVar24 < *piVar19);
    }
    make_hands_parallel_to_ground(this);
    uVar24 = *(uint *)(this + 0x938c);
    if ((int)uVar24 < 0) {
LAB_010cf116:
      lVar16 = *(long *)(this + 0xa38);
      this[0x93e0] = (Agent)0x0;
    }
    else {
      if ((((int)uVar24 < *(int *)((long)cur_mission + 0xc)) &&
          (lVar16 = (ulong)(uVar24 & 0xf) * 0x94c0 +
                    *(long *)(cur_mission[5] + (ulong)(uVar24 >> 4) * 8), *(int *)(lVar16 + 8) != 0)
          ) && (lVar25 = *(long *)(lVar16 + 0xa38), lVar25 != 0)) {
        if ((*(int *)(lVar16 + 0x34) != 1) && (*(int *)(*(long *)(this + 0x9390) + 0x4c) != 10)) {
          rglPhysicsManager::set_collidable_filter
                    ((rglPhysicsManager *)rgl_physics_manager,*(long *)(this + 0x9390) + 0x20,10);
          hkpWorld::updateCollisionFilterOnEntity
                    ((hkpWorld *)rgl_physics_manager._48_8_,*(undefined8 *)(this + 0x9390),0,1);
          lVar25 = *(long *)(lVar16 + 0xa38);
        }
        rglMatrix_frame::transform_to_parent
                  (&local_8e8,(rglMatrix_frame *)(lVar16 + 200),
                   (rglMatrix_frame *)(*(long *)(*(long *)(lVar25 + 0x338) + 8) + 0x88));
        rglVec3::normalize((rglVec3 *)&local_8e8);
        rglVec3::normalize((rglVec3 *)&local_8d8);
        rglVec3::normalize((rglVec3 *)local_8c8);
        hkTransformf::get4x4ColumnMajor
                  ((hkTransformf *)(*(long *)(this + 0x9390) + 0x170),local_9e8);
        hkTransformf::set4x4ColumnMajor((hkTransformf *)local_ac8,(float *)&local_8e8);
        hkpRigidBody::setTransform(*(hkTransformf **)(this + 0x9390));
        hkTransformf::get4x4ColumnMajor
                  ((hkTransformf *)
                   (*(long *)(*(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8) + 0x240) +
                   0x170),(float *)&local_9a8);
        puVar14 = cur_mission;
        if (local_970 - local_9b0 <= 0.0) {
          if (this[0x93e1] == (Agent)0x0) goto LAB_010cf116;
          this[0x93e1] = (Agent)0x0;
          lVar16 = *(long *)(this + 0xa38);
          lVar25 = (ulong)(*(uint *)(this + 0x938c) & 0xf) * 0x94c0 +
                   *(long *)(puVar14[5] + (ulong)(*(uint *)(this + 0x938c) >> 4) * 8);
          piVar19 = *(int **)(lVar16 + 0x338);
          if (0 < *piVar19) {
            lVar22 = 0;
            iVar23 = 0;
            do {
              phVar13 = *(hkpEntity **)(*(long *)(piVar19 + 2) + 0x240 + lVar22);
              if (phVar13 != (hkpEntity *)0x0) {
                uStack_a80 = *(undefined8 *)(phVar13 + 0x238);
                local_a88._0_4_ = (float)*(undefined8 *)(phVar13 + 0x230);
                local_a88._4_4_ = (float)((ulong)*(undefined8 *)(phVar13 + 0x230) >> 0x20);
                local_a88 = (rglQuad *)
                            CONCAT44(local_a88._4_4_ + *(float *)(lVar25 + 0x9214),
                                     (float)local_a88 + *(float *)(lVar25 + 0x9210));
                hkpEntity::activate(phVar13);
                hkpMotion::setLinearVelocity
                          ((hkpMotion *)(phVar13 + 0x150),(hkVector4f *)&local_a88);
                lVar16 = *(long *)(this + 0xa38);
              }
              piVar19 = *(int **)(lVar16 + 0x338);
              iVar23 = iVar23 + 1;
              lVar22 = lVar22 + 0x248;
            } while (iVar23 < *piVar19);
          }
        }
        else {
          lVar16 = *(long *)(this + 0xa38);
          piVar19 = *(int **)(lVar16 + 0x338);
          if (0 < *piVar19) {
            lVar25 = 0;
            iVar23 = 0;
            do {
              phVar11 = *(hkTransformf **)(*(long *)(piVar19 + 2) + 0x240 + lVar25);
              if (phVar11 != (hkTransformf *)0x0) {
                hkTransformf::get4x4ColumnMajor(phVar11 + 0x170,(float *)&local_9a8);
                local_970 = (local_970 + local_8b0) - local_9b0;
                fStack_974 = (fStack_974 + local_8b4) - local_9b4;
                local_978 = (local_978 + local_8b8) - local_9b8;
                hkTransformf::set4x4ColumnMajor((hkTransformf *)&local_a88,(float *)&local_9a8);
                hkpRigidBody::setTransform(phVar11);
                lVar16 = *(long *)(this + 0xa38);
              }
              piVar19 = *(int **)(lVar16 + 0x338);
              iVar23 = iVar23 + 1;
              lVar25 = lVar25 + 0x248;
            } while (iVar23 < *piVar19);
          }
        }
      }
      else {
        lVar16 = *(long *)(this + 0xa38);
        piVar19 = *(int **)(lVar16 + 0x338);
        if (0 < *piVar19) {
          lVar25 = 0;
          iVar23 = 0;
          do {
            phVar13 = *(hkpEntity **)(*(long *)(piVar19 + 2) + 0x240 + lVar25);
            if (phVar13 != (hkpEntity *)0x0) {
              uStack_a80 = *(undefined8 *)(phVar13 + 0x238);
              local_a88._0_4_ = (float)*(undefined8 *)(phVar13 + 0x230);
              local_a88._4_4_ = (float)((ulong)*(undefined8 *)(phVar13 + 0x230) >> 0x20);
              local_a88 = (rglQuad *)
                          CONCAT44(local_a88._4_4_ + *(float *)(this + 0x93e8),
                                   (float)local_a88 + *(float *)(this + 0x93e4));
              hkpEntity::activate(phVar13);
              hkpMotion::setLinearVelocity((hkpMotion *)(phVar13 + 0x150),(hkVector4f *)&local_a88);
              lVar16 = *(long *)(this + 0xa38);
            }
            piVar19 = *(int **)(lVar16 + 0x338);
            iVar23 = iVar23 + 1;
            lVar25 = lVar25 + 0x248;
          } while (iVar23 < *piVar19);
          this[0x93e0] = (Agent)0x0;
          goto LAB_010cde17;
        }
      }
      this[0x93e0] = (Agent)0x0;
    }
  }
LAB_010cde17:
  get_quick_body_obj_space(this,*(rglCapsule **)(lVar16 + 0xa8));
  uVar24 = *(uint *)(this + 0x120);
  if ((int)uVar24 < 0) {
    plVar10 = *(long **)(this + 0xa38);
    pcVar12 = *(code **)(*plVar10 + 0xa8);
    if (*(int *)(this + 0x9384) == 3) {
      if (pcVar12 == rglEntity::set_shadow) {
        *(uint *)(plVar10 + 0x2f) = *(uint *)(plVar10 + 0x2f) & 0xfffffffc;
      }
      else {
        (*pcVar12)(plVar10,0);
      }
    }
    else {
      if (pcVar12 == rglEntity::set_shadow) {
        *(uint *)(plVar10 + 0x2f) = *(uint *)(plVar10 + 0x2f) & 0xfffffffc | 2;
      }
      else {
        (*pcVar12)(plVar10,2);
      }
      if (*(int *)(this + 0x124) == -1) {
        *(undefined4 *)(*(long *)(this + 0xa38) + 0x30c) = 0xffffffff;
      }
    }
  }
  else {
    plVar10 = *(long **)(this + 0xa38);
    if (*(code **)(*plVar10 + 0xa8) == rglEntity::set_shadow) {
      *(uint *)(plVar10 + 0x2f) = *(uint *)(plVar10 + 0x2f) & 0xfffffffc;
    }
    else {
      (**(code **)(*plVar10 + 0xa8))(plVar10,0);
      uVar24 = *(uint *)(this + 0x120);
    }
    lVar16 = *(long *)((ulong)(uVar24 & 0xf) * 0x94c0 +
                       *(long *)(cur_mission[5] + (ulong)(uVar24 >> 4) * 8) + 0xa38);
    if (lVar16 != 0) {
      *(undefined4 *)(lVar16 + 0x30c) = *(undefined4 *)(*(long *)(this + 0xa38) + 0x10);
    }
  }
  if (*(long *)(this + 0x948) != 0) {
    *(undefined4 *)(*(long *)(this + 0x948) + 0x108) = 0;
  }
  uVar15 = rgl_config._92_4_;
  lVar16 = *(long *)(this + 0x940);
  if (((lVar16 != 0) && (*(undefined4 *)(lVar16 + 0x108) = 0, uVar15 != 0)) &&
     ((this[0x950] != (Agent)0x0 &&
      ((*(int *)(this + 0xc) != *(int *)(cur_mission + 0x1a) && (*(int *)(this + 0x34) == 1)))))) {
    *(undefined4 *)(lVar16 + 0x108) = 1;
    refresh_label_banner(this);
  }
LAB_010cdf00:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

