// hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x121b000

/* hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::processCollision(hkpCdBody const&, hkpCdBody
   const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  float fVar3;
  hkpProcessCollisionOutput hVar4;
  hkpProcessCollisionOutput hVar5;
  undefined2 uVar6;
  undefined8 *puVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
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
  ushort uVar29;
  int iVar30;
  float *pfVar31;
  long lVar32;
  float *pfVar33;
  undefined8 *in_FS_OFFSET;
  float fVar34;
  hkpFeatureOutput local_a8 [16];
  hkpFeatureOutput local_98 [2];
  undefined1 local_96 [14];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar2 = *(float *)(param_4 + 0x3030);
  pfVar31 = *(float **)param_4;
  lVar32 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar32 + 8);
  pfVar33 = pfVar31;
  if (puVar7 < *(undefined8 **)(lVar32 + 0x18)) {
    *puVar7 = "TtSphereTri";
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)(lVar32 + 8) = puVar7 + 2;
    pfVar33 = *(float **)param_4;
  }
  lVar32 = *(long *)param_1;
  pfVar8 = *(float **)(param_1 + 0x10);
  lVar9 = *(long *)(param_2 + 0x10);
  lVar10 = *(long *)param_2;
  fVar3 = *(float *)(lVar32 + 0x40);
  fVar34 = *(float *)(lVar32 + 0x44);
  fVar12 = *(float *)(lVar32 + 0x48);
  fVar13 = *pfVar8;
  fVar14 = pfVar8[1];
  fVar15 = pfVar8[2];
  fVar16 = pfVar8[3];
  fVar17 = pfVar8[4];
  fVar18 = pfVar8[5];
  fVar19 = pfVar8[6];
  fVar20 = pfVar8[7];
  fVar21 = pfVar8[8];
  fVar22 = pfVar8[9];
  fVar23 = pfVar8[10];
  fVar24 = pfVar8[0xb];
  fVar25 = pfVar8[0xc];
  fVar26 = pfVar8[0xd];
  fVar27 = pfVar8[0xe];
  fVar28 = pfVar8[0xf];
  local_48 = fVar3 * fVar13 + fVar34 * fVar17 + fVar12 * fVar21 + fVar25;
  fStack_44 = fVar3 * fVar14 + fVar34 * fVar18 + fVar12 * fVar22 + fVar26;
  fStack_40 = fVar3 * fVar15 + fVar34 * fVar19 + fVar12 * fVar23 + fVar27;
  fStack_3c = fVar3 * fVar16 + fVar34 * fVar20 + fVar12 * fVar24 + fVar28;
  fVar3 = *(float *)(lVar32 + 0x30);
  fVar34 = *(float *)(lVar32 + 0x34);
  fVar12 = *(float *)(lVar32 + 0x38);
  local_58 = fVar3 * fVar13 + fVar34 * fVar17 + fVar12 * fVar21 + fVar25;
  fStack_54 = fVar3 * fVar14 + fVar34 * fVar18 + fVar12 * fVar22 + fVar26;
  fStack_50 = fVar3 * fVar15 + fVar34 * fVar19 + fVar12 * fVar23 + fVar27;
  fStack_4c = fVar3 * fVar16 + fVar34 * fVar20 + fVar12 * fVar24 + fVar28;
  fVar3 = *(float *)(lVar32 + 0x20);
  fVar34 = *(float *)(lVar32 + 0x24);
  fVar12 = *(float *)(lVar32 + 0x28);
  local_68 = CONCAT44(fVar3 * fVar14 + fVar34 * fVar18 + fVar12 * fVar22 + fVar26,
                      fVar3 * fVar13 + fVar34 * fVar17 + fVar12 * fVar21 + fVar25);
  uStack_60 = CONCAT44(fVar3 * fVar16 + fVar34 * fVar20 + fVar12 * fVar24 + fVar28,
                       fVar3 * fVar15 + fVar34 * fVar19 + fVar12 * fVar23 + fVar27);
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)(lVar9 + 0x30),(hkVector4f *)&local_68,
             (ClosestPointTriangleCache *)(this + 0x1c),(ClosestPointTriangleResult *)&local_88,
             local_98);
  fVar3 = *(float *)(lVar32 + 0x18);
  fVar34 = *(float *)(lVar10 + 0x18) + fVar3;
  if (*(float *)(param_3 + 0x10) + fVar34 <= local_78) {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    fVar34 = local_78 - fVar34;
    fVar12 = *(float *)(lVar9 + 0x34);
    fVar13 = *(float *)(lVar9 + 0x38);
    fVar14 = *(float *)(lVar9 + 0x3c);
    *pfVar33 = (fVar3 - local_78) * local_88 + *(float *)(lVar9 + 0x30);
    pfVar33[1] = (fVar3 - local_78) * fStack_84 + fVar12;
    pfVar33[2] = (fVar3 - local_78) * fStack_80 + fVar13;
    pfVar33[3] = (fVar3 - local_78) * fStack_7c + fVar14;
    pfVar33[4] = local_88;
    pfVar33[5] = fStack_84;
    pfVar33[6] = fStack_80;
    pfVar33[7] = fVar34;
    local_a8[0] = local_98[0];
    if (local_98[0] != (hkpFeatureOutput)0x0) {
      local_68 = *(undefined8 *)pfVar33;
      uStack_60 = *(undefined8 *)(pfVar33 + 2);
      fStack_7c = fVar34;
      iVar30 = (**(code **)(**(long **)param_1 + 0x78))
                         (*(long **)param_1,local_96,local_a8,&local_68,
                          *(undefined8 *)(param_1 + 0x10),*(undefined8 *)param_2,
                          *(undefined8 *)(param_2 + 0x10),&local_88);
      if (iVar30 == 0) {
        if (*(short *)(this + 0x18) != -1) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
          *(undefined2 *)(this + 0x18) = 0xffff;
        }
        goto LAB_0121b234;
      }
      if (iVar30 == 1) {
        pfVar33[9] = 0.0;
        pfVar33[4] = local_88;
        pfVar33[5] = fStack_84;
        pfVar33[6] = fStack_80;
        pfVar33[7] = pfVar33[7];
      }
    }
    uVar29 = *(ushort *)(this + 0x18);
    if (uVar29 == 0xffff) {
      uVar29 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,pfVar33);
      *(ushort *)(this + 0x18) = uVar29;
      if (uVar29 == 0xffff) goto LAB_0121b200;
    }
    pfVar33[8] = (float)(uint)uVar29;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_0121b200:
  lVar32 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar32 + 8);
  if (puVar7 < *(undefined8 **)(lVar32 + 0x18)) {
    *puVar7 = &DAT_01448397;
    uVar11 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar11;
    *(undefined8 **)(lVar32 + 8) = puVar7 + 2;
  }
LAB_0121b234:
  if (pfVar31 < *(float **)param_4) {
    do {
      fVar3 = pfVar31[7];
      *pfVar31 = fVar3 * pfVar31[4] + *pfVar31;
      pfVar31[1] = fVar3 * pfVar31[5] + pfVar31[1];
      pfVar31[2] = fVar3 * pfVar31[6] + pfVar31[2];
      pfVar31[3] = fVar3 * fVar3 + pfVar31[3];
      pfVar33 = pfVar31 + 0xc;
      pfVar31[4] = -pfVar31[4];
      pfVar31[5] = -pfVar31[5];
      pfVar31[6] = -pfVar31[6];
      pfVar31[7] = fVar3;
      pfVar31 = pfVar33;
    } while (pfVar33 < *(float **)param_4);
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
    lVar32 = (long)(int)(((byte)hVar4 - 1) + (uint)(byte)hVar5);
    uVar6 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar32 * 2 + 0x3040);
    *(undefined2 *)(param_4 + lVar32 * 2 + 0x3040) = uVar6;
    if (((byte)hVar5 & (byte)hVar4) == 2) {
      uVar6 = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = uVar6;
    }
  }
  return;
}

