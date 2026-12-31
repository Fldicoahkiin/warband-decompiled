// hkpPredGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1212020

/* hkpPredGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpPredGskfAgent::processCollision
          (hkpPredGskfAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  hkpPredGskfAgent hVar5;
  hkpPredGskfAgent hVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  long lVar23;
  undefined8 *puVar24;
  float *pfVar25;
  undefined8 *in_FS_OFFSET;
  float fVar26;
  float fVar28;
  float fVar29;
  undefined1 auVar27 [16];
  float fVar30;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 local_298;
  undefined4 local_290;
  hkTransformf *local_288;
  hkpCdBody *local_280;
  undefined8 local_278;
  float fStack_270;
  float fStack_26c;
  hkTransformf *local_268;
  hkpCdBody *local_260;
  hkTransformf local_258 [64];
  hkTransformf local_218 [64];
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  hkpProcessCollisionInput *local_1c0;
  undefined8 local_1b8;
  float local_168;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 local_f8 [32];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar24 = *(undefined8 **)(lVar7 + 8);
  if (puVar24 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar24 = "TtGsk";
    uVar11 = rdtsc();
    *(int *)(puVar24 + 1) = (int)uVar11;
    *(undefined8 **)(lVar7 + 8) = puVar24 + 2;
  }
  if (*(float *)(param_3 + 0x60) == *(float *)(this + 0x24)) {
LAB_01212278:
    fStack_270 = *(float *)(this + 0x28);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 100);
    lVar23 = *(long *)(param_1 + 0x10);
    fVar1 = *(float *)(param_3 + 0x68);
    lVar9 = *(long *)(param_2 + 0x10);
    fVar4 = *(float *)(lVar23 + 0x5c);
    fVar13 = *(float *)(lVar9 + 0x5c);
    fVar30 = (*(float *)(lVar23 + 0x40) - *(float *)(lVar23 + 0x50)) * fVar4 * fVar1 +
             (*(float *)(lVar9 + 0x50) - *(float *)(lVar9 + 0x40)) * fVar13 * fVar1;
    fVar33 = (*(float *)(lVar23 + 0x44) - *(float *)(lVar23 + 0x54)) * fVar4 * fVar1 +
             (*(float *)(lVar9 + 0x54) - *(float *)(lVar9 + 0x44)) * fVar13 * fVar1;
    fVar34 = (*(float *)(lVar23 + 0x48) - *(float *)(lVar23 + 0x58)) * fVar4 * fVar1 +
             (*(float *)(lVar9 + 0x58) - *(float *)(lVar9 + 0x48)) * fVar13 * fVar1;
    local_278 = CONCAT44(fStack_270,fStack_270);
    pfVar25 = *(float **)(param_3 + 0x70);
    fVar28 = *(float *)(lVar23 + 0x9c) * fVar4 * fVar1 * *(float *)(lVar23 + 0xa0) +
             *(float *)(lVar9 + 0x9c) * fVar13 * fVar1 * *(float *)(lVar9 + 0xa0);
    fVar1 = *(float *)(this + 0x30);
    fVar4 = *(float *)(this + 0x34);
    fVar13 = *(float *)(this + 0x38);
    fVar14 = *(float *)(this + 0x3c);
    fVar26 = (fVar14 - (fVar34 * fVar13 + fVar33 * fVar4 + fVar30 * fVar1)) - fVar28;
    fVar29 = (fVar14 - (fVar34 * fVar13 + fVar33 * fVar4 + fVar30 * fVar1)) - fVar28;
    fStack_26c = fStack_270;
    if ((*pfVar25 < fVar26) && (fStack_270 * (float)0x3f000000 < fVar26)) {
      *(float *)(this + 0x30) = fVar1;
      *(float *)(this + 0x34) = fVar4;
      *(float *)(this + 0x38) = fVar13;
      *(float *)(this + 0x3c) = fVar29;
      if (this[0x42] != (hkpPredGskfAgent)0x0) {
        hkGskManifold_cleanup(this + 0x40,*(undefined8 *)(this + 0x10),*(undefined8 *)(param_4 + 8))
        ;
      }
      goto LAB_012120d0;
    }
    if (pfVar25[4] != 0.0) {
      local_1b8 = *(undefined8 *)(this + 0x10);
      local_1c8 = 0;
      fVar2 = pfVar25[7];
      fVar3 = pfVar25[6];
      auVar31._0_4_ = fVar3 * fStack_270;
      auVar31._4_4_ = fVar3 * fStack_270;
      auVar31._8_4_ = fVar3 * fStack_270;
      auVar31._12_4_ = fVar3 * fStack_270;
      auVar12._4_4_ = fVar2 * fStack_270 + fVar14;
      auVar12._0_4_ = fVar2 * fStack_270 + fVar14;
      auVar12._8_4_ = fVar2 * fStack_270 + fVar14;
      auVar12._12_4_ = fVar2 * fStack_270 + fVar14;
      local_258._0_16_ = minps(auVar31,auVar12);
      local_1d8 = param_1;
      local_1d0 = param_2;
      local_1c0 = param_3;
      local_168 = fVar26;
      local_158 = fVar30;
      fStack_154 = fVar33;
      fStack_150 = fVar34;
      fStack_14c = fVar28;
      if (fVar26 < local_258._0_4_) {
        fVar1 = pfVar25[0xb];
        fVar4 = pfVar25[10];
        auVar27._0_4_ = fVar4 * fStack_270;
        auVar27._4_4_ = fVar4 * fStack_270;
        auVar27._8_4_ = fVar4 * fStack_270;
        auVar27._12_4_ = fVar4 * fStack_270;
        auVar32._0_4_ = fVar1 * fStack_270 + fVar14;
        auVar32._4_4_ = fVar1 * fStack_270 + fVar14;
        auVar32._8_4_ = fVar1 * fStack_270 + fVar14;
        auVar32._12_4_ = fVar1 * fStack_270 + fVar14;
        local_218._0_16_ = minps(auVar27,auVar32);
        hk4dGskCollideCalcToi
                  (&local_1d8,&local_278,local_258,local_218,this + 0x18,this + 0x30,param_4);
        iVar22 = 0;
        goto LAB_012120ba;
      }
    }
    iVar22 = 0;
    if (pfVar25[3] < fVar26) {
      hVar5 = this[0x42];
      *(float *)(this + 0x30) = fVar1;
      *(float *)(this + 0x34) = fVar4;
      *(float *)(this + 0x38) = fVar13;
      *(float *)(this + 0x3c) = fVar29;
      plVar8 = *(long **)param_1;
      local_b0 = *(float *)(param_3 + 0x10);
      plVar10 = *(long **)param_2;
      local_b8 = *(float *)(plVar8 + 3);
      local_b4 = *(float *)(plVar10 + 3);
      local_ac = local_b0 + local_b8 + local_b4;
      local_ac = local_ac * local_ac;
      local_d8 = fVar1;
      fStack_d4 = fVar4;
      fStack_d0 = fVar13;
      fStack_cc = fVar29;
      local_c8 = fVar1;
      fStack_c4 = fVar4;
      fStack_c0 = fVar13;
      fStack_bc = fVar29;
      if (hVar5 != (hkpPredGskfAgent)0x0) {
        (**(code **)(*plVar8 + 0x58))
                  (plVar8,this + (ulong)(byte)hVar5 * 8 + 0x44,this[0x40],&local_1d8);
        hVar6 = this[0x40];
        pfVar25 = *(float **)(param_1 + 0x10);
        iVar22 = (byte)hVar6 - 1;
        fVar1 = *pfVar25;
        fVar4 = pfVar25[1];
        fVar13 = pfVar25[2];
        fVar14 = pfVar25[3];
        fVar26 = pfVar25[4];
        fVar28 = pfVar25[5];
        fVar29 = pfVar25[6];
        fVar30 = pfVar25[7];
        fVar33 = pfVar25[8];
        fVar34 = pfVar25[9];
        fVar2 = pfVar25[10];
        fVar3 = pfVar25[0xb];
        fVar15 = pfVar25[0xc];
        fVar16 = pfVar25[0xd];
        fVar17 = pfVar25[0xe];
        fVar18 = pfVar25[0xf];
        lVar23 = (long)iVar22 << 4;
        do {
          pfVar25 = (float *)((long)&local_1d8 + lVar23);
          iVar22 = iVar22 + -1;
          fVar19 = *pfVar25;
          fVar20 = *(float *)(local_218 + lVar23 + 0x44);
          fVar21 = *(float *)((long)&local_1d0 + lVar23);
          *pfVar25 = fVar19 * fVar1 + fVar20 * fVar26 + fVar21 * fVar33 + fVar15;
          *(float *)(local_218 + lVar23 + 0x44) =
               fVar19 * fVar4 + fVar20 * fVar28 + fVar21 * fVar34 + fVar16;
          *(float *)((long)&local_1d0 + lVar23) =
               fVar19 * fVar13 + fVar20 * fVar29 + fVar21 * fVar2 + fVar17;
          *(float *)((long)&local_1d0 + lVar23 + 4) =
               fVar19 * fVar14 + fVar20 * fVar30 + fVar21 * fVar3 + fVar18;
          lVar23 = lVar23 + -0x10;
        } while (-1 < iVar22);
        puVar24 = &local_1d8 + (ulong)(byte)hVar6 * 2;
        (**(code **)(*plVar10 + 0x58))
                  (plVar10,this + (ulong)(byte)hVar5 * 8 + 0x44 + (ulong)(byte)hVar6 * 2,this[0x41],
                   puVar24);
        pfVar25 = *(float **)(param_2 + 0x10);
        fVar1 = *pfVar25;
        fVar4 = pfVar25[1];
        fVar13 = pfVar25[2];
        fVar14 = pfVar25[3];
        fVar26 = pfVar25[4];
        fVar28 = pfVar25[5];
        fVar29 = pfVar25[6];
        fVar30 = pfVar25[7];
        fVar33 = pfVar25[8];
        fVar34 = pfVar25[9];
        fVar2 = pfVar25[10];
        fVar3 = pfVar25[0xb];
        fVar15 = pfVar25[0xc];
        fVar16 = pfVar25[0xd];
        fVar17 = pfVar25[0xe];
        fVar18 = pfVar25[0xf];
        iVar22 = (byte)this[0x41] - 1;
        pfVar25 = (float *)(puVar24 + (long)iVar22 * 2);
        do {
          fVar19 = *pfVar25;
          fVar20 = pfVar25[1];
          fVar21 = pfVar25[2];
          *pfVar25 = fVar19 * fVar1 + fVar20 * fVar26 + fVar21 * fVar33 + fVar15;
          pfVar25[1] = fVar19 * fVar4 + fVar20 * fVar28 + fVar21 * fVar34 + fVar16;
          pfVar25[2] = fVar19 * fVar13 + fVar20 * fVar29 + fVar21 * fVar2 + fVar17;
          pfVar25[3] = fVar19 * fVar14 + fVar20 * fVar30 + fVar21 * fVar3 + fVar18;
          pfVar25 = pfVar25 + -4;
          iVar22 = iVar22 + -1;
        } while (-1 < iVar22);
        local_a0 = 0;
        local_a8 = 0;
      }
      iVar22 = hkGskManifold_verifyAndGetPoints
                         (this + 0x40,&local_1d8,0,param_4,*(undefined8 *)(this + 0x10));
      if ((iVar22 == 0) || (-1 < (char)this[0x23])) goto LAB_012120d0;
      *(ulong *)param_4 = *(long *)param_4 + (ulong)(byte)this[0x42] * -0x30;
    }
  }
  else {
    if (*(int *)(*(long *)(param_3 + 0x70) + 0x10) != 0) {
      local_298 = *(undefined8 *)param_1;
      local_288 = local_258;
      local_290 = *(undefined4 *)(param_1 + 8);
      local_278 = *(undefined8 *)param_2;
      fStack_270 = *(float *)(param_2 + 8);
      local_280 = param_1;
      local_268 = local_218;
      local_260 = param_2;
      hkSweptTransformUtil::lerp2
                ((hkSweptTransformf *)(*(long *)(param_1 + 0x10) + 0x40),*(float *)(param_3 + 0x60),
                 local_288);
      hkSweptTransformUtil::lerp2
                ((hkSweptTransformf *)(*(long *)(param_2 + 0x10) + 0x40),*(float *)(param_3 + 0x60),
                 local_218);
      local_1c8 = 0;
      plVar8 = *(long **)param_2;
      local_1d8 = (hkpCdBody *)(ulong)CONCAT14(this[0x21],(uint)(byte)this[0x20]);
      local_1d0 = (hkpCdBody *)
                  ((ulong)CONCAT14((byte)this[0x22] >> 4,(uint)(byte)this[0x22]) &
                  0xffffffff0000000f);
      (**(code **)(**(long **)param_1 + 0x58))();
      (**(code **)(*plVar8 + 0x58))
                (plVar8,(hkpGskCache *)(this + 0x18) + (long)(int)local_1d8 * 2,local_1d8._4_4_,
                 local_f8);
      hkpGskBaseAgent::calcSeparatingNormal
                ((hkpCdBody *)&local_298,(hkpCdBody *)&local_278,**(float **)(param_3 + 0x70),
                 (hkpGsk *)&local_1d8,(hkVector4f *)(this + 0x30));
      if (local_1c8._4_4_ != 0) {
        hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,(hkpGskCache *)(this + 0x18));
      }
      goto LAB_01212278;
    }
    iVar22 = 0;
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 100);
  }
LAB_012120ba:
  hkpGskfAgent::processCollisionNoTim((hkpGskfAgent *)this,param_1,param_2,param_3,iVar22,param_4);
LAB_012120d0:
  puVar24 = *(undefined8 **)(lVar7 + 8);
  if (puVar24 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar24 = &DAT_01448397;
    uVar11 = rdtsc();
    *(int *)(puVar24 + 1) = (int)uVar11;
    *(undefined8 **)(lVar7 + 8) = puVar24 + 2;
  }
  return;
}

