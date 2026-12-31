// hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x120f480

/* hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision(hkpCdBody const&,
   hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpMultiSphereTriangleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  hkpProcessCollisionOutput hVar3;
  hkpProcessCollisionOutput hVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  short sVar34;
  long lVar35;
  float *pfVar36;
  float *pfVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  long lVar41;
  hkVector4f *phVar42;
  undefined8 *in_FS_OFFSET;
  float fVar43;
  float fVar44;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  hkVector4f local_b8 [4];
  float afStack_b4 [33];
  
  pfVar36 = *(float **)param_4;
  fVar2 = *(float *)(param_4 + 0x3030);
  lVar41 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar41 + 8);
  if (puVar6 < *(undefined8 **)(lVar41 + 0x18)) {
    *puVar6 = "TtMultiSphereTri";
    uVar8 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar8;
    *(undefined8 **)(lVar41 + 8) = puVar6 + 2;
  }
  lVar7 = *(long *)param_1;
  lVar41 = *(long *)param_2 + 0x20;
  pfVar37 = *(float **)(param_1 + 0x10);
  fVar43 = *pfVar37;
  fVar9 = pfVar37[1];
  fVar10 = pfVar37[2];
  fVar11 = pfVar37[3];
  fVar12 = pfVar37[4];
  fVar44 = pfVar37[5];
  fVar13 = pfVar37[6];
  fVar14 = pfVar37[7];
  fVar15 = pfVar37[8];
  fVar16 = pfVar37[9];
  fVar17 = pfVar37[10];
  fVar18 = pfVar37[0xb];
  local_e8 = pfVar37[0xc];
  fStack_e4 = pfVar37[0xd];
  fStack_e0 = pfVar37[0xe];
  fStack_dc = pfVar37[0xf];
  fVar19 = *(float *)(lVar7 + 0x40);
  fVar20 = *(float *)(lVar7 + 0x44);
  fVar21 = *(float *)(lVar7 + 0x48);
  fVar22 = *(float *)(lVar7 + 0x30);
  fVar23 = *(float *)(lVar7 + 0x34);
  fVar24 = *(float *)(lVar7 + 0x38);
  local_c8 = fVar19 * fVar43 + fVar20 * fVar12 + fVar21 * fVar15 + local_e8;
  fStack_c4 = fVar19 * fVar9 + fVar20 * fVar44 + fVar21 * fVar16 + fStack_e4;
  fStack_c0 = fVar19 * fVar10 + fVar20 * fVar13 + fVar21 * fVar17 + fStack_e0;
  fStack_bc = fVar19 * fVar11 + fVar20 * fVar14 + fVar21 * fVar18 + fStack_dc;
  fVar19 = *(float *)(lVar7 + 0x20);
  fVar20 = *(float *)(lVar7 + 0x24);
  fVar21 = *(float *)(lVar7 + 0x28);
  pfVar37 = *(float **)(param_2 + 0x10);
  local_d8 = fVar22 * fVar43 + fVar23 * fVar12 + fVar24 * fVar15 + local_e8;
  fStack_d4 = fVar22 * fVar9 + fVar23 * fVar44 + fVar24 * fVar16 + fStack_e4;
  fStack_d0 = fVar22 * fVar10 + fVar23 * fVar13 + fVar24 * fVar17 + fStack_e0;
  fStack_cc = fVar22 * fVar11 + fVar23 * fVar14 + fVar24 * fVar18 + fStack_dc;
  fVar22 = pfVar37[4];
  fVar23 = pfVar37[5];
  fVar24 = pfVar37[6];
  fVar25 = pfVar37[7];
  fVar26 = pfVar37[8];
  fVar27 = pfVar37[9];
  fVar28 = pfVar37[10];
  fVar29 = pfVar37[0xb];
  fVar30 = pfVar37[0xc];
  fVar31 = pfVar37[0xd];
  fVar32 = pfVar37[0xe];
  fVar33 = pfVar37[0xf];
  iVar39 = *(int *)(*(long *)param_2 + 0x18) + -1;
  lVar40 = (long)iVar39;
  local_e8 = fVar19 * fVar43 + fVar20 * fVar12 + fVar21 * fVar15 + local_e8;
  fStack_e4 = fVar19 * fVar9 + fVar20 * fVar44 + fVar21 * fVar16 + fStack_e4;
  fStack_e0 = fVar19 * fVar10 + fVar20 * fVar13 + fVar21 * fVar17 + fStack_e0;
  fStack_dc = fVar19 * fVar11 + fVar20 * fVar14 + fVar21 * fVar18 + fStack_dc;
  fVar43 = *pfVar37;
  fVar9 = pfVar37[1];
  fVar10 = pfVar37[2];
  fVar11 = pfVar37[3];
  lVar35 = lVar40 << 4;
  iVar38 = iVar39;
  do {
    pfVar37 = (float *)(lVar41 + lVar35);
    fVar12 = *pfVar37;
    fVar44 = pfVar37[1];
    fVar13 = pfVar37[2];
    *(float *)(local_b8 + lVar35) = fVar12 * fVar43 + fVar44 * fVar22 + fVar13 * fVar26 + fVar30;
    *(float *)((long)afStack_b4 + lVar35) =
         fVar12 * fVar9 + fVar44 * fVar23 + fVar13 * fVar27 + fVar31;
    *(float *)((long)afStack_b4 + lVar35 + 4) =
         fVar12 * fVar10 + fVar44 * fVar24 + fVar13 * fVar28 + fVar32;
    *(float *)((long)afStack_b4 + lVar35 + 8) =
         fVar12 * fVar11 + fVar44 * fVar25 + fVar13 * fVar29 + fVar33;
    lVar35 = lVar35 + -0x10;
    iVar38 = iVar38 + -1;
  } while (-1 < iVar38);
  if (iVar39 < 0) {
LAB_0120f76b:
    lVar41 = *(long *)*in_FS_OFFSET;
    puVar6 = *(undefined8 **)(lVar41 + 8);
    if (puVar6 < *(undefined8 **)(lVar41 + 0x18)) {
      *puVar6 = &DAT_01448397;
      uVar8 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar8;
      *(undefined8 **)(lVar41 + 8) = puVar6 + 2;
    }
    if (pfVar36 < *(float **)param_4) {
      do {
        fVar43 = pfVar36[7];
        *pfVar36 = fVar43 * pfVar36[4] + *pfVar36;
        pfVar36[1] = fVar43 * pfVar36[5] + pfVar36[1];
        pfVar36[2] = fVar43 * pfVar36[6] + pfVar36[2];
        pfVar36[3] = fVar43 * fVar43 + pfVar36[3];
        pfVar37 = pfVar36 + 0xc;
        pfVar36[4] = -pfVar36[4];
        pfVar36[5] = -pfVar36[5];
        pfVar36[6] = -pfVar36[6];
        pfVar36[7] = fVar43;
        pfVar36 = pfVar37;
      } while (pfVar37 < *(float **)param_4);
    }
    if (fVar2 != *(float *)(param_4 + 0x3030)) {
      hVar3 = param_4[0x3049];
      hVar4 = param_4[0x3048];
      phVar1 = param_4 + 0x304a;
      *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
      *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
      *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
      *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
      *(undefined4 *)(param_4 + 0x302c) = *(undefined4 *)(param_4 + 0x302c);
      param_4[0x3049] = hVar4;
      param_4[0x3048] = hVar3;
      lVar41 = (long)(int)(((byte)hVar3 - 1) + (uint)(byte)hVar4);
      uVar5 = *(undefined2 *)(param_4 + 0x3040);
      *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar41 * 2 + 0x3040);
      *(undefined2 *)(param_4 + lVar41 * 2 + 0x3040) = uVar5;
      if (((byte)hVar4 & (byte)hVar3) == 2) {
        uVar5 = *(undefined2 *)(param_4 + 0x3044);
        *(undefined2 *)(param_4 + 0x3044) = *(undefined2 *)(param_4 + 0x3042);
        *(undefined2 *)(param_4 + 0x3042) = uVar5;
      }
    }
    return;
  }
  phVar42 = local_b8;
  do {
    fVar43 = *(float *)(lVar41 + 0xc) + *(float *)(lVar7 + 0x18);
    hkpCollideTriangleUtil::closestPointTriangle
              (phVar42,(hkVector4f *)&local_e8,(ClosestPointTriangleCache *)(this + 0x18),
               (ClosestPointTriangleResult *)&local_108,(hkpFeatureOutput *)0x0);
    if (local_f8 < fVar43 + *(float *)(param_3 + 0x10)) {
      pfVar37 = *(float **)param_4;
      fVar44 = *(float *)(lVar7 + 0x18) - local_f8;
      fVar9 = *(float *)phVar42;
      fVar10 = *(float *)(phVar42 + 4);
      fVar11 = *(float *)(phVar42 + 8);
      fVar12 = *(float *)(phVar42 + 0xc);
      pfVar37[9] = 2.8026e-45;
      *pfVar37 = fVar44 * local_108 + fVar9;
      pfVar37[1] = fVar44 * fStack_104 + fVar10;
      pfVar37[2] = fVar44 * fStack_100 + fVar11;
      pfVar37[3] = fVar44 * fStack_fc + fVar12;
      *(ulong *)(pfVar37 + 4) = CONCAT44(fStack_104,local_108);
      *(ulong *)(pfVar37 + 6) = CONCAT44(fStack_fc,fStack_100);
      pfVar37[7] = local_f8 - fVar43;
      if (*(short *)(this + (lVar40 + 0x10) * 2 + 8) == -1) {
        sVar34 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                           (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,pfVar37);
        *(short *)(this + (lVar40 + 0x10) * 2 + 8) = sVar34;
        if (sVar34 == -1) goto joined_r0x0120f6c1;
      }
      *(long *)param_4 = *(long *)param_4 + 0x30;
      pfVar37[8] = (float)(uint)*(ushort *)(this + lVar40 * 2 + 0x28);
    }
    else if (*(short *)(this + (lVar40 + 0x10) * 2 + 8) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + (lVar40 + 0x10) * 2 + 8),
                 *(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + (lVar40 + 0x10) * 2 + 8) = 0xffff;
    }
joined_r0x0120f6c1:
    if (iVar39 == 0) goto LAB_0120f76b;
    iVar39 = iVar39 + -1;
    phVar42 = phVar42 + 0x10;
    lVar41 = lVar41 + 0x10;
    lVar40 = (long)iVar39;
  } while( true );
}

