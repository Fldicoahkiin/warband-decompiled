// hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f77a0

/* hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision(hkpCdBody const&,
   hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpCapsuleTriangleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  float fVar3;
  hkpProcessCollisionOutput hVar4;
  hkpProcessCollisionOutput hVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  bool bVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  short sVar30;
  int iVar31;
  long lVar32;
  float *pfVar33;
  float *pfVar34;
  long lVar35;
  undefined8 *in_FS_OFFSET;
  hkpFeatureOutput local_118 [16];
  hkpFeatureOutput local_108 [2];
  undefined1 local_106 [6];
  hkpFeatureOutput local_100;
  undefined1 local_fe [6];
  hkpFeatureOutput local_f8;
  undefined1 local_f6 [14];
  float local_e8 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  fVar2 = *(float *)(param_4 + 0x3030);
  pfVar33 = *(float **)param_4;
  lVar35 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar35 + 8);
  if (puVar8 < *(undefined8 **)(lVar35 + 0x18)) {
    *puVar8 = "TtCapsuleTri";
    uVar11 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar11;
    *(undefined8 **)(lVar35 + 8) = puVar8 + 2;
  }
  pfVar34 = *(float **)(param_2 + 0x10);
  iVar31 = 1;
  lVar35 = *(long *)param_2;
  plVar9 = *(long **)param_1;
  fVar3 = *pfVar34;
  fVar12 = pfVar34[1];
  fVar13 = pfVar34[2];
  fVar14 = pfVar34[3];
  fVar15 = pfVar34[4];
  fVar16 = pfVar34[5];
  fVar17 = pfVar34[6];
  fVar18 = pfVar34[7];
  fVar19 = pfVar34[8];
  fVar20 = pfVar34[9];
  fVar21 = pfVar34[10];
  fVar22 = pfVar34[0xb];
  fVar23 = pfVar34[0xc];
  fVar24 = pfVar34[0xd];
  fVar25 = pfVar34[0xe];
  fVar26 = pfVar34[0xf];
  while( true ) {
    lVar32 = (long)iVar31;
    pfVar34 = (float *)(lVar35 + 0x20 + lVar32 * 0x10);
    fVar27 = *pfVar34;
    fVar28 = pfVar34[1];
    fVar29 = pfVar34[2];
    local_e8[lVar32 * 4] = fVar27 * fVar3 + fVar28 * fVar15 + fVar29 * fVar19 + fVar23;
    local_e8[lVar32 * 4 + 1] = fVar27 * fVar12 + fVar28 * fVar16 + fVar29 * fVar20 + fVar24;
    local_e8[lVar32 * 4 + 2] = fVar27 * fVar13 + fVar28 * fVar17 + fVar29 * fVar21 + fVar25;
    local_e8[lVar32 * 4 + 3] = fVar27 * fVar14 + fVar28 * fVar18 + fVar29 * fVar22 + fVar26;
    if (iVar31 != 1) break;
    iVar31 = 0;
  }
  pfVar34 = *(float **)(param_1 + 0x10);
  fVar3 = *(float *)(plVar9 + 8);
  fVar12 = *(float *)((long)plVar9 + 0x44);
  fVar13 = *(float *)(plVar9 + 9);
  fVar14 = *pfVar34;
  fVar15 = pfVar34[1];
  fVar16 = pfVar34[2];
  fVar17 = pfVar34[3];
  fVar18 = pfVar34[4];
  fVar19 = pfVar34[5];
  fVar20 = pfVar34[6];
  fVar21 = pfVar34[7];
  fVar22 = pfVar34[8];
  fVar23 = pfVar34[9];
  fVar24 = pfVar34[10];
  fVar25 = pfVar34[0xb];
  fVar26 = pfVar34[0xc];
  fVar27 = pfVar34[0xd];
  fVar28 = pfVar34[0xe];
  fVar29 = pfVar34[0xf];
  local_a8 = fVar3 * fVar14 + fVar12 * fVar18 + fVar13 * fVar22 + fVar26;
  fStack_a4 = fVar3 * fVar15 + fVar12 * fVar19 + fVar13 * fVar23 + fVar27;
  fStack_a0 = fVar3 * fVar16 + fVar12 * fVar20 + fVar13 * fVar24 + fVar28;
  fStack_9c = fVar3 * fVar17 + fVar12 * fVar21 + fVar13 * fVar25 + fVar29;
  fVar3 = *(float *)(plVar9 + 6);
  fVar12 = *(float *)((long)plVar9 + 0x34);
  fVar13 = *(float *)(plVar9 + 7);
  local_b8 = fVar3 * fVar14 + fVar12 * fVar18 + fVar13 * fVar22 + fVar26;
  fStack_b4 = fVar3 * fVar15 + fVar12 * fVar19 + fVar13 * fVar23 + fVar27;
  fStack_b0 = fVar3 * fVar16 + fVar12 * fVar20 + fVar13 * fVar24 + fVar28;
  fStack_ac = fVar3 * fVar17 + fVar12 * fVar21 + fVar13 * fVar25 + fVar29;
  fVar3 = *(float *)(plVar9 + 4);
  fVar12 = *(float *)((long)plVar9 + 0x24);
  fVar13 = *(float *)(plVar9 + 5);
  local_c8 = CONCAT44(fVar3 * fVar15 + fVar12 * fVar19 + fVar13 * fVar23 + fVar27,
                      fVar3 * fVar14 + fVar12 * fVar18 + fVar13 * fVar22 + fVar26);
  uStack_c0 = CONCAT44(fVar3 * fVar17 + fVar12 * fVar21 + fVar13 * fVar25 + fVar29,
                       fVar3 * fVar16 + fVar12 * fVar20 + fVar13 * fVar24 + fVar28);
  hkCollideCapsuleUtilCapsVsTri
            ((hkVector4f *)local_e8,*(float *)(lVar35 + 0x18),(hkVector4f *)&local_c8,
             *(float *)(plVar9 + 3),(PointTriangleDistanceCache *)(this + 0x20),
             *(float *)(param_3 + 0x10),1,(hkContactPoint *)&local_98,local_108);
  bVar10 = fStack_5c <= fStack_7c;
  fVar3 = *(float *)(param_3 + 0x10);
  if (fStack_7c < fVar3) {
    local_118[0] = local_108[0];
    if (local_108[0] != (hkpFeatureOutput)0x0) {
      local_e8[0] = local_88;
      local_e8[1] = (float)uStack_84;
      local_e8[2] = (float)uStack_80;
      local_e8[3] = fStack_7c;
      local_c8 = local_98;
      uStack_c0 = uStack_90;
      iVar31 = (**(code **)(*plVar9 + 0x78))
                         (plVar9,local_106,local_118,&local_c8,*(undefined8 *)(param_1 + 0x10),
                          lVar35,*(undefined8 *)(param_2 + 0x10),local_e8);
      local_98 = local_c8;
      uStack_90 = uStack_c0;
      if (iVar31 == 0) {
        if (*(short *)(this + 0x18) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x18) = 0xffff;
        }
        goto LAB_011f79e7;
      }
      if (iVar31 == 1) {
        local_88 = local_e8[0];
        uStack_84 = local_e8[1];
        uStack_80 = local_e8[2];
      }
    }
    if (*(short *)(this + 0x18) == -1) {
      sVar30 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,&local_98);
      *(short *)(this + 0x18) = sVar30;
      if (sVar30 == -1) goto LAB_011f79e7;
    }
    puVar8 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar8 + 6;
    *puVar8 = local_98;
    puVar8[1] = uStack_90;
    puVar8[2] = CONCAT44(uStack_84,local_88);
    puVar8[3] = CONCAT44(fStack_7c,uStack_80);
    *(uint *)(puVar8 + 4) = (uint)*(ushort *)(this + 0x18);
    *(uint *)((long)puVar8 + 0x24) = (uint)bVar10;
  }
  else if (*(short *)(this + 0x18) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
    *(undefined2 *)(this + 0x18) = 0xffff;
  }
LAB_011f79e7:
  if (fStack_5c < fVar3) {
    local_118[0] = local_100;
    if (local_100 != (hkpFeatureOutput)0x0) {
      local_c8 = local_78;
      uStack_c0 = uStack_70;
      local_e8[0] = local_68;
      local_e8[1] = (float)uStack_64;
      local_e8[2] = (float)uStack_60;
      local_e8[3] = fStack_5c;
      iVar31 = (**(code **)(*plVar9 + 0x78))
                         (plVar9,local_fe,local_118,&local_c8,*(undefined8 *)(param_1 + 0x10),lVar35
                          ,*(undefined8 *)(param_2 + 0x10),local_e8);
      local_78 = local_c8;
      uStack_70 = uStack_c0;
      if (iVar31 == 0) {
        if (*(short *)(this + 0x1a) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x1a),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x1a) = 0xffff;
        }
        goto LAB_011f7a2e;
      }
      if (iVar31 == 1) {
        local_68 = local_e8[0];
        uStack_64 = local_e8[1];
        uStack_60 = local_e8[2];
      }
    }
    if (*(short *)(this + 0x1a) == -1) {
      sVar30 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,&local_78);
      *(short *)(this + 0x1a) = sVar30;
      if (sVar30 == -1) goto LAB_011f7a2e;
    }
    puVar8 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar8 + 6;
    *puVar8 = local_78;
    puVar8[1] = uStack_70;
    puVar8[2] = CONCAT44(uStack_64,local_68);
    puVar8[3] = CONCAT44(fStack_5c,uStack_60);
    *(uint *)(puVar8 + 4) = (uint)*(ushort *)(this + 0x1a);
    *(uint *)((long)puVar8 + 0x24) = (uint)!bVar10;
  }
  else if (*(short *)(this + 0x1a) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x1a),*(undefined8 *)(param_4 + 8));
    *(undefined2 *)(this + 0x1a) = 0xffff;
  }
LAB_011f7a2e:
  if (fVar3 <= fStack_3c) {
    if (*(short *)(this + 0x1c) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x1c),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x1c) = 0xffff;
    }
  }
  else {
    local_118[0] = local_f8;
    if (local_f8 != (hkpFeatureOutput)0x0) {
      local_e8[0] = local_48;
      local_e8[1] = (float)uStack_44;
      local_e8[2] = (float)uStack_40;
      local_e8[3] = fStack_3c;
      local_c8 = local_58;
      uStack_c0 = uStack_50;
      iVar31 = (**(code **)(*plVar9 + 0x78))
                         (plVar9,local_f6,local_118,&local_c8,*(undefined8 *)(param_1 + 0x10),lVar35
                          ,*(undefined8 *)(param_2 + 0x10),local_e8);
      local_58 = local_c8;
      uStack_50 = uStack_c0;
      if (iVar31 == 0) {
        if (*(short *)(this + 0x1c) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x1c),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x1c) = 0xffff;
        }
        goto LAB_011f7a95;
      }
      if (iVar31 == 1) {
        local_48 = local_e8[0];
        uStack_44 = local_e8[1];
        uStack_40 = local_e8[2];
      }
    }
    if (*(short *)(this + 0x1c) == -1) {
      sVar30 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,&local_58);
      *(short *)(this + 0x1c) = sVar30;
      if (sVar30 == -1) goto LAB_011f7a95;
    }
    puVar8 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar8 + 6;
    *puVar8 = local_58;
    puVar8[1] = uStack_50;
    puVar8[2] = CONCAT44(uStack_44,local_48);
    puVar8[3] = CONCAT44(fStack_3c,uStack_40);
    uVar6 = *(ushort *)(this + 0x1c);
    *(undefined4 *)((long)puVar8 + 0x24) = 1;
    *(uint *)(puVar8 + 4) = (uint)uVar6;
  }
LAB_011f7a95:
  lVar35 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar35 + 8);
  if (puVar8 < *(undefined8 **)(lVar35 + 0x18)) {
    *puVar8 = &DAT_01448397;
    uVar11 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar11;
    *(undefined8 **)(lVar35 + 8) = puVar8 + 2;
  }
  if (pfVar33 < *(float **)param_4) {
    do {
      fVar3 = pfVar33[7];
      *pfVar33 = fVar3 * pfVar33[4] + *pfVar33;
      pfVar33[1] = fVar3 * pfVar33[5] + pfVar33[1];
      pfVar33[2] = fVar3 * pfVar33[6] + pfVar33[2];
      pfVar33[3] = fVar3 * fVar3 + pfVar33[3];
      pfVar34 = pfVar33 + 0xc;
      pfVar33[4] = -pfVar33[4];
      pfVar33[5] = -pfVar33[5];
      pfVar33[6] = -pfVar33[6];
      pfVar33[7] = fVar3;
      pfVar33 = pfVar34;
    } while (pfVar34 < *(float **)param_4);
  }
  if (fVar2 != *(float *)(param_4 + 0x3030)) {
    hVar4 = param_4[0x3049];
    hVar5 = param_4[0x3048];
    phVar1 = param_4 + 0x304a;
    *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
    *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
    *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
    *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
    *(undefined4 *)(param_4 + 0x302c) = *(undefined4 *)(param_4 + 0x302c);
    param_4[0x3049] = hVar5;
    param_4[0x3048] = hVar4;
    lVar35 = (long)(int)(((byte)hVar4 - 1) + (uint)(byte)hVar5);
    uVar7 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar35 * 2 + 0x3040);
    *(undefined2 *)(param_4 + lVar35 * 2 + 0x3040) = uVar7;
    if (((byte)hVar5 & (byte)hVar4) == 2) {
      uVar7 = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = uVar7;
    }
  }
  return;
}

