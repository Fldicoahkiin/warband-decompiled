// hkpHeightFieldAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x12073d0

/* hkpHeightFieldAgent::processCollision(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpHeightFieldAgent::processCollision
          (hkpHeightFieldAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  float *pfVar7;
  float *pfVar8;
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
  ushort uVar20;
  uint uVar21;
  long lVar22;
  float *extraout_RAX;
  long lVar23;
  float *pfVar24;
  float *extraout_RAX_00;
  float *pfVar25;
  int iVar26;
  float fVar27;
  ushort *puVar28;
  hkLifoAllocator *phVar29;
  int iVar30;
  undefined8 *in_FS_OFFSET;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float *local_d0;
  float *local_c0;
  float *local_a8;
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
  
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "TtHeightField";
    uVar9 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar9;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  plVar5 = *(long **)param_2;
  plVar6 = *(long **)param_1;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_78,*(hkTransformf **)(param_2 + 0x10),
             *(hkTransformf **)(param_1 + 0x10));
  iVar2 = *(int *)(this + 0x20);
  phVar29 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar21 = iVar2 * 0x10 + 0x7fU & 0xffffff80;
  local_d0 = *(float **)(phVar29 + 0x18);
  lVar22 = (long)(int)uVar21;
  if ((*(int *)(phVar29 + 0x10) < (int)uVar21) ||
     (*(ulong *)(phVar29 + 0x20) < (ulong)((long)local_d0 + lVar22))) {
    hkLifoAllocator::allocateFromNewSlab(phVar29,uVar21);
    local_d0 = extraout_RAX;
  }
  else {
    *(long *)(phVar29 + 0x18) = (long)local_d0 + lVar22;
  }
  puVar28 = *(ushort **)(this + 0x18);
  iVar30 = iVar2 + -1;
  lVar23 = (**(code **)(*plVar6 + 0x70))(plVar6,local_d0);
  pfVar24 = (float *)(lVar23 + (long)iVar30 * 0x10);
  pfVar25 = local_d0 + (long)iVar30 * 4;
  iVar26 = iVar30;
  do {
    fVar1 = *pfVar24;
    fVar36 = pfVar24[1];
    fVar35 = pfVar24[2];
    fVar27 = pfVar24[3];
    pfVar24 = pfVar24 + -4;
    *pfVar25 = fVar1 * local_78 + fVar36 * local_68 + fVar35 * local_58 + local_48;
    pfVar25[1] = fVar1 * fStack_74 + fVar36 * fStack_64 + fVar35 * fStack_54 + fStack_44;
    pfVar25[2] = fVar1 * fStack_70 + fVar36 * fStack_60 + fVar35 * fStack_50 + fStack_40;
    pfVar25[3] = fVar27;
    pfVar25 = pfVar25 + -4;
    iVar26 = iVar26 + -1;
  } while (-1 < iVar26);
  phVar29 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_c0 = *(float **)(phVar29 + 0x18);
  if ((*(int *)(phVar29 + 0x10) < (int)uVar21) ||
     (*(ulong *)(phVar29 + 0x20) < (ulong)((long)local_c0 + lVar22))) {
    hkLifoAllocator::allocateFromNewSlab(phVar29,uVar21);
    local_c0 = extraout_RAX_00;
  }
  else {
    *(long *)(phVar29 + 0x18) = (long)local_c0 + lVar22;
  }
  local_88 = local_d0;
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_80 = iVar2;
  (**(code **)(*plVar5 + 0x98))(plVar5,&local_88,local_c0);
  local_a8 = (float *)0x0;
  fVar1 = *(float *)(param_3 + 0x10);
  fVar36 = (float)0x7f7fffee;
  if (-1 < iVar30) {
    pfVar24 = local_c0;
    pfVar25 = local_d0;
    do {
      fVar35 = pfVar24[3];
      if (fVar1 < fVar35) {
        if (*puVar28 != 0xffff) {
          (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),*puVar28,*(undefined8 *)(param_4 + 8));
          *puVar28 = 0xffff;
        }
      }
      else {
        fVar27 = pfVar25[3];
        pfVar7 = *(float **)(param_2 + 0x10);
        pfVar8 = *(float **)param_4;
        fVar31 = (0.0 - fVar27) * *pfVar24 + *pfVar25;
        fVar33 = (0.0 - fVar27) * pfVar24[1] + pfVar25[1];
        fVar34 = (0.0 - fVar27) * pfVar24[2] + pfVar25[2];
        fVar27 = pfVar7[1];
        fVar10 = pfVar7[2];
        fVar11 = pfVar7[3];
        fVar12 = pfVar7[5];
        fVar32 = pfVar7[6];
        fVar13 = pfVar7[7];
        fVar14 = pfVar7[9];
        fVar15 = pfVar7[10];
        fVar16 = pfVar7[0xb];
        fVar17 = pfVar7[0xd];
        fVar18 = pfVar7[0xe];
        fVar19 = pfVar7[0xf];
        *pfVar8 = fVar31 * *pfVar7 + fVar33 * pfVar7[4] + fVar34 * pfVar7[8] + pfVar7[0xc];
        pfVar8[1] = fVar31 * fVar27 + fVar33 * fVar12 + fVar34 * fVar14 + fVar17;
        pfVar8[2] = fVar31 * fVar10 + fVar33 * fVar32 + fVar34 * fVar15 + fVar18;
        pfVar8[3] = fVar31 * fVar11 + fVar33 * fVar13 + fVar34 * fVar16 + fVar19;
        pfVar7 = *(float **)(param_2 + 0x10);
        fVar27 = *pfVar24;
        fVar10 = pfVar24[1];
        fVar11 = pfVar24[2];
        fVar12 = pfVar24[3];
        fVar32 = *pfVar7;
        fVar13 = pfVar7[1];
        fVar14 = pfVar7[2];
        fVar15 = pfVar7[4];
        fVar16 = pfVar7[5];
        fVar17 = pfVar7[6];
        fVar18 = pfVar7[8];
        fVar19 = pfVar7[9];
        fVar31 = pfVar7[10];
        pfVar8[9] = 1.4013e-45;
        fVar32 = fVar27 * fVar32 + fVar10 * fVar15 + fVar11 * fVar18;
        pfVar8[4] = fVar32;
        pfVar8[5] = fVar27 * fVar13 + fVar10 * fVar16 + fVar11 * fVar19;
        pfVar8[6] = fVar27 * fVar14 + fVar10 * fVar17 + fVar11 * fVar31;
        pfVar8[7] = fVar12;
        if (*puVar28 == 0xffff) {
          uVar20 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                             (fVar32,fVar12,*(long **)(this + 0x10),param_1,param_2,param_3,param_4,
                              0,pfVar8);
          fVar27 = 9.18341e-41;
          *puVar28 = uVar20;
          if (uVar20 != 0xffff) goto LAB_01207749;
        }
        else {
LAB_01207749:
          if (fVar35 < fVar36) {
            local_a8 = pfVar8;
          }
          else {
            fVar35 = fVar36;
          }
          *(long *)param_4 = *(long *)param_4 + 0x30;
          fVar27 = (float)(uint)*puVar28;
          fVar36 = fVar35;
        }
        pfVar8[8] = fVar27;
      }
      iVar30 = iVar30 + -1;
      pfVar25 = pfVar25 + 4;
      pfVar24 = pfVar24 + 4;
      puVar28 = puVar28 + 1;
    } while (iVar30 != -1);
    if (local_a8 != (float *)0x0) {
      local_a8[9] = 0.0;
    }
  }
  phVar29 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar29 + 0x10) < (int)uVar21) ||
      (*(long *)(phVar29 + 0x18) != (long)local_c0 + lVar22)) ||
     (local_c0 == *(float **)(phVar29 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar29,local_c0,uVar21);
    phVar29 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if ((int)uVar21 <= *(int *)(phVar29 + 0x10)) goto LAB_012077ef;
  }
  else {
    *(float **)(phVar29 + 0x18) = local_c0;
LAB_012077ef:
    if ((*(long *)(phVar29 + 0x18) == (long)local_d0 + lVar22) &&
       (local_d0 != *(float **)(phVar29 + 0x28))) {
      *(float **)(phVar29 + 0x18) = local_d0;
      goto LAB_01207814;
    }
  }
  hkLifoAllocator::slowBlockFree(phVar29,local_d0,uVar21);
LAB_01207814:
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar9 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar9;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  return;
}

