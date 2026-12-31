// hkPredGskAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x1210990

/* hkPredGskAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

undefined1  [16]
hkPredGskAgent3::process
          (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,hkVector4f *param_4,
          hkpProcessCollisionOutput *param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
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
  hkpAgentEntry hVar31;
  long lVar32;
  float *pfVar33;
  int iVar34;
  ulong uVar35;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar41;
  float fVar42;
  undefined1 auVar40 [16];
  float fVar43;
  undefined1 auVar44 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [8];
  float afStack_170 [62];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar8 + 8);
  if (puVar9 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar9 = "TtPredGskf3";
    uVar15 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar15;
    *(undefined8 **)(lVar8 + 8) = puVar9 + 2;
  }
  fVar1 = *(float *)(param_1 + 0x70);
  lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 0x70);
  if (*(int *)(lVar10 + 0x10) == 0) {
LAB_01210a8b:
    if ((fVar1 <= *(float *)(lVar10 + 0xc)) || ((*(byte *)((long)param_3 + 0xb) & 0x10) != 0)) {
      iVar34 = 0;
    }
    else {
      local_78 = *(undefined4 *)param_4;
      uStack_74 = *(undefined4 *)(param_4 + 4);
      uStack_70 = *(undefined4 *)(param_4 + 8);
      hVar31 = (hkpAgentEntry)0x0;
      *(undefined4 *)param_4 = local_78;
      *(undefined4 *)(param_4 + 4) = uStack_74;
      *(undefined4 *)(param_4 + 8) = uStack_70;
      *(float *)(param_4 + 0xc) = fVar1;
      if (*(byte *)((long)param_3 + 0xe) == 0) goto LAB_01210abe;
      lVar10 = (long)param_3 + (ulong)*(byte *)((long)param_3 + 0xe) * 8 + 0x10;
      local_50 = *(float *)(*(long *)(param_1 + 0x18) + 0x10);
      plVar11 = *(long **)(param_1 + 8);
      plVar12 = *(long **)param_1;
      plVar13 = (long *)*plVar12;
      plVar14 = (long *)*plVar11;
      local_58 = *(float *)(plVar13 + 3);
      local_54 = *(float *)(plVar14 + 3);
      local_4c = local_54 + local_58 + local_50;
      local_4c = local_4c * local_4c;
      fStack_6c = fVar1;
      local_68 = local_78;
      uStack_64 = uStack_74;
      uStack_60 = uStack_70;
      fStack_5c = fVar1;
      (**(code **)(*plVar13 + 0x58))(plVar13,lVar10,*(undefined1 *)((long)param_3 + 0xc),local_178);
      bVar5 = *(byte *)((long)param_3 + 0xc);
      pfVar33 = (float *)plVar12[2];
      iVar34 = bVar5 - 1;
      fVar1 = *pfVar33;
      fVar3 = pfVar33[1];
      fVar4 = pfVar33[2];
      fVar19 = pfVar33[3];
      fVar39 = pfVar33[4];
      fVar41 = pfVar33[5];
      fVar42 = pfVar33[6];
      fVar43 = pfVar33[7];
      fVar20 = pfVar33[8];
      fVar21 = pfVar33[9];
      fVar22 = pfVar33[10];
      fVar23 = pfVar33[0xb];
      fVar24 = pfVar33[0xc];
      fVar25 = pfVar33[0xd];
      fVar26 = pfVar33[0xe];
      fVar27 = pfVar33[0xf];
      lVar32 = (long)iVar34 << 4;
      do {
        iVar34 = iVar34 + -1;
        fVar28 = *(float *)(local_178 + lVar32);
        fVar29 = *(float *)(local_178 + lVar32 + 4);
        fVar30 = *(float *)((long)afStack_170 + lVar32);
        *(float *)(local_178 + lVar32) = fVar28 * fVar1 + fVar29 * fVar39 + fVar30 * fVar20 + fVar24
        ;
        *(float *)(local_178 + lVar32 + 4) =
             fVar28 * fVar3 + fVar29 * fVar41 + fVar30 * fVar21 + fVar25;
        *(float *)((long)afStack_170 + lVar32) =
             fVar28 * fVar4 + fVar29 * fVar42 + fVar30 * fVar22 + fVar26;
        *(float *)((long)afStack_170 + lVar32 + 4) =
             fVar28 * fVar19 + fVar29 * fVar43 + fVar30 * fVar23 + fVar27;
        lVar32 = lVar32 + -0x10;
      } while (-1 < iVar34);
      (**(code **)(*plVar14 + 0x58))
                (plVar14,lVar10 + (ulong)bVar5 * 2,*(undefined1 *)((long)param_3 + 0xd),
                 local_178 + (long)(int)(uint)bVar5 * 0x10);
      pfVar33 = (float *)plVar11[2];
      fVar1 = *pfVar33;
      fVar3 = pfVar33[1];
      fVar4 = pfVar33[2];
      fVar19 = pfVar33[3];
      fVar39 = pfVar33[4];
      fVar41 = pfVar33[5];
      fVar42 = pfVar33[6];
      fVar43 = pfVar33[7];
      fVar20 = pfVar33[8];
      fVar21 = pfVar33[9];
      fVar22 = pfVar33[10];
      fVar23 = pfVar33[0xb];
      fVar24 = pfVar33[0xc];
      fVar25 = pfVar33[0xd];
      fVar26 = pfVar33[0xe];
      fVar27 = pfVar33[0xf];
      iVar34 = *(byte *)((long)param_3 + 0xd) - 1;
      pfVar33 = (float *)(local_178 + (long)(int)(uint)bVar5 * 0x10 + (long)iVar34 * 0x10);
      do {
        fVar28 = *pfVar33;
        fVar29 = pfVar33[1];
        fVar30 = pfVar33[2];
        *pfVar33 = fVar28 * fVar1 + fVar29 * fVar39 + fVar30 * fVar20 + fVar24;
        pfVar33[1] = fVar28 * fVar3 + fVar29 * fVar41 + fVar30 * fVar21 + fVar25;
        pfVar33[2] = fVar28 * fVar4 + fVar29 * fVar42 + fVar30 * fVar22 + fVar26;
        pfVar33[3] = fVar28 * fVar19 + fVar29 * fVar43 + fVar30 * fVar23 + fVar27;
        pfVar33 = pfVar33 + -4;
        iVar34 = iVar34 + -1;
      } while (-1 < iVar34);
      local_40 = 0;
      local_48 = 0;
      iVar34 = hkGskManifold_verifyAndGetPoints
                         ((hkpGskManifold *)((long)param_3 + 0xc),local_178,0,param_5,
                          *(undefined8 *)(param_1 + 0x20));
      if ((iVar34 == 0) || (-1 < *(char *)((long)param_3 + 0xb))) {
        hVar31 = *(hkpAgentEntry *)((long)param_3 + 0xe);
        if ((hVar31 != (hkpAgentEntry)0x0) && (lVar10 = *(long *)(param_5 + 0x3090), lVar10 != 0)) {
          plVar11 = *(long **)(lVar10 + 8);
          *plVar11 = *(long *)param_5 + (ulong)(byte)hVar31 * -0x30;
          *(long **)(lVar10 + 8) = plVar11 + 1;
          hVar31 = *(hkpAgentEntry *)((long)param_3 + 0xe);
        }
        goto LAB_01210abe;
      }
      *(ulong *)param_5 = *(long *)param_5 + (ulong)*(byte *)((long)param_3 + 0xe) * -0x30;
    }
  }
  else {
    lVar32 = *(long *)param_1;
    while (*(long *)(lVar32 + 0x18) != 0) {
      lVar32 = *(long *)(lVar32 + 0x18);
    }
    uVar2 = *(undefined4 *)(lVar32 + 0x68);
    auVar36._4_4_ = uVar2;
    auVar36._0_4_ = uVar2;
    auVar36._8_4_ = uVar2;
    auVar36._12_4_ = uVar2;
    lVar32 = *(long *)(param_1 + 8);
    while (*(long *)(lVar32 + 0x18) != 0) {
      lVar32 = *(long *)(lVar32 + 0x18);
    }
    uVar2 = *(undefined4 *)(lVar32 + 0x68);
    fVar3 = *(float *)(lVar10 + 0x1c);
    auVar40._4_4_ = uVar2;
    auVar40._0_4_ = uVar2;
    auVar40._8_4_ = uVar2;
    auVar40._12_4_ = uVar2;
    fVar19 = *(float *)(param_4 + 0xc);
    local_198 = minps(auVar40,auVar36);
    fVar4 = *(float *)(lVar10 + 0x18);
    fVar39 = local_198._0_4_;
    fVar41 = local_198._4_4_;
    fVar42 = local_198._8_4_;
    fVar43 = local_198._12_4_;
    auVar37._0_4_ = fVar4 * fVar39;
    auVar37._4_4_ = fVar4 * fVar41;
    auVar37._8_4_ = fVar4 * fVar42;
    auVar37._12_4_ = fVar4 * fVar43;
    auVar17._4_4_ = fVar3 * fVar41 + fVar19;
    auVar17._0_4_ = fVar3 * fVar39 + fVar19;
    auVar17._8_4_ = fVar3 * fVar42 + fVar19;
    auVar17._12_4_ = fVar3 * fVar43 + fVar19;
    local_188 = minps(auVar37,auVar17);
    if (local_188._0_4_ <= fVar1) goto LAB_01210a8b;
    fVar1 = *(float *)(lVar10 + 0x2c);
    fVar3 = *(float *)(lVar10 + 0x28);
    auVar38._0_4_ = fVar3 * fVar39;
    auVar38._4_4_ = fVar3 * fVar41;
    auVar38._8_4_ = fVar3 * fVar42;
    auVar38._12_4_ = fVar3 * fVar43;
    auVar18._4_4_ = fVar1 * fVar41 + fVar19;
    auVar18._0_4_ = fVar1 * fVar39 + fVar19;
    auVar18._8_4_ = fVar1 * fVar42 + fVar19;
    auVar18._12_4_ = fVar1 * fVar43 + fVar19;
    _local_178 = minps(auVar38,auVar18);
    hk4dGskCollideCalcToi(param_1,local_198,local_188,local_178,param_3,param_4,param_5);
    iVar34 = 0;
  }
  hkGskAgentUtil_processCollisionNoTim
            ((hkpAgent3Input *)param_1,param_2,param_3,param_3,
             (hkpGskManifold *)((long)param_3 + 0xc),param_4,iVar34,param_5);
  hVar31 = *(hkpAgentEntry *)((long)param_3 + 0xe);
LAB_01210abe:
  param_2[2] = hVar31;
  bVar5 = *(byte *)((long)param_3 + 0xc);
  bVar6 = *(byte *)((long)param_3 + 0xd);
  bVar7 = *(byte *)((long)param_3 + 0xe);
  uVar35 = (ulong)bVar7;
  puVar9 = *(undefined8 **)(lVar8 + 8);
  if (puVar9 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar9 = &DAT_01448397;
    uVar16 = rdtsc();
    uVar35 = uVar16 >> 0x20;
    *(int *)(puVar9 + 1) = (int)uVar16;
    *(undefined8 **)(lVar8 + 8) = puVar9 + 2;
  }
  auVar44._8_8_ = uVar35;
  auVar44._0_8_ =
       (long)param_3 + (ulong)(((uint)bVar6 + (uint)bVar5) * 2 + (uint)bVar7 * 8 + 0x1f & 0x7ff0);
  return auVar44;
}

