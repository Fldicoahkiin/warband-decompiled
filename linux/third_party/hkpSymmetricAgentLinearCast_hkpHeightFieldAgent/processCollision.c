// hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1207f40

/* hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::processCollision(hkpCdBody const&, hkpCdBody
   const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  float fVar3;
  hkpProcessCollisionOutput hVar4;
  hkpProcessCollisionOutput hVar5;
  undefined2 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  float *pfVar11;
  float *pfVar12;
  undefined8 uVar13;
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
  ushort uVar26;
  uint uVar27;
  float *extraout_RAX;
  long lVar28;
  float *pfVar29;
  float *extraout_RAX_00;
  float *pfVar30;
  float *pfVar31;
  long lVar32;
  int iVar33;
  float fVar34;
  long lVar35;
  ushort *puVar36;
  hkLifoAllocator *phVar37;
  int iVar38;
  undefined8 *in_FS_OFFSET;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float *local_e0;
  float *local_c8;
  float *local_b8;
  float *local_88;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  pfVar30 = *(float **)param_4;
  fVar2 = *(float *)(param_4 + 0x3030);
  lVar32 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar32 + 8);
  if (puVar8 < *(undefined8 **)(lVar32 + 0x18)) {
    *puVar8 = "TtHeightField";
    uVar13 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar13;
    *(undefined8 **)(lVar32 + 8) = puVar8 + 2;
  }
  plVar9 = *(long **)param_1;
  plVar10 = *(long **)param_2;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_78,*(hkTransformf **)(param_1 + 0x10),
             *(hkTransformf **)(param_2 + 0x10));
  iVar7 = *(int *)(this + 0x20);
  phVar37 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar27 = iVar7 * 0x10 + 0x7fU & 0xffffff80;
  lVar35 = (long)(int)uVar27;
  local_e0 = *(float **)(phVar37 + 0x18);
  if ((*(int *)(phVar37 + 0x10) < (int)uVar27) ||
     (*(ulong *)(phVar37 + 0x20) < (ulong)((long)local_e0 + lVar35))) {
    hkLifoAllocator::allocateFromNewSlab(phVar37,uVar27);
    local_e0 = extraout_RAX;
  }
  else {
    *(long *)(phVar37 + 0x18) = (long)local_e0 + lVar35;
  }
  puVar36 = *(ushort **)(this + 0x18);
  iVar38 = iVar7 + -1;
  lVar28 = (**(code **)(*plVar10 + 0x70))(plVar10,local_e0);
  pfVar29 = (float *)(lVar28 + (long)iVar38 * 0x10);
  pfVar31 = local_e0 + (long)iVar38 * 4;
  iVar33 = iVar38;
  do {
    fVar3 = *pfVar29;
    fVar42 = pfVar29[1];
    fVar14 = pfVar29[2];
    fVar34 = pfVar29[3];
    pfVar29 = pfVar29 + -4;
    *pfVar31 = fVar3 * local_78 + fVar42 * local_68 + fVar14 * local_58 + local_48;
    pfVar31[1] = fVar3 * fStack_74 + fVar42 * fStack_64 + fVar14 * fStack_54 + fStack_44;
    pfVar31[2] = fVar3 * fStack_70 + fVar42 * fStack_60 + fVar14 * fStack_50 + fStack_40;
    pfVar31[3] = fVar34;
    pfVar31 = pfVar31 + -4;
    iVar33 = iVar33 + -1;
  } while (-1 < iVar33);
  phVar37 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_c8 = *(float **)(phVar37 + 0x18);
  if ((*(int *)(phVar37 + 0x10) < (int)uVar27) ||
     (*(ulong *)(phVar37 + 0x20) < (ulong)((long)local_c8 + lVar35))) {
    hkLifoAllocator::allocateFromNewSlab(phVar37,uVar27);
    local_c8 = extraout_RAX_00;
  }
  else {
    *(long *)(phVar37 + 0x18) = (long)local_c8 + lVar35;
  }
  local_88 = local_e0;
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_80 = iVar7;
  (**(code **)(*plVar9 + 0x98))(plVar9,&local_88,local_c8);
  local_b8 = (float *)0x0;
  fVar3 = *(float *)(param_3 + 0x10);
  fVar42 = (float)0x7f7fffee;
  if (-1 < iVar38) {
    pfVar29 = local_c8;
    pfVar31 = local_e0;
    do {
      fVar14 = pfVar29[3];
      if (fVar3 < fVar14) {
        if (*puVar36 != 0xffff) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*puVar36,*(undefined8 *)(param_4 + 8));
          *puVar36 = 0xffff;
        }
      }
      else {
        fVar34 = pfVar31[3];
        pfVar11 = *(float **)(param_1 + 0x10);
        pfVar12 = *(float **)param_4;
        fVar39 = (0.0 - fVar34) * *pfVar29 + *pfVar31;
        fVar40 = (0.0 - fVar34) * pfVar29[1] + pfVar31[1];
        fVar41 = (0.0 - fVar34) * pfVar29[2] + pfVar31[2];
        fVar34 = pfVar11[1];
        fVar15 = pfVar11[2];
        fVar16 = pfVar11[3];
        fVar17 = pfVar11[5];
        fVar18 = pfVar11[6];
        fVar19 = pfVar11[7];
        fVar20 = pfVar11[9];
        fVar21 = pfVar11[10];
        fVar22 = pfVar11[0xb];
        fVar23 = pfVar11[0xd];
        fVar24 = pfVar11[0xe];
        fVar25 = pfVar11[0xf];
        *pfVar12 = fVar39 * *pfVar11 + fVar40 * pfVar11[4] + fVar41 * pfVar11[8] + pfVar11[0xc];
        pfVar12[1] = fVar39 * fVar34 + fVar40 * fVar17 + fVar41 * fVar20 + fVar23;
        pfVar12[2] = fVar39 * fVar15 + fVar40 * fVar18 + fVar41 * fVar21 + fVar24;
        pfVar12[3] = fVar39 * fVar16 + fVar40 * fVar19 + fVar41 * fVar22 + fVar25;
        pfVar11 = *(float **)(param_1 + 0x10);
        fVar34 = *pfVar29;
        fVar15 = pfVar29[1];
        fVar16 = pfVar29[2];
        fVar17 = pfVar29[3];
        fVar18 = *pfVar11;
        fVar19 = pfVar11[1];
        fVar20 = pfVar11[2];
        fVar21 = pfVar11[4];
        fVar22 = pfVar11[5];
        fVar23 = pfVar11[6];
        fVar24 = pfVar11[8];
        fVar25 = pfVar11[9];
        fVar39 = pfVar11[10];
        pfVar12[9] = 1.4013e-45;
        pfVar12[4] = fVar34 * fVar18 + fVar15 * fVar21 + fVar16 * fVar24;
        pfVar12[5] = fVar34 * fVar19 + fVar15 * fVar22 + fVar16 * fVar25;
        pfVar12[6] = fVar34 * fVar20 + fVar15 * fVar23 + fVar16 * fVar39;
        pfVar12[7] = fVar17;
        if (*puVar36 == 0xffff) {
          uVar26 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                             (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,pfVar12);
          fVar34 = 9.18341e-41;
          *puVar36 = uVar26;
          if (uVar26 != 0xffff) goto LAB_012082da;
        }
        else {
LAB_012082da:
          if (fVar14 < fVar42) {
            fVar42 = fVar14;
            local_b8 = pfVar12;
          }
          else {
          }
          *(long *)param_4 = *(long *)param_4 + 0x30;
          fVar34 = (float)(uint)*puVar36;
        }
        pfVar12[8] = fVar34;
      }
      iVar38 = iVar38 + -1;
      pfVar31 = pfVar31 + 4;
      pfVar29 = pfVar29 + 4;
      puVar36 = puVar36 + 1;
    } while (iVar38 != -1);
    if (local_b8 != (float *)0x0) {
      local_b8[9] = 0.0;
    }
  }
  phVar37 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar37 + 0x10) < (int)uVar27) ||
      (*(long *)(phVar37 + 0x18) != (long)local_c8 + lVar35)) ||
     (local_c8 == *(float **)(phVar37 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar37,local_c8,uVar27);
    phVar37 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar27 <= *(int *)(phVar37 + 0x10)) goto LAB_01208388;
  }
  else {
    *(float **)(phVar37 + 0x18) = local_c8;
LAB_01208388:
    if ((*(long *)(phVar37 + 0x18) == (long)local_e0 + lVar35) &&
       (local_e0 != *(float **)(phVar37 + 0x28))) {
      *(float **)(phVar37 + 0x18) = local_e0;
      goto LAB_012083ad;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar37,local_e0,uVar27);
LAB_012083ad:
  puVar8 = *(undefined8 **)(lVar32 + 8);
  if (puVar8 < *(undefined8 **)(lVar32 + 0x18)) {
    *puVar8 = &DAT_01448397;
    uVar13 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar13;
    *(undefined8 **)(lVar32 + 8) = puVar8 + 2;
  }
  if (pfVar30 < *(float **)param_4) {
    do {
      fVar3 = pfVar30[7];
      *pfVar30 = fVar3 * pfVar30[4] + *pfVar30;
      pfVar30[1] = fVar3 * pfVar30[5] + pfVar30[1];
      pfVar30[2] = fVar3 * pfVar30[6] + pfVar30[2];
      pfVar30[3] = fVar3 * fVar3 + pfVar30[3];
      pfVar29 = pfVar30 + 0xc;
      pfVar30[4] = -pfVar30[4];
      pfVar30[5] = -pfVar30[5];
      pfVar30[6] = -pfVar30[6];
      pfVar30[7] = fVar3;
      pfVar30 = pfVar29;
    } while (pfVar29 < *(float **)param_4);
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

