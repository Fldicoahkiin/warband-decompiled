// rglSkeleton::create_from_model(rglSkeleton_model const*)  Linux 0xe1f4c0

/* rglSkeleton::create_from_model(rglSkeleton_model const*) */

void __thiscall rglSkeleton::create_from_model(rglSkeleton *this,rglSkeleton_model *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  bool bVar26;
  ulong *puVar27;
  float *pfVar28;
  void *pvVar29;
  int iVar30;
  int *piVar31;
  long lVar32;
  rglBone *prVar33;
  ulong unaff_RBP;
  long lVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  ulong unaff_R13;
  int iVar45;
  ulong unaff_R15;
  long lVar46;
  long in_FS_OFFSET;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  rglBone *local_120;
  long local_118;
  ulong local_108;
  int local_d8 [4];
  float local_c8 [4];
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 uStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 uStack_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  iVar45 = *(int *)(param_1 + 0xac);
  uVar43 = (ulong)iVar45;
  *(rglSkeleton_model **)(this + 0x10) = param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)this = iVar45;
  uVar36 = 0xffffffffffffffff;
  if (uVar43 < 0x38000000000001) {
    uVar36 = uVar43 * 0x248 + 8;
  }
  puVar27 = operator_new__(uVar36);
  lVar44 = uVar43 - 1;
  *puVar27 = uVar43;
  prVar33 = (rglBone *)(puVar27 + 1);
  if (lVar44 != -1) {
    local_120 = prVar33;
    do {
      lVar44 = lVar44 + -1;
      rglBone::rglBone(local_120);
      local_120 = local_120 + 0x248;
    } while (lVar44 != -1);
  }
  *(rglBone **)(this + 8) = prVar33;
  if (0 < *(int *)this) {
    lVar34 = 0;
    iVar30 = 0;
    lVar44 = *(long *)(param_1 + 0xb8);
    iVar45 = *(int *)this;
    pfVar28 = (float *)(puVar27 + 10);
    do {
      lVar32 = lVar44 + lVar34;
      fVar48 = *(float *)(lVar32 + 4);
      pfVar28[0x76] = fVar48;
      if ((int)fVar48 < 0) {
        uVar18 = *(undefined8 *)(lVar32 + 0xc);
        *(undefined8 *)pfVar28 = uVar18;
        uVar19 = *(undefined8 *)(lVar32 + 0x14);
        *(undefined8 *)(pfVar28 + 2) = uVar19;
        uVar20 = *(undefined8 *)(lVar32 + 0x1c);
        *(undefined8 *)(pfVar28 + 4) = uVar20;
        uVar21 = *(undefined8 *)(lVar32 + 0x24);
        *(undefined8 *)(pfVar28 + 6) = uVar21;
        uVar22 = *(undefined8 *)(lVar32 + 0x2c);
        *(undefined8 *)(pfVar28 + 8) = uVar22;
        uVar23 = *(undefined8 *)(lVar32 + 0x34);
        *(undefined8 *)(pfVar28 + 10) = uVar23;
        uVar24 = *(undefined8 *)(lVar32 + 0x3c);
        *(undefined8 *)(pfVar28 + 0xc) = uVar24;
        uVar25 = *(undefined8 *)(lVar32 + 0x44);
        *(long *)(pfVar28 + 0x7a) = lVar32;
        *(undefined8 *)(pfVar28 + -10) = uVar21;
        *(undefined8 *)(pfVar28 + -0x10) = uVar18;
        *(undefined8 *)(pfVar28 + -2) = uVar25;
        *(undefined8 *)(pfVar28 + 0xe) = uVar25;
        *(undefined8 *)(pfVar28 + -0xe) = uVar19;
        *(undefined8 *)(pfVar28 + -0xc) = uVar20;
        *(undefined8 *)(pfVar28 + -8) = uVar22;
        *(undefined8 *)(pfVar28 + -6) = uVar23;
        *(undefined8 *)(pfVar28 + -4) = uVar24;
      }
      else {
        unaff_R13 = unaff_R13 & 0xffffffff00000000;
        unaff_RBP = unaff_RBP & 0xffffffff00000000;
        local_108 = local_108 & 0xffffffff00000000;
        unaff_R15 = unaff_R15 & 0xffffffff00000000;
        uVar18 = *(undefined8 *)(lVar32 + 0xc);
        *(int *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x224) =
             *(int *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x224) + 1;
        *(undefined8 *)pfVar28 = uVar18;
        *(undefined8 *)(pfVar28 + 2) = *(undefined8 *)(lVar32 + 0x14);
        *(undefined8 *)(pfVar28 + 4) = *(undefined8 *)(lVar32 + 0x1c);
        *(undefined8 *)(pfVar28 + 6) = *(undefined8 *)(lVar32 + 0x24);
        *(undefined8 *)(pfVar28 + 8) = *(undefined8 *)(lVar32 + 0x2c);
        *(undefined8 *)(pfVar28 + 10) = *(undefined8 *)(lVar32 + 0x34);
        *(undefined8 *)(pfVar28 + 0xc) = *(undefined8 *)(lVar32 + 0x3c);
        uVar18 = *(undefined8 *)(lVar32 + 0x44);
        *(long *)(pfVar28 + 0x7a) = lVar32;
        fVar47 = pfVar28[0xc];
        fVar1 = pfVar28[0xd];
        *(undefined8 *)(pfVar28 + 0xe) = uVar18;
        fVar2 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x10);
        fVar3 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x20);
        fVar4 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x30);
        fVar5 = pfVar28[0xe];
        fVar6 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0xc);
        fVar7 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x1c);
        fVar8 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x2c);
        fStack_54 = fVar1 * fVar7 + fVar47 * fVar6 + fVar5 * fVar8 +
                    *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x3c);
        fVar9 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 8);
        fVar10 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x18);
        fVar11 = *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x28);
        fVar12 = pfVar28[8];
        fVar49 = pfVar28[10];
        local_58 = fVar5 * fVar11 + fVar1 * fVar10 + fVar47 * fVar9 +
                   *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x38);
        fVar13 = pfVar28[9];
        fVar50 = fVar3 * fVar13 + fVar2 * fVar12 + fVar4 * fVar49;
        fVar14 = pfVar28[4];
        uStack_8c = (undefined4)(unaff_RBP >> 0x20);
        _local_90 = CONCAT44(uStack_8c,fVar50);
        fStack_64 = fVar7 * fVar13 + fVar6 * fVar12 + fVar8 * fVar49;
        local_68 = fVar12 * fVar9 + fVar13 * fVar10 + fVar49 * fVar11;
        fVar12 = pfVar28[5];
        fVar49 = pfVar28[6];
        fVar51 = fVar3 * fVar12 + fVar2 * fVar14 + fVar4 * fVar49;
        fVar13 = pfVar28[2];
        uStack_9c = (undefined4)(local_108 >> 0x20);
        _local_a0 = CONCAT44(uStack_9c,fVar51);
        local_a4 = fVar6 * fVar14 + fVar7 * fVar12 + fVar8 * fVar49;
        fVar15 = *pfVar28;
        local_a8 = fVar14 * fVar9 + fVar12 * fVar10 + fVar49 * fVar11;
        fVar12 = pfVar28[1];
        local_98 = local_68;
        fVar49 = fVar3 * fVar12 + fVar2 * fVar15 + fVar4 * fVar13;
        local_94 = fStack_64;
        local_b4 = fVar6 * fVar15 + fVar7 * fVar12 + fVar8 * fVar13;
        local_b8 = fVar13 * fVar11 + fVar12 * fVar10 + fVar15 * fVar9;
        uStack_ac = (undefined4)(unaff_R15 >> 0x20);
        _local_b0 = CONCAT44(uStack_ac,fVar49);
        local_88 = local_b8;
        fStack_84 = local_b4;
        local_80 = CONCAT44(uStack_ac,fVar49);
        local_78 = local_a8;
        fStack_74 = local_a4;
        local_70 = CONCAT44(uStack_9c,fVar51);
        local_50 = CONCAT44((int)(unaff_R13 >> 0x20),
                            fVar3 * fVar1 + fVar2 * fVar47 + fVar4 * fVar5 +
                            *(float *)(prVar33 + (long)(int)fVar48 * 0x248 + 0x40));
        local_60 = CONCAT44(uStack_8c,fVar50);
        *(ulong *)(pfVar28 + -0x10) = CONCAT44(local_b4,local_b8);
        *(undefined8 *)(pfVar28 + -0xe) = local_80;
        *(ulong *)(pfVar28 + -0xc) = CONCAT44(local_a4,local_a8);
        *(undefined8 *)(pfVar28 + -10) = local_70;
        *(ulong *)(pfVar28 + -8) = CONCAT44(fStack_64,local_68);
        *(undefined8 *)(pfVar28 + -6) = local_60;
        *(ulong *)(pfVar28 + -4) = CONCAT44(fStack_54,local_58);
        *(undefined8 *)(pfVar28 + -2) = local_50;
      }
      iVar30 = iVar30 + 1;
      lVar34 = lVar34 + 0x1c0;
      *(undefined8 *)(pfVar28 + 0x10) = *(undefined8 *)(pfVar28 + -0x10);
      *(undefined8 *)(pfVar28 + 0x12) = *(undefined8 *)(pfVar28 + -0xe);
      *(undefined8 *)(pfVar28 + 0x14) = *(undefined8 *)(pfVar28 + -0xc);
      *(undefined8 *)(pfVar28 + 0x16) = *(undefined8 *)(pfVar28 + -10);
      *(undefined8 *)(pfVar28 + 0x18) = *(undefined8 *)(pfVar28 + -8);
      *(undefined8 *)(pfVar28 + 0x1a) = *(undefined8 *)(pfVar28 + -6);
      *(undefined8 *)(pfVar28 + 0x1c) = *(undefined8 *)(pfVar28 + -4);
      *(undefined8 *)(pfVar28 + 0x1e) = *(undefined8 *)(pfVar28 + -2);
      pfVar28 = pfVar28 + 0x92;
    } while (iVar30 < iVar45);
    if (0 < iVar45) {
      lVar44 = 0;
      iVar45 = 0;
      while( true ) {
        prVar33 = prVar33 + lVar44;
        iVar30 = *(int *)(prVar33 + 0x224);
        if (iVar30 == 0) {
          *(undefined8 *)(prVar33 + 0x228) = 0;
        }
        else {
          if (0x1fc0000000000000 < (ulong)(long)iVar30) goto LAB_00e1ff85;
          pvVar29 = operator_new__((long)iVar30 << 2);
          *(void **)(prVar33 + 0x228) = pvVar29;
          prVar33 = (rglBone *)(lVar44 + *(long *)(this + 8));
        }
        *(undefined4 *)(prVar33 + 0x224) = 0;
        fVar48 = *(float *)(prVar33 + 0x70);
        local_d8[0] = 1;
        local_d8[1] = 2;
        local_d8[2] = 0;
        fVar47 = *(float *)(prVar33 + 0x48) + *(float *)(prVar33 + 0x5c) + fVar48;
        if (0.0 < fVar47) {
          fVar47 = fVar47 + 1.0;
          fVar48 = SQRT(fVar47);
          if (NAN(fVar48)) {
            fVar48 = sqrtf(fVar47);
          }
          fVar47 = 0.5 / fVar48;
          *(float *)(prVar33 + 200) = fVar48 * 0.5;
          *(float *)(prVar33 + 0xcc) =
               (*(float *)(prVar33 + 0x60) - *(float *)(prVar33 + 0x6c)) * fVar47;
          *(float *)(prVar33 + 0xd0) =
               (*(float *)(prVar33 + 0x68) - *(float *)(prVar33 + 0x50)) * fVar47;
          *(float *)(prVar33 + 0xd4) =
               fVar47 * (*(float *)(prVar33 + 0x4c) - *(float *)(prVar33 + 0x58));
        }
        else {
          bVar26 = *(float *)(prVar33 + 0x48) < *(float *)(prVar33 + 0x5c);
          uVar36 = (ulong)bVar26;
          iVar30 = (uint)bVar26 * 4;
          if (*(float *)(prVar33 + (ulong)(iVar30 + (uint)bVar26) * 4 + 0x48) <= fVar48 &&
              fVar48 != *(float *)(prVar33 + (ulong)(iVar30 + (uint)bVar26) * 4 + 0x48)) {
            lVar41 = 0x18;
            lVar34 = 0x24;
            lVar32 = 8;
            lVar35 = 0x20;
            lVar37 = 0x10;
            lVar38 = 4;
            local_118 = 0x14;
            lVar39 = 0;
            local_120 = (rglBone *)0x28;
            lVar46 = 1;
            uVar36 = 2;
            lVar40 = 0;
          }
          else {
            uVar42 = (uint)bVar26;
            local_120 = (rglBone *)((ulong)(iVar30 + (uint)bVar26) << 2);
            iVar16 = local_d8[(int)uVar42];
            lVar40 = (long)iVar16;
            iVar17 = local_d8[lVar40];
            lVar46 = (long)iVar17;
            lVar35 = (ulong)(uint)(iVar16 + iVar30) << 2;
            lVar39 = (ulong)(uint)(iVar16 * 5) << 2;
            lVar34 = (ulong)(uint)(iVar30 + iVar17) << 2;
            lVar38 = (ulong)(uint)(iVar16 * 4 + iVar17) << 2;
            lVar32 = (ulong)(iVar16 * 4 + uVar42) << 2;
            local_118 = (ulong)(uint)(iVar17 * 5) << 2;
            lVar41 = (ulong)(iVar17 * 4 + uVar42) << 2;
            lVar37 = (ulong)(uint)(iVar16 + iVar17 * 4) << 2;
          }
          fVar48 = (*(float *)(prVar33 + (long)local_120 + 0x48) -
                   (*(float *)(prVar33 + lVar39 + 0x48) + *(float *)(prVar33 + local_118 + 0x48))) +
                   1.0;
          fVar47 = SQRT(fVar48);
          if (NAN(fVar47)) {
            fVar47 = sqrtf(fVar48);
          }
          local_c8[uVar36] = fVar47 * 0.5;
          if (fVar47 != 0.0) {
            fVar47 = 0.5 / fVar47;
          }
          local_c8[3] = (*(float *)(prVar33 + lVar38 + 0x48) - *(float *)(prVar33 + lVar37 + 0x48))
                        * fVar47;
          local_c8[lVar40] =
               (*(float *)(prVar33 + lVar35 + 0x48) + *(float *)(prVar33 + lVar32 + 0x48)) * fVar47;
          local_c8[lVar46] =
               fVar47 * (*(float *)(prVar33 + lVar34 + 0x48) + *(float *)(prVar33 + lVar41 + 0x48));
          *(float *)(prVar33 + 0xcc) = local_c8[0];
          *(float *)(prVar33 + 0xd0) = local_c8[1];
          *(float *)(prVar33 + 0xd4) = local_c8[2];
          *(float *)(prVar33 + 200) = local_c8[3];
        }
        iVar45 = iVar45 + 1;
        lVar44 = lVar44 + 0x248;
        if (*(int *)this <= iVar45) break;
        prVar33 = *(rglBone **)(this + 8);
      }
      if (0 < *(int *)this) {
        lVar44 = *(long *)(this + 8);
        iVar45 = 0;
        piVar31 = (int *)(lVar44 + 0x220);
        do {
          if (-1 < *piVar31) {
            lVar34 = lVar44 + (long)*piVar31 * 0x248;
            *(int *)(*(long *)(lVar34 + 0x228) + (long)*(int *)(lVar34 + 0x224) * 4) = iVar45;
            *(int *)(lVar34 + 0x224) = *(int *)(lVar34 + 0x224) + 1;
          }
          iVar45 = iVar45 + 1;
          piVar31 = piVar31 + 0x92;
        } while (iVar45 < *(int *)this);
      }
    }
  }
  lVar44 = 0;
  iVar45 = 0;
  if (0 < *(int *)(this + 0x78)) {
    do {
      while( true ) {
        iVar30 = *(int *)this;
        lVar34 = lVar44 + *(long *)(this + 0x70);
        if (iVar30 != 0) break;
        iVar45 = iVar45 + 1;
        lVar44 = lVar44 + 0xe0;
        iVar30 = *(int *)(this + 0x78);
        *(undefined8 *)(lVar34 + 0x68) = 0;
        if (iVar30 <= iVar45) goto LAB_00e1fba4;
      }
      if (0x7f0000000000000 < (ulong)(long)iVar30) {
LAB_00e1ff85:
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      iVar45 = iVar45 + 1;
      lVar44 = lVar44 + 0xe0;
      pvVar29 = operator_new__((long)iVar30 << 4);
      iVar30 = *(int *)(this + 0x78);
      *(void **)(lVar34 + 0x68) = pvVar29;
    } while (iVar45 < iVar30);
  }
LAB_00e1fba4:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

