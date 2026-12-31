// hkpCapsuleCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f4be0

/* hkpCapsuleCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpCapsuleCapsuleAgent::processCollision
          (hkpCapsuleCapsuleAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  ushort uVar2;
  long lVar3;
  undefined8 *puVar4;
  float *pfVar5;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  short sVar27;
  long lVar28;
  int iVar29;
  undefined4 uVar30;
  undefined8 *in_FS_OFFSET;
  hkVector4f local_d8 [4];
  float afStack_d4 [7];
  hkVector4f local_b8 [4];
  float afStack_b4 [7];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "TtCapsCaps";
    uVar7 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar7;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  fVar1 = *(float *)(param_3 + 0x10);
  iVar29 = 1;
  pfVar5 = *(float **)(param_1 + 0x10);
  lVar3 = *(long *)param_1;
  lVar6 = *(long *)param_2;
  fVar8 = *pfVar5;
  fVar9 = pfVar5[1];
  fVar10 = pfVar5[2];
  fVar11 = pfVar5[3];
  fVar12 = pfVar5[4];
  fVar13 = pfVar5[5];
  fVar14 = pfVar5[6];
  fVar15 = pfVar5[7];
  fVar16 = pfVar5[8];
  fVar17 = pfVar5[9];
  fVar18 = pfVar5[10];
  fVar19 = pfVar5[0xb];
  fVar20 = pfVar5[0xc];
  fVar21 = pfVar5[0xd];
  fVar22 = pfVar5[0xe];
  fVar23 = pfVar5[0xf];
  while( true ) {
    lVar28 = (long)iVar29;
    pfVar5 = (float *)(lVar3 + 0x20 + lVar28 * 0x10);
    fVar24 = *pfVar5;
    fVar25 = pfVar5[1];
    fVar26 = pfVar5[2];
    *(float *)(local_d8 + lVar28 * 0x10) =
         fVar24 * fVar8 + fVar25 * fVar12 + fVar26 * fVar16 + fVar20;
    afStack_d4[lVar28 * 4] = fVar24 * fVar9 + fVar25 * fVar13 + fVar26 * fVar17 + fVar21;
    afStack_d4[lVar28 * 4 + 1] = fVar24 * fVar10 + fVar25 * fVar14 + fVar26 * fVar18 + fVar22;
    afStack_d4[lVar28 * 4 + 2] = fVar24 * fVar11 + fVar25 * fVar15 + fVar26 * fVar19 + fVar23;
    if (iVar29 != 1) break;
    iVar29 = 0;
  }
  pfVar5 = *(float **)(param_2 + 0x10);
  iVar29 = 1;
  fVar8 = *pfVar5;
  fVar9 = pfVar5[1];
  fVar10 = pfVar5[2];
  fVar11 = pfVar5[3];
  fVar12 = pfVar5[4];
  fVar13 = pfVar5[5];
  fVar14 = pfVar5[6];
  fVar15 = pfVar5[7];
  fVar16 = pfVar5[8];
  fVar17 = pfVar5[9];
  fVar18 = pfVar5[10];
  fVar19 = pfVar5[0xb];
  fVar20 = pfVar5[0xc];
  fVar21 = pfVar5[0xd];
  fVar22 = pfVar5[0xe];
  fVar23 = pfVar5[0xf];
  while( true ) {
    lVar28 = (long)iVar29;
    pfVar5 = (float *)(lVar6 + 0x20 + lVar28 * 0x10);
    fVar24 = *pfVar5;
    fVar25 = pfVar5[1];
    fVar26 = pfVar5[2];
    *(float *)(local_b8 + lVar28 * 0x10) =
         fVar24 * fVar8 + fVar25 * fVar12 + fVar26 * fVar16 + fVar20;
    afStack_b4[lVar28 * 4] = fVar24 * fVar9 + fVar25 * fVar13 + fVar26 * fVar17 + fVar21;
    afStack_b4[lVar28 * 4 + 1] = fVar24 * fVar10 + fVar25 * fVar14 + fVar26 * fVar18 + fVar22;
    afStack_b4[lVar28 * 4 + 2] = fVar24 * fVar11 + fVar25 * fVar15 + fVar26 * fVar19 + fVar23;
    if (iVar29 != 1) break;
    iVar29 = 0;
  }
  fStack_7c = fVar1;
  fStack_5c = fVar1;
  fStack_3c = fVar1;
  hkLineSegmentUtil::capsuleCapsuleManifold
            (local_d8,*(float *)(lVar3 + 0x18),local_b8,*(float *)(lVar6 + 0x18),
             (hkContactPoint *)&local_98);
  if (fStack_7c < fVar1) {
    if (*(short *)(this + 0x18) == -1) {
      sVar27 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_98);
      *(short *)(this + 0x18) = sVar27;
      if (sVar27 == -1) {
        uVar30 = 0;
        goto LAB_011f4dad;
      }
    }
    puVar4 = *(undefined8 **)param_4;
    uVar30 = 1;
    *(undefined8 **)param_4 = puVar4 + 6;
    *puVar4 = local_98;
    puVar4[1] = uStack_90;
    puVar4[2] = CONCAT44(uStack_84,local_88);
    puVar4[3] = CONCAT44(fStack_7c,uStack_80);
    uVar2 = *(ushort *)(this + 0x18);
    *(undefined4 *)((long)puVar4 + 0x24) = 0;
    *(uint *)(puVar4 + 4) = (uint)uVar2;
  }
  else {
    uVar30 = 0;
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
LAB_011f4dad:
  if (fStack_5c < fVar1) {
    if (*(short *)(this + 0x1a) == -1) {
      sVar27 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_78);
      *(short *)(this + 0x1a) = sVar27;
      if (sVar27 == -1) goto LAB_011f4dec;
    }
    puVar4 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar4 + 6;
    *puVar4 = local_78;
    puVar4[1] = uStack_70;
    puVar4[2] = CONCAT44(uStack_64,local_68);
    puVar4[3] = CONCAT44(fStack_5c,uStack_60);
    uVar2 = *(ushort *)(this + 0x1a);
    *(undefined4 *)((long)puVar4 + 0x24) = uVar30;
    uVar30 = 1;
    *(uint *)(puVar4 + 4) = (uint)uVar2;
  }
  else if (*(short *)(this + 0x1a) != -1) {
    (**(code **)(**(long **)(this + 0x10) + 0x38))
              (*(long **)(this + 0x10),*(short *)(this + 0x1a),*(undefined8 *)(param_4 + 8));
    *(undefined2 *)(this + 0x1a) = 0xffff;
  }
LAB_011f4dec:
  if (fVar1 <= fStack_3c) {
    if (*(short *)(this + 0x1c) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x1c),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x1c) = 0xffff;
    }
  }
  else {
    if (*(short *)(this + 0x1c) == -1) {
      sVar27 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,&local_58);
      *(short *)(this + 0x1c) = sVar27;
      if (sVar27 == -1) goto LAB_011f4e3a;
    }
    puVar4 = *(undefined8 **)param_4;
    *(undefined8 **)param_4 = puVar4 + 6;
    *puVar4 = local_58;
    puVar4[1] = uStack_50;
    puVar4[2] = CONCAT44(uStack_44,local_48);
    puVar4[3] = CONCAT44(fStack_3c,uStack_40);
    uVar2 = *(ushort *)(this + 0x1c);
    *(undefined4 *)((long)puVar4 + 0x24) = uVar30;
    *(uint *)(puVar4 + 4) = (uint)uVar2;
  }
LAB_011f4e3a:
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar7;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  return;
}

