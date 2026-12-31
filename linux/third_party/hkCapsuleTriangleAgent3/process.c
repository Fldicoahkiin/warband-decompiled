// hkCapsuleTriangleAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x11f8390

/* hkCapsuleTriangleAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*,
   hkVector4f*, hkpProcessCollisionOutput&) */

long hkCapsuleTriangleAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  float *pfVar5;
  long *plVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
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
  ushort uVar28;
  int iVar29;
  long lVar30;
  hkpAgentEntry hVar31;
  undefined8 *in_FS_OFFSET;
  hkpFeatureOutput local_138 [16];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  hkpFeatureOutput local_108 [2];
  undefined1 local_106 [6];
  hkpFeatureOutput local_100;
  undefined1 local_fe [6];
  hkpFeatureOutput local_f8;
  undefined1 local_f6 [14];
  hkVector4f local_e8 [4];
  float afStack_e4 [7];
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
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtCapsTri3";
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  iVar29 = 1;
  plVar4 = *(long **)(param_1 + 8);
  lVar2 = **(long **)param_1;
  pfVar5 = (float *)(*(long **)param_1)[2];
  plVar6 = (long *)*plVar4;
  fVar1 = *pfVar5;
  fVar10 = pfVar5[1];
  fVar11 = pfVar5[2];
  fVar12 = pfVar5[3];
  fVar13 = pfVar5[4];
  fVar14 = pfVar5[5];
  fVar15 = pfVar5[6];
  fVar16 = pfVar5[7];
  fVar17 = pfVar5[8];
  fVar18 = pfVar5[9];
  fVar19 = pfVar5[10];
  fVar20 = pfVar5[0xb];
  fVar21 = pfVar5[0xc];
  fVar22 = pfVar5[0xd];
  fVar23 = pfVar5[0xe];
  fVar24 = pfVar5[0xf];
  while( true ) {
    lVar30 = (long)iVar29;
    pfVar5 = (float *)(lVar2 + 0x20 + lVar30 * 0x10);
    fVar25 = *pfVar5;
    fVar26 = pfVar5[1];
    fVar27 = pfVar5[2];
    *(float *)(local_e8 + lVar30 * 0x10) =
         fVar25 * fVar1 + fVar26 * fVar13 + fVar27 * fVar17 + fVar21;
    afStack_e4[lVar30 * 4] = fVar25 * fVar10 + fVar26 * fVar14 + fVar27 * fVar18 + fVar22;
    afStack_e4[lVar30 * 4 + 1] = fVar25 * fVar11 + fVar26 * fVar15 + fVar27 * fVar19 + fVar23;
    afStack_e4[lVar30 * 4 + 2] = fVar25 * fVar12 + fVar26 * fVar16 + fVar27 * fVar20 + fVar24;
    if (iVar29 != 1) break;
    iVar29 = 0;
  }
  pfVar5 = (float *)plVar4[2];
  fVar1 = *(float *)(plVar6 + 8);
  fVar10 = *(float *)((long)plVar6 + 0x44);
  fVar11 = *(float *)(plVar6 + 9);
  fVar12 = *pfVar5;
  fVar13 = pfVar5[1];
  fVar14 = pfVar5[2];
  fVar15 = pfVar5[3];
  fVar16 = pfVar5[4];
  fVar17 = pfVar5[5];
  fVar18 = pfVar5[6];
  fVar19 = pfVar5[7];
  fVar20 = pfVar5[8];
  fVar21 = pfVar5[9];
  fVar22 = pfVar5[10];
  fVar23 = pfVar5[0xb];
  local_c8 = pfVar5[0xc];
  fStack_c4 = pfVar5[0xd];
  fStack_c0 = pfVar5[0xe];
  fStack_bc = pfVar5[0xf];
  fVar24 = *(float *)(plVar6 + 6);
  fVar25 = *(float *)((long)plVar6 + 0x34);
  fVar26 = *(float *)(plVar6 + 7);
  local_a8 = fVar1 * fVar12 + fVar10 * fVar16 + fVar11 * fVar20 + local_c8;
  fStack_a4 = fVar1 * fVar13 + fVar10 * fVar17 + fVar11 * fVar21 + fStack_c4;
  fStack_a0 = fVar1 * fVar14 + fVar10 * fVar18 + fVar11 * fVar22 + fStack_c0;
  fStack_9c = fVar1 * fVar15 + fVar10 * fVar19 + fVar11 * fVar23 + fStack_bc;
  fVar1 = *(float *)(plVar6 + 4);
  fVar10 = *(float *)((long)plVar6 + 0x24);
  fVar11 = *(float *)(plVar6 + 5);
  local_b8 = fVar24 * fVar12 + fVar25 * fVar16 + fVar26 * fVar20 + local_c8;
  fStack_b4 = fVar24 * fVar13 + fVar25 * fVar17 + fVar26 * fVar21 + fStack_c4;
  fStack_b0 = fVar24 * fVar14 + fVar25 * fVar18 + fVar26 * fVar22 + fStack_c0;
  fStack_ac = fVar24 * fVar15 + fVar25 * fVar19 + fVar26 * fVar23 + fStack_bc;
  local_c8 = fVar1 * fVar12 + fVar10 * fVar16 + fVar11 * fVar20 + local_c8;
  fStack_c4 = fVar1 * fVar13 + fVar10 * fVar17 + fVar11 * fVar21 + fStack_c4;
  fStack_c0 = fVar1 * fVar14 + fVar10 * fVar18 + fVar11 * fVar22 + fStack_c0;
  fStack_bc = fVar1 * fVar15 + fVar10 * fVar19 + fVar11 * fVar23 + fStack_bc;
  hkCollideCapsuleUtilCapsVsTri
            (local_e8,*(float *)(lVar2 + 0x18),(hkVector4f *)&local_c8,*(float *)(plVar6 + 3),
             (PointTriangleDistanceCache *)((long)param_3 + 8),3.40282e+38,1,
             (hkContactPoint *)&local_98,local_108);
  uVar28 = *(ushort *)param_3;
  bVar8 = fStack_5c <= fStack_7c;
  fVar1 = *(float *)(*(long *)(param_1 + 0x18) + 0x10);
  if (fVar1 <= fStack_7c) {
    hVar31 = (hkpAgentEntry)0x0;
    if (uVar28 != 0xffff) {
      hVar31 = (hkpAgentEntry)0x0;
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
      uVar28 = 0xffff;
    }
LAB_011f85ed:
    *(ushort *)param_3 = uVar28;
  }
  else {
    if (uVar28 == 0xffff) {
      plVar4 = *(long **)(param_1 + 0x20);
      if (*(long *)(param_5 + 0x3090) == 0) {
        uVar28 = (**(code **)(*plVar4 + 0x28))
                           (plVar4,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                            *(long *)(param_1 + 0x18),param_5,0,&local_98);
        if (uVar28 == 0xffff) goto LAB_011f8c03;
      }
      else {
        uVar28 = 0xffff;
        iVar29 = (**(code **)(*plVar4 + 0x30))(plVar4,1);
        if (iVar29 != 0) {
LAB_011f8c03:
          hVar31 = (hkpAgentEntry)0x0;
          goto LAB_011f85ed;
        }
        puVar3 = (undefined8 *)**(long **)(param_5 + 0x3090);
        **(long **)(param_5 + 0x3090) = (long)(puVar3 + 3);
        uVar9 = *(undefined8 *)param_5;
        puVar3[2] = param_3;
        puVar3[1] = param_2;
        *puVar3 = uVar9;
        uVar28 = 0xffff;
      }
    }
    local_138[0] = local_108[0];
    if (local_108[0] == (hkpFeatureOutput)0x0) {
LAB_011f85ac:
      puVar7 = *(undefined4 **)param_5;
      *(undefined4 **)param_5 = puVar7 + 0xc;
      *puVar7 = local_98;
      puVar7[1] = uStack_94;
      puVar7[2] = uStack_90;
      puVar7[3] = uStack_8c;
      puVar7[8] = (uint)uVar28;
      puVar7[9] = (uint)bVar8;
      puVar7[4] = local_88;
      puVar7[5] = uStack_84;
      puVar7[6] = uStack_80;
      puVar7[7] = fStack_7c;
      if ((!bVar8) && (lVar30 = *(long *)(param_5 + 0x3090), lVar30 != 0)) {
        plVar4 = *(long **)(lVar30 + 8);
        *plVar4 = (long)puVar7;
        *(long **)(lVar30 + 8) = plVar4 + 1;
      }
      hVar31 = (hkpAgentEntry)0x1;
      goto LAB_011f85ed;
    }
    local_128 = local_88;
    uStack_124 = uStack_84;
    uStack_120 = uStack_80;
    local_118 = local_98;
    uStack_114 = uStack_94;
    uStack_110 = uStack_90;
    uStack_10c = uStack_8c;
    iVar29 = (**(code **)(*plVar6 + 0x78))
                       (plVar6,local_106,local_138,&local_118,
                        *(undefined8 *)(*(long *)(param_1 + 8) + 0x10),lVar2,
                        *(undefined8 *)(*(long *)param_1 + 0x10),&local_128);
    local_98 = local_118;
    uStack_94 = uStack_114;
    uStack_90 = uStack_110;
    uStack_8c = uStack_10c;
    if (iVar29 != 0) {
      if (iVar29 == 1) {
        local_88 = local_128;
        uStack_84 = uStack_124;
        uStack_80 = uStack_120;
      }
      goto LAB_011f85ac;
    }
    if (uVar28 == 0xffff) {
      plVar4 = *(long **)(param_5 + 0x3090);
      if (plVar4 != (long *)0x0) {
        *plVar4 = *plVar4 + -0x18;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x30))(*(long **)(param_1 + 0x20),0xffffffff);
      }
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
      *(undefined2 *)param_3 = 0xffff;
    }
    hVar31 = (hkpAgentEntry)0x0;
  }
  uVar28 = *(ushort *)((long)param_3 + 2);
  if (fVar1 <= fStack_5c) {
    if (uVar28 != 0xffff) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
      uVar28 = 0xffff;
    }
    goto LAB_011f8663;
  }
  if (uVar28 == 0xffff) {
    plVar4 = *(long **)(param_1 + 0x20);
    if (*(long *)(param_5 + 0x3090) == 0) {
      uVar28 = (**(code **)(*plVar4 + 0x28))
                         (plVar4,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                          *(undefined8 *)(param_1 + 0x18),param_5,0,&local_78);
      if (uVar28 != 0xffff) goto LAB_011f860e;
    }
    else {
      iVar29 = (**(code **)(*plVar4 + 0x30))(plVar4,1);
      if (iVar29 == 0) {
        puVar3 = (undefined8 *)**(long **)(param_5 + 0x3090);
        **(long **)(param_5 + 0x3090) = (long)(puVar3 + 3);
        uVar9 = *(undefined8 *)param_5;
        puVar3[2] = param_3;
        puVar3[1] = param_2;
        *puVar3 = uVar9;
        goto LAB_011f860e;
      }
    }
LAB_011f8663:
    *(ushort *)((long)param_3 + 2) = uVar28;
  }
  else {
LAB_011f860e:
    local_138[0] = local_100;
    if (local_100 == (hkpFeatureOutput)0x0) {
LAB_011f862a:
      puVar7 = *(undefined4 **)param_5;
      hVar31 = (hkpAgentEntry)((char)hVar31 + '\x01');
      *(undefined4 **)param_5 = puVar7 + 0xc;
      *puVar7 = local_78;
      puVar7[1] = uStack_74;
      puVar7[2] = uStack_70;
      puVar7[3] = uStack_6c;
      puVar7[8] = (uint)uVar28;
      *(ulong *)(puVar7 + 4) = CONCAT44(uStack_64,local_68);
      *(ulong *)(puVar7 + 6) = CONCAT44(fStack_5c,uStack_60);
      puVar7[9] = bVar8 ^ 1;
      if ((bVar8 == 1) && (lVar30 = *(long *)(param_5 + 0x3090), lVar30 != 0)) {
        plVar4 = *(long **)(lVar30 + 8);
        *plVar4 = (long)puVar7;
        *(long **)(lVar30 + 8) = plVar4 + 1;
      }
      goto LAB_011f8663;
    }
    local_128 = local_68;
    uStack_124 = uStack_64;
    uStack_120 = uStack_60;
    local_118 = local_78;
    uStack_114 = uStack_74;
    uStack_110 = uStack_70;
    uStack_10c = uStack_6c;
    iVar29 = (**(code **)(*plVar6 + 0x78))
                       (plVar6,local_fe,local_138,&local_118,
                        *(undefined8 *)(*(long *)(param_1 + 8) + 0x10),lVar2,
                        *(undefined8 *)(*(long *)param_1 + 0x10),&local_128);
    local_78 = local_118;
    uStack_74 = uStack_114;
    uStack_70 = uStack_110;
    uStack_6c = uStack_10c;
    if (iVar29 != 0) {
      if (iVar29 == 1) {
        local_68 = local_128;
        uStack_64 = uStack_124;
        uStack_60 = uStack_120;
      }
      goto LAB_011f862a;
    }
    if (uVar28 == 0xffff) {
      plVar4 = *(long **)(param_5 + 0x3090);
      if (plVar4 != (long *)0x0) {
        *plVar4 = *plVar4 + -0x18;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x30))(*(long **)(param_1 + 0x20),0xffffffff);
      }
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
      *(undefined2 *)((long)param_3 + 2) = 0xffff;
    }
  }
  uVar28 = *(ushort *)((long)param_3 + 4);
  if (fVar1 <= fStack_3c) {
    if (uVar28 != 0xffff) {
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
      uVar28 = 0xffff;
    }
    goto LAB_011f86d6;
  }
  if (uVar28 == 0xffff) {
    plVar4 = *(long **)(param_1 + 0x20);
    if (*(long *)(param_5 + 0x3090) == 0) {
      uVar28 = (**(code **)(*plVar4 + 0x28))
                         (plVar4,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
                          *(undefined8 *)(param_1 + 0x18),param_5,0,&local_58);
      if (uVar28 != 0xffff) goto LAB_011f868d;
    }
    else {
      iVar29 = (**(code **)(*plVar4 + 0x30))(plVar4,1);
      if (iVar29 == 0) {
        puVar3 = (undefined8 *)**(long **)(param_5 + 0x3090);
        **(long **)(param_5 + 0x3090) = (long)(puVar3 + 3);
        uVar9 = *(undefined8 *)param_5;
        puVar3[2] = param_3;
        puVar3[1] = param_2;
        *puVar3 = uVar9;
        goto LAB_011f868d;
      }
    }
  }
  else {
LAB_011f868d:
    local_138[0] = local_f8;
    if (local_f8 != (hkpFeatureOutput)0x0) {
      local_128 = local_48;
      uStack_124 = uStack_44;
      uStack_120 = uStack_40;
      local_118 = local_58;
      uStack_114 = uStack_54;
      uStack_110 = uStack_50;
      uStack_10c = uStack_4c;
      iVar29 = (**(code **)(*plVar6 + 0x78))
                         (plVar6,local_f6,local_138,&local_118,
                          *(undefined8 *)(*(long *)(param_1 + 8) + 0x10),lVar2,
                          *(undefined8 *)(*(long *)param_1 + 0x10),&local_128);
      local_58 = local_118;
      uStack_54 = uStack_114;
      uStack_50 = uStack_110;
      uStack_4c = uStack_10c;
      if (iVar29 == 0) {
        if (uVar28 == 0xffff) {
          plVar4 = *(long **)(param_5 + 0x3090);
          if (plVar4 != (long *)0x0) {
            *plVar4 = *plVar4 + -0x18;
            (**(code **)(**(long **)(param_1 + 0x20) + 0x30))(*(long **)(param_1 + 0x20),0xffffffff)
            ;
          }
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                    (*(long **)(param_1 + 0x20),uVar28,*(undefined8 *)(param_5 + 8));
          *(undefined2 *)((long)param_3 + 4) = 0xffff;
        }
        goto LAB_011f86db;
      }
      if (iVar29 == 1) {
        local_48 = local_128;
        uStack_44 = uStack_124;
        uStack_40 = uStack_120;
      }
    }
    puVar7 = *(undefined4 **)param_5;
    hVar31 = (hkpAgentEntry)((char)hVar31 + '\x01');
    *(undefined4 **)param_5 = puVar7 + 0xc;
    *puVar7 = local_58;
    puVar7[1] = uStack_54;
    puVar7[2] = uStack_50;
    puVar7[3] = uStack_4c;
    puVar7[8] = (uint)uVar28;
    puVar7[9] = 1;
    *(ulong *)(puVar7 + 4) = CONCAT44(uStack_44,local_48);
    *(ulong *)(puVar7 + 6) = CONCAT44(fStack_3c,uStack_40);
  }
LAB_011f86d6:
  *(ushort *)((long)param_3 + 4) = uVar28;
LAB_011f86db:
  uVar9 = *(undefined8 *)(&uStack_80 + (ulong)bVar8 * 8);
  *(undefined8 *)param_4 = *(undefined8 *)(&local_88 + (ulong)bVar8 * 8);
  *(undefined8 *)(param_4 + 8) = uVar9;
  param_2[2] = hVar31;
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar9 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar9;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return (long)param_3 + 0x20;
}

