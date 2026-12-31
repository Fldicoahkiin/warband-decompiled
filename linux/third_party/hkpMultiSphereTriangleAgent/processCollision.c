// hkpMultiSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x120f0a0

/* hkpMultiSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpMultiSphereTriangleAgent::processCollision
          (hkpMultiSphereTriangleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  short sVar30;
  long lVar31;
  int iVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  hkVector4f *phVar36;
  undefined8 *in_FS_OFFSET;
  float fVar37;
  float fVar38;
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
  
  lVar34 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar34 + 8);
  if (puVar1 < *(undefined8 **)(lVar34 + 0x18)) {
    *puVar1 = "TtMultiSphereTri";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)(lVar34 + 8) = puVar1 + 2;
  }
  lVar2 = *(long *)param_2;
  pfVar3 = *(float **)(param_2 + 0x10);
  fVar37 = *(float *)(lVar2 + 0x40);
  fVar5 = *(float *)(lVar2 + 0x44);
  fVar6 = *(float *)(lVar2 + 0x48);
  fVar7 = *pfVar3;
  fVar8 = pfVar3[1];
  fVar38 = pfVar3[2];
  fVar9 = pfVar3[3];
  fVar10 = pfVar3[4];
  fVar11 = pfVar3[5];
  fVar12 = pfVar3[6];
  fVar13 = pfVar3[7];
  fVar14 = pfVar3[8];
  fVar15 = pfVar3[9];
  fVar16 = pfVar3[10];
  fVar17 = pfVar3[0xb];
  local_e8 = pfVar3[0xc];
  fStack_e4 = pfVar3[0xd];
  fStack_e0 = pfVar3[0xe];
  fStack_dc = pfVar3[0xf];
  lVar34 = *(long *)param_1 + 0x20;
  pfVar3 = *(float **)(param_1 + 0x10);
  fVar18 = *(float *)(lVar2 + 0x30);
  fVar19 = *(float *)(lVar2 + 0x34);
  fVar20 = *(float *)(lVar2 + 0x38);
  local_c8 = fVar37 * fVar7 + fVar5 * fVar10 + fVar6 * fVar14 + local_e8;
  fStack_c4 = fVar37 * fVar8 + fVar5 * fVar11 + fVar6 * fVar15 + fStack_e4;
  fStack_c0 = fVar37 * fVar38 + fVar5 * fVar12 + fVar6 * fVar16 + fStack_e0;
  fStack_bc = fVar37 * fVar9 + fVar5 * fVar13 + fVar6 * fVar17 + fStack_dc;
  fVar37 = *(float *)(lVar2 + 0x20);
  fVar5 = *(float *)(lVar2 + 0x24);
  fVar6 = *(float *)(lVar2 + 0x28);
  local_d8 = fVar18 * fVar7 + fVar19 * fVar10 + fVar20 * fVar14 + local_e8;
  fStack_d4 = fVar18 * fVar8 + fVar19 * fVar11 + fVar20 * fVar15 + fStack_e4;
  fStack_d0 = fVar18 * fVar38 + fVar19 * fVar12 + fVar20 * fVar16 + fStack_e0;
  fStack_cc = fVar18 * fVar9 + fVar19 * fVar13 + fVar20 * fVar17 + fStack_dc;
  fVar18 = pfVar3[4];
  fVar19 = pfVar3[5];
  fVar20 = pfVar3[6];
  fVar21 = pfVar3[7];
  fVar22 = pfVar3[8];
  fVar23 = pfVar3[9];
  fVar24 = pfVar3[10];
  fVar25 = pfVar3[0xb];
  fVar26 = pfVar3[0xc];
  fVar27 = pfVar3[0xd];
  fVar28 = pfVar3[0xe];
  fVar29 = pfVar3[0xf];
  iVar33 = *(int *)(*(long *)param_1 + 0x18) + -1;
  lVar35 = (long)iVar33;
  local_e8 = fVar37 * fVar7 + fVar5 * fVar10 + fVar6 * fVar14 + local_e8;
  fStack_e4 = fVar37 * fVar8 + fVar5 * fVar11 + fVar6 * fVar15 + fStack_e4;
  fStack_e0 = fVar37 * fVar38 + fVar5 * fVar12 + fVar6 * fVar16 + fStack_e0;
  fStack_dc = fVar37 * fVar9 + fVar5 * fVar13 + fVar6 * fVar17 + fStack_dc;
  fVar37 = *pfVar3;
  fVar5 = pfVar3[1];
  fVar6 = pfVar3[2];
  fVar7 = pfVar3[3];
  lVar31 = lVar35 << 4;
  iVar32 = iVar33;
  do {
    pfVar3 = (float *)(lVar34 + lVar31);
    fVar8 = *pfVar3;
    fVar38 = pfVar3[1];
    fVar9 = pfVar3[2];
    *(float *)(local_b8 + lVar31) = fVar8 * fVar37 + fVar38 * fVar18 + fVar9 * fVar22 + fVar26;
    *(float *)((long)afStack_b4 + lVar31) =
         fVar8 * fVar5 + fVar38 * fVar19 + fVar9 * fVar23 + fVar27;
    *(float *)((long)afStack_b4 + lVar31 + 4) =
         fVar8 * fVar6 + fVar38 * fVar20 + fVar9 * fVar24 + fVar28;
    *(float *)((long)afStack_b4 + lVar31 + 8) =
         fVar8 * fVar7 + fVar38 * fVar21 + fVar9 * fVar25 + fVar29;
    lVar31 = lVar31 + -0x10;
    iVar32 = iVar32 + -1;
  } while (-1 < iVar32);
  if (iVar33 < 0) {
LAB_0120f35d:
    lVar34 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar34 + 8);
    if (puVar1 < *(undefined8 **)(lVar34 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar4 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)(lVar34 + 8) = puVar1 + 2;
    }
    return;
  }
  phVar36 = local_b8;
  do {
    fVar37 = *(float *)(lVar34 + 0xc) + *(float *)(lVar2 + 0x18);
    hkpCollideTriangleUtil::closestPointTriangle
              (phVar36,(hkVector4f *)&local_e8,(ClosestPointTriangleCache *)(this + 0x18),
               (ClosestPointTriangleResult *)&local_108,(hkpFeatureOutput *)0x0);
    if (local_f8 < fVar37 + *(float *)(param_3 + 0x10)) {
      pfVar3 = *(float **)param_4;
      fVar38 = *(float *)(lVar2 + 0x18) - local_f8;
      fVar5 = *(float *)phVar36;
      fVar6 = *(float *)(phVar36 + 4);
      fVar7 = *(float *)(phVar36 + 8);
      fVar8 = *(float *)(phVar36 + 0xc);
      pfVar3[9] = 2.8026e-45;
      *pfVar3 = fVar38 * local_108 + fVar5;
      pfVar3[1] = fVar38 * fStack_104 + fVar6;
      pfVar3[2] = fVar38 * fStack_100 + fVar7;
      pfVar3[3] = fVar38 * fStack_fc + fVar8;
      *(ulong *)(pfVar3 + 4) = CONCAT44(fStack_104,local_108);
      *(ulong *)(pfVar3 + 6) = CONCAT44(fStack_fc,fStack_100);
      pfVar3[7] = local_f8 - fVar37;
      if (*(short *)(this + (lVar35 + 0x10) * 2 + 8) == -1) {
        sVar30 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                           (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,pfVar3);
        *(short *)(this + (lVar35 + 0x10) * 2 + 8) = sVar30;
        if (sVar30 == -1) goto joined_r0x0120f2c6;
      }
      *(long *)param_4 = *(long *)param_4 + 0x30;
      pfVar3[8] = (float)(uint)*(ushort *)(this + lVar35 * 2 + 0x28);
    }
    else if (*(short *)(this + (lVar35 + 0x10) * 2 + 8) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + (lVar35 + 0x10) * 2 + 8),
                 *(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + (lVar35 + 0x10) * 2 + 8) = 0xffff;
    }
joined_r0x0120f2c6:
    if (iVar33 == 0) goto LAB_0120f35d;
    iVar33 = iVar33 + -1;
    phVar36 = phVar36 + 0x10;
    lVar34 = lVar34 + 0x10;
    lVar35 = (long)iVar33;
  } while( true );
}

