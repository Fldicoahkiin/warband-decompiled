// hkpCapsuleTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f6f50

/* hkpCapsuleTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpCapsuleTriangleAgent::processCollision
          (hkpCapsuleTriangleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  ushort uVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long *plVar5;
  bool bVar6;
  undefined8 uVar7;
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
  short sVar25;
  int iVar26;
  long lVar27;
  undefined8 *in_FS_OFFSET;
  float fVar28;
  float fVar29;
  hkpFeatureOutput local_118 [16];
  hkpFeatureOutput local_108 [2];
  undefined1 local_106 [6];
  hkpFeatureOutput local_100;
  undefined1 local_fe [6];
  hkpFeatureOutput local_f8;
  undefined1 local_f6 [14];
  float local_e8 [8];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtCapsuleTri";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  pfVar4 = *(float **)(param_1 + 0x10);
  iVar26 = 1;
  lVar2 = *(long *)param_1;
  plVar5 = *(long **)param_2;
  fVar28 = *pfVar4;
  fVar29 = pfVar4[1];
  fVar8 = pfVar4[2];
  fVar9 = pfVar4[3];
  fVar10 = pfVar4[4];
  fVar11 = pfVar4[5];
  fVar12 = pfVar4[6];
  fVar13 = pfVar4[7];
  fVar14 = pfVar4[8];
  fVar15 = pfVar4[9];
  fVar16 = pfVar4[10];
  fVar17 = pfVar4[0xb];
  fVar18 = pfVar4[0xc];
  fVar19 = pfVar4[0xd];
  fVar20 = pfVar4[0xe];
  fVar21 = pfVar4[0xf];
  while( true ) {
    lVar27 = (long)iVar26;
    pfVar4 = (float *)(lVar2 + 0x20 + lVar27 * 0x10);
    fVar22 = *pfVar4;
    fVar23 = pfVar4[1];
    fVar24 = pfVar4[2];
    local_e8[lVar27 * 4] = fVar22 * fVar28 + fVar23 * fVar10 + fVar24 * fVar14 + fVar18;
    local_e8[lVar27 * 4 + 1] = fVar22 * fVar29 + fVar23 * fVar11 + fVar24 * fVar15 + fVar19;
    local_e8[lVar27 * 4 + 2] = fVar22 * fVar8 + fVar23 * fVar12 + fVar24 * fVar16 + fVar20;
    local_e8[lVar27 * 4 + 3] = fVar22 * fVar9 + fVar23 * fVar13 + fVar24 * fVar17 + fVar21;
    if (iVar26 != 1) break;
    iVar26 = 0;
  }
  pfVar4 = *(float **)(param_2 + 0x10);
  fVar28 = *(float *)(plVar5 + 8);
  fVar29 = *(float *)((long)plVar5 + 0x44);
  fVar8 = *(float *)(plVar5 + 9);
  fVar9 = *pfVar4;
  fVar10 = pfVar4[1];
  fVar11 = pfVar4[2];
  fVar12 = pfVar4[3];
  fVar13 = pfVar4[4];
  fVar14 = pfVar4[5];
  fVar15 = pfVar4[6];
  fVar16 = pfVar4[7];
  fVar17 = pfVar4[8];
  fVar18 = pfVar4[9];
  fVar19 = pfVar4[10];
  fVar20 = pfVar4[0xb];
  local_c8 = pfVar4[0xc];
  fStack_c4 = pfVar4[0xd];
  fStack_c0 = pfVar4[0xe];
  fStack_bc = pfVar4[0xf];
  local_a8 = fVar28 * fVar9 + fVar29 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_a4 = fVar28 * fVar10 + fVar29 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_a0 = fVar28 * fVar11 + fVar29 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_9c = fVar28 * fVar12 + fVar29 * fVar16 + fVar8 * fVar20 + fStack_bc;
  fVar28 = *(float *)(plVar5 + 6);
  fVar29 = *(float *)((long)plVar5 + 0x34);
  fVar8 = *(float *)(plVar5 + 7);
  local_b8 = fVar28 * fVar9 + fVar29 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_b4 = fVar28 * fVar10 + fVar29 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_b0 = fVar28 * fVar11 + fVar29 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_ac = fVar28 * fVar12 + fVar29 * fVar16 + fVar8 * fVar20 + fStack_bc;
  fVar28 = *(float *)(plVar5 + 4);
  fVar29 = *(float *)((long)plVar5 + 0x24);
  fVar8 = *(float *)(plVar5 + 5);
  local_c8 = fVar28 * fVar9 + fVar29 * fVar13 + fVar8 * fVar17 + local_c8;
  fStack_c4 = fVar28 * fVar10 + fVar29 * fVar14 + fVar8 * fVar18 + fStack_c4;
  fStack_c0 = fVar28 * fVar11 + fVar29 * fVar15 + fVar8 * fVar19 + fStack_c0;
  fStack_bc = fVar28 * fVar12 + fVar29 * fVar16 + fVar8 * fVar20 + fStack_bc;
  hkCollideCapsuleUtilCapsVsTri
            ((hkVector4f *)local_e8,*(float *)(lVar2 + 0x18),(hkVector4f *)&local_c8,
             *(float *)(plVar5 + 3),(PointTriangleDistanceCache *)(this + 0x20),
             *(float *)(param_3 + 0x10),1,(hkContactPoint *)&local_98,local_108);
  bVar6 = fStack_5c <= fStack_7c;
  fVar28 = *(float *)(param_3 + 0x10);
  fVar29 = fVar28;
  if (fStack_7c < fVar28) {
    local_118[0] = local_108[0];
    if (local_108[0] == (hkpFeatureOutput)0x0) {
LAB_011f7281:
      if (*(short *)(this + 0x18) == -1) {
        sVar25 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                           (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_98);
        *(short *)(this + 0x18) = sVar25;
        if (sVar25 == -1) goto LAB_011f72bd;
      }
      puVar3 = *(undefined8 **)param_4;
      *(undefined8 **)param_4 = puVar3 + 6;
      *puVar3 = CONCAT44(fStack_94,local_98);
      puVar3[1] = CONCAT44(fStack_8c,fStack_90);
      puVar3[2] = CONCAT44(uStack_84,local_88);
      puVar3[3] = CONCAT44(fStack_7c,uStack_80);
      *(uint *)(puVar3 + 4) = (uint)*(ushort *)(this + 0x18);
      *(uint *)((long)puVar3 + 0x24) = (uint)bVar6;
    }
    else {
      local_e8[0] = local_88;
      local_e8[1] = (float)uStack_84;
      local_e8[2] = (float)uStack_80;
      local_e8[3] = fStack_7c;
      local_c8 = local_98;
      fStack_c4 = fStack_94;
      fStack_c0 = fStack_90;
      fStack_bc = fStack_8c;
      iVar26 = (**(code **)(*plVar5 + 0x78))
                         (plVar5,local_106,local_118,&local_c8,*(undefined8 *)(param_2 + 0x10),lVar2
                          ,*(undefined8 *)(param_1 + 0x10),local_e8,fVar28,fVar28);
      local_98 = local_c8;
      fStack_94 = fStack_c4;
      fStack_90 = fStack_c0;
      fStack_8c = fStack_bc;
      if (iVar26 != 0) {
        if (iVar26 == 1) {
          local_88 = local_e8[0];
          uStack_84 = local_e8[1];
          uStack_80 = local_e8[2];
        }
        goto LAB_011f7281;
      }
      if (*(short *)(this + 0x18) != -1) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))
                  (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
        *(undefined2 *)(this + 0x18) = 0xffff;
        goto LAB_011f716d;
      }
    }
LAB_011f72bd:
    if (fVar28 <= fStack_5c) goto LAB_011f717d;
LAB_011f72d5:
    local_118[0] = local_100;
    if (local_100 != (hkpFeatureOutput)0x0) {
      local_c8 = local_78;
      fStack_c4 = fStack_74;
      fStack_c0 = fStack_70;
      fStack_bc = fStack_6c;
      local_e8[0] = local_68;
      local_e8[1] = (float)uStack_64;
      local_e8[2] = (float)uStack_60;
      local_e8[3] = fStack_5c;
      iVar26 = (**(code **)(*plVar5 + 0x78))
                         (plVar5,local_fe,local_118,&local_c8,*(undefined8 *)(param_2 + 0x10),lVar2,
                          *(undefined8 *)(param_1 + 0x10),local_e8,fVar28,fVar29);
      local_78 = local_c8;
      fStack_74 = fStack_c4;
      fStack_70 = fStack_c0;
      fStack_6c = fStack_bc;
      if (iVar26 == 0) {
        if (*(short *)(this + 0x1a) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x1a),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x1a) = 0xffff;
        }
        goto LAB_011f71a5;
      }
      if (iVar26 == 1) {
        local_68 = local_e8[0];
        uStack_64 = local_e8[1];
        uStack_60 = local_e8[2];
      }
    }
    if (*(short *)(this + 0x1a) == -1) {
      sVar25 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_78);
      *(short *)(this + 0x1a) = sVar25;
      if (sVar25 == -1) goto LAB_011f71a5;
    }
    puVar3 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar3 + 6;
    *puVar3 = CONCAT44(fStack_74,local_78);
    puVar3[1] = CONCAT44(fStack_6c,fStack_70);
    puVar3[2] = CONCAT44(uStack_64,local_68);
    puVar3[3] = CONCAT44(fStack_5c,uStack_60);
    uVar1 = *(ushort *)(this + 0x1a);
    *(uint *)((long)puVar3 + 0x24) = (uint)!bVar6;
    *(uint *)(puVar3 + 4) = (uint)uVar1;
  }
  else {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
LAB_011f716d:
    if (fStack_5c < fVar28) goto LAB_011f72d5;
LAB_011f717d:
    if (*(short *)(this + 0x1a) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x1a),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x1a) = 0xffff;
    }
  }
LAB_011f71a5:
  if (fVar28 <= fStack_3c) {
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
      fStack_c4 = fStack_54;
      fStack_c0 = fStack_50;
      fStack_bc = fStack_4c;
      iVar26 = (**(code **)(*plVar5 + 0x78))
                         (plVar5,local_f6,local_118,&local_c8,*(undefined8 *)(param_2 + 0x10),lVar2,
                          *(undefined8 *)(param_1 + 0x10),local_e8);
      local_58 = local_c8;
      fStack_54 = fStack_c4;
      fStack_50 = fStack_c0;
      fStack_4c = fStack_bc;
      if (iVar26 == 0) {
        if (*(short *)(this + 0x1c) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x1c),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x1c) = 0xffff;
        }
        goto LAB_011f720a;
      }
      if (iVar26 == 1) {
        local_48 = local_e8[0];
        uStack_44 = local_e8[1];
        uStack_40 = local_e8[2];
      }
    }
    if (*(short *)(this + 0x1c) == -1) {
      sVar25 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_58);
      *(short *)(this + 0x1c) = sVar25;
      if (sVar25 == -1) goto LAB_011f720a;
    }
    puVar3 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar3 + 6;
    *puVar3 = CONCAT44(fStack_54,local_58);
    puVar3[1] = CONCAT44(fStack_4c,fStack_50);
    puVar3[2] = CONCAT44(uStack_44,local_48);
    puVar3[3] = CONCAT44(fStack_3c,uStack_40);
    uVar1 = *(ushort *)(this + 0x1c);
    *(undefined4 *)((long)puVar3 + 0x24) = 1;
    *(uint *)(puVar3 + 4) = (uint)uVar1;
  }
LAB_011f720a:
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

