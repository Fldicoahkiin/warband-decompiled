// hkpSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x121abe0

/* hkpSphereTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSphereTriangleAgent::processCollision
          (hkpSphereTriangleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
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
  ushort uVar21;
  int iVar22;
  undefined8 *in_FS_OFFSET;
  float fVar23;
  hkpFeatureOutput local_a8 [16];
  hkpFeatureOutput local_98 [2];
  undefined1 local_96 [14];
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereTri";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = *(long *)param_2;
  pfVar4 = *(float **)(param_2 + 0x10);
  lVar5 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)param_1;
  fVar1 = *(float *)(lVar2 + 0x40);
  fVar23 = *(float *)(lVar2 + 0x44);
  fVar8 = *(float *)(lVar2 + 0x48);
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
  local_68 = pfVar4[0xc];
  fStack_64 = pfVar4[0xd];
  fStack_60 = pfVar4[0xe];
  fStack_5c = pfVar4[0xf];
  pfVar4 = *(float **)param_4;
  local_48 = fVar1 * fVar9 + fVar23 * fVar13 + fVar8 * fVar17 + local_68;
  fStack_44 = fVar1 * fVar10 + fVar23 * fVar14 + fVar8 * fVar18 + fStack_64;
  fStack_40 = fVar1 * fVar11 + fVar23 * fVar15 + fVar8 * fVar19 + fStack_60;
  fStack_3c = fVar1 * fVar12 + fVar23 * fVar16 + fVar8 * fVar20 + fStack_5c;
  fVar1 = *(float *)(lVar2 + 0x30);
  fVar23 = *(float *)(lVar2 + 0x34);
  fVar8 = *(float *)(lVar2 + 0x38);
  local_58 = fVar1 * fVar9 + fVar23 * fVar13 + fVar8 * fVar17 + local_68;
  fStack_54 = fVar1 * fVar10 + fVar23 * fVar14 + fVar8 * fVar18 + fStack_64;
  fStack_50 = fVar1 * fVar11 + fVar23 * fVar15 + fVar8 * fVar19 + fStack_60;
  fStack_4c = fVar1 * fVar12 + fVar23 * fVar16 + fVar8 * fVar20 + fStack_5c;
  fVar1 = *(float *)(lVar2 + 0x20);
  fVar23 = *(float *)(lVar2 + 0x24);
  fVar8 = *(float *)(lVar2 + 0x28);
  local_68 = fVar1 * fVar9 + fVar23 * fVar13 + fVar8 * fVar17 + local_68;
  fStack_64 = fVar1 * fVar10 + fVar23 * fVar14 + fVar8 * fVar18 + fStack_64;
  fStack_60 = fVar1 * fVar11 + fVar23 * fVar15 + fVar8 * fVar19 + fStack_60;
  fStack_5c = fVar1 * fVar12 + fVar23 * fVar16 + fVar8 * fVar20 + fStack_5c;
  hkpCollideTriangleUtil::closestPointTriangle
            ((hkVector4f *)(lVar5 + 0x30),(hkVector4f *)&local_68,
             (ClosestPointTriangleCache *)(this + 0x1c),(ClosestPointTriangleResult *)&local_88,
             local_98);
  fVar1 = *(float *)(lVar2 + 0x18);
  fVar23 = *(float *)(lVar6 + 0x18) + fVar1;
  if (*(float *)(param_3 + 0x10) + fVar23 <= local_78) {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    fVar8 = *(float *)(lVar5 + 0x34);
    fVar9 = *(float *)(lVar5 + 0x38);
    fVar10 = *(float *)(lVar5 + 0x3c);
    *pfVar4 = (fVar1 - local_78) * local_88 + *(float *)(lVar5 + 0x30);
    pfVar4[1] = (fVar1 - local_78) * fStack_84 + fVar8;
    pfVar4[2] = (fVar1 - local_78) * fStack_80 + fVar9;
    pfVar4[3] = (fVar1 - local_78) * fStack_7c + fVar10;
    pfVar4[4] = local_88;
    pfVar4[5] = fStack_84;
    pfVar4[6] = fStack_80;
    pfVar4[7] = local_78 - fVar23;
    local_a8[0] = local_98[0];
    if (local_98[0] != (hkpFeatureOutput)0x0) {
      local_68 = *pfVar4;
      fStack_64 = pfVar4[1];
      fStack_60 = pfVar4[2];
      fStack_5c = pfVar4[3];
      fStack_7c = local_78 - fVar23;
      iVar22 = (**(code **)(**(long **)param_2 + 0x78))
                         (local_68,fVar23,local_78 - fVar23,*(long **)param_2,local_96,local_a8,
                          &local_68,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)param_1,
                          *(undefined8 *)(param_1 + 0x10),&local_88);
      if (iVar22 == 0) {
        if (*(short *)(this + 0x18) == -1) {
          return;
        }
        (**(code **)(**(long **)(this + 0x10) + 0x38))
                  (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
        *(undefined2 *)(this + 0x18) = 0xffff;
        return;
      }
      if (iVar22 == 1) {
        pfVar4[9] = 0.0;
        pfVar4[4] = local_88;
        pfVar4[5] = fStack_84;
        pfVar4[6] = fStack_80;
        pfVar4[7] = pfVar4[7];
      }
    }
    uVar21 = *(ushort *)(this + 0x18);
    if (uVar21 == 0xffff) {
      uVar21 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,pfVar4);
      *(ushort *)(this + 0x18) = uVar21;
      if (uVar21 == 0xffff) goto LAB_0121adb5;
    }
    pfVar4[8] = (float)(uint)uVar21;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_0121adb5:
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

