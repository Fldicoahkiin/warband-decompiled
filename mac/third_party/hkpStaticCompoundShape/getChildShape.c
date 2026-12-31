// hkpStaticCompoundShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x100758d80

long * FUN_100758d80(long param_1,uint param_2,long *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  byte bVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  long *plVar16;
  uint uVar17;
  int iVar18;
  void *pvVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  long local_238;
  long lStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  long lStack_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar19 = _pthread_getspecific(DAT_103b87b40);
  puVar10 = *(undefined8 **)((long)pvVar19 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar19 + 0x18)) {
    *puVar10 = "TtSCS::getChildShape";
    uVar13 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar13;
    *(undefined8 **)((long)pvVar19 + 8) = puVar10 + 2;
  }
  lVar11 = *(long *)(param_1 + 0x30);
  lVar20 = (long)(int)(param_2 >> (*(byte *)(param_1 + 0x28) & 0x1f)) * 0x50;
  uVar17 = *(uint *)(lVar11 + 0xc + lVar20);
  plVar21 = *(long **)(lVar11 + 0x30 + lVar20);
  if ((uVar17 & 1) == 0) {
    uVar9 = *(uint *)(param_1 + 0x2c);
    plVar21 = (long *)(**(code **)(*plVar21 + 0x80))(plVar21);
    plVar21 = (long *)(**(code **)(*plVar21 + 0x30))(plVar21,param_2 & uVar9,param_3);
  }
  if ((uVar17 & 2) == 0) goto LAB_10075987e;
  bVar8 = *(byte *)((long)plVar21 + 0xc);
  if (bVar8 < 0xc) {
    pfVar2 = (float *)(lVar11 + 0xc + lVar20);
    pfVar1 = (float *)(lVar11 + lVar20);
    if ((0xc3bU >> (bVar8 & 0x1f) & 1) != 0) {
      if (param_3 == plVar21) {
        local_238 = *plVar21;
        lStack_230 = plVar21[1];
        local_228 = plVar21[2];
        lStack_220 = plVar21[3];
        local_218 = plVar21[4];
        lStack_210 = plVar21[5];
        local_208 = plVar21[6];
        lStack_200 = plVar21[7];
        local_1f8 = plVar21[8];
        lStack_1f0 = plVar21[9];
        local_1e8 = plVar21[10];
        lStack_1e0 = plVar21[0xb];
        local_1d8 = plVar21[0xc];
        lStack_1d0 = plVar21[0xd];
        local_1c8 = plVar21[0xe];
        lStack_1c0 = plVar21[0xf];
        local_1b8 = plVar21[0x10];
        lStack_1b0 = plVar21[0x11];
        local_1a8 = plVar21[0x12];
        lStack_1a0 = plVar21[0x13];
        local_198 = plVar21[0x14];
        lStack_190 = plVar21[0x15];
        local_188 = plVar21[0x16];
        lStack_180 = plVar21[0x17];
        local_178 = plVar21[0x18];
        lStack_170 = plVar21[0x19];
        local_168 = plVar21[0x1a];
        lStack_160 = plVar21[0x1b];
        local_158 = plVar21[0x1c];
        lStack_150 = plVar21[0x1d];
        local_148 = plVar21[0x1e];
        lStack_140 = plVar21[0x1f];
        plVar21 = &local_238;
      }
      if (bVar8 == 0xb) {
        fVar29 = *(float *)(lVar11 + 0x20 + lVar20);
        fVar25 = *(float *)(plVar21 + 8) * fVar29;
        fVar35 = *(float *)(lVar11 + 0x24 + lVar20);
        fVar33 = *(float *)((long)plVar21 + 0x44) * fVar35;
        fVar36 = *(float *)(lVar11 + 0x28 + lVar20);
        fVar28 = *(float *)(plVar21 + 9) * fVar36;
        fVar37 = *(float *)(lVar11 + 0x2c + lVar20);
        fVar34 = *(float *)(lVar11 + 0x1c + lVar20);
        fVar32 = fVar34 * fVar34 - 0.5;
        fVar23 = *(float *)(lVar11 + 0x10 + lVar20);
        fVar24 = *(float *)(lVar11 + 0x14 + lVar20);
        fVar30 = *(float *)(lVar11 + 0x18 + lVar20);
        fVar31 = fVar28 * fVar30 + fVar33 * fVar24 + fVar25 * fVar23;
        fVar26 = fVar34 * (fVar28 * fVar24 - fVar33 * fVar30) + fVar23 * fVar31 + fVar32 * fVar25;
        fVar27 = fVar34 * (fVar25 * fVar30 - fVar28 * fVar23) + fVar24 * fVar31 + fVar32 * fVar33;
        fVar28 = fVar34 * (fVar33 * fVar23 - fVar25 * fVar24) + fVar30 * fVar31 + fVar32 * fVar28;
        fVar31 = fVar34 * 0.0 + fVar34 * fVar31 + fVar32 * *(float *)((long)plVar21 + 0x4c) * fVar37
        ;
        fVar25 = *pfVar1 + fVar26 + fVar26;
        fVar26 = fVar27 + fVar27 + *(float *)(lVar11 + 4 + lVar20);
        fVar27 = fVar28 + fVar28 + *(float *)(lVar11 + 8 + lVar20);
        fVar28 = fVar31 + fVar31 + *pfVar2;
        fVar3 = *(float *)(plVar21 + 10);
        fVar4 = *(float *)((long)plVar21 + 0x54);
        fVar5 = *(float *)(plVar21 + 0xb);
        fVar6 = *(float *)((long)plVar21 + 0x5c);
        fVar33 = fVar23 * fVar6 + fVar34 * fVar3 + (fVar24 * fVar5 - fVar30 * fVar4);
        fVar32 = fVar24 * fVar6 + fVar34 * fVar4 + (fVar30 * fVar3 - fVar23 * fVar5);
        fVar31 = fVar6 * fVar30 + fVar34 * fVar5 + (fVar23 * fVar4 - fVar24 * fVar3);
        fVar34 = fVar34 * fVar6 - (fVar30 * fVar5 + fVar24 * fVar4 + fVar23 * fVar3);
        fVar29 = fVar29 * *(float *)(plVar21 + 0xc);
        fVar35 = fVar35 * *(float *)((long)plVar21 + 100);
        fVar36 = fVar36 * *(float *)(plVar21 + 0xd);
        fVar37 = fVar37 * *(float *)((long)plVar21 + 0x6c);
        plVar21 = (long *)plVar21[5];
LAB_1007593e9:
        local_268 = CONCAT44(fVar26,fVar25);
        uStack_260 = CONCAT44(fVar28,fVar27);
        local_258 = CONCAT44(fVar32,fVar33);
        uStack_250 = CONCAT44(fVar34,fVar31);
        local_248 = CONCAT44(fVar35,fVar29);
        uStack_240 = CONCAT44(fVar37,fVar36);
      }
      else {
        if (bVar8 == 10) {
          plVar22 = plVar21 + 8;
          plVar16 = plVar21 + 9;
          plVar21 = (long *)plVar21[5];
          fVar29 = *(float *)(lVar11 + 0x20 + lVar20);
          local_268._0_4_ = (float)*plVar22;
          local_268._0_4_ = (float)local_268 * fVar29;
          fVar35 = *(float *)(lVar11 + 0x24 + lVar20);
          local_268._4_4_ = (float)((ulong)*plVar22 >> 0x20);
          local_268._4_4_ = local_268._4_4_ * fVar35;
          fVar36 = *(float *)(lVar11 + 0x28 + lVar20);
          uStack_260._0_4_ = (float)*plVar16;
          uStack_260._0_4_ = (float)uStack_260 * fVar36;
          fVar37 = *(float *)(lVar11 + 0x2c + lVar20);
          uStack_260._4_4_ = (float)((ulong)*plVar16 >> 0x20);
          fVar34 = *(float *)(lVar11 + 0x1c + lVar20);
          fVar31 = fVar34 * fVar34 - 0.5;
          fVar23 = *(float *)(lVar11 + 0x10 + lVar20);
          fVar24 = *(float *)(lVar11 + 0x14 + lVar20);
          fVar30 = *(float *)(lVar11 + 0x18 + lVar20);
          fVar28 = (float)uStack_260 * fVar30 + local_268._4_4_ * fVar24 + (float)local_268 * fVar23
          ;
          fVar25 = fVar34 * ((float)uStack_260 * fVar24 - local_268._4_4_ * fVar30) +
                   fVar23 * fVar28 + fVar31 * (float)local_268;
          fVar26 = fVar34 * ((float)local_268 * fVar30 - (float)uStack_260 * fVar23) +
                   fVar24 * fVar28 + fVar31 * local_268._4_4_;
          fVar27 = fVar34 * (local_268._4_4_ * fVar23 - (float)local_268 * fVar24) +
                   fVar30 * fVar28 + fVar31 * (float)uStack_260;
          fVar28 = fVar34 * 0.0 + fVar34 * fVar28 + fVar31 * uStack_260._4_4_ * fVar37;
          fVar25 = *pfVar1 + fVar25 + fVar25;
          fVar26 = fVar26 + fVar26 + *(float *)(lVar11 + 4 + lVar20);
          fVar27 = fVar27 + fVar27 + *(float *)(lVar11 + 8 + lVar20);
          fVar28 = fVar28 + fVar28 + *pfVar2;
          fVar33 = fVar23 * 1.0 + fVar34 * 0.0 + (fVar24 * 0.0 - fVar30 * 0.0);
          fVar32 = fVar24 * 1.0 + fVar34 * 0.0 + (fVar30 * 0.0 - fVar23 * 0.0);
          fVar31 = fVar30 * 1.0 + fVar34 * 0.0 + (fVar23 * 0.0 - fVar24 * 0.0);
          fVar34 = fVar34 * 1.0 - (fVar30 * 0.0 + fVar24 * 0.0 + fVar23 * 0.0);
          fVar29 = fVar29 * 1.0;
          fVar35 = fVar35 * 1.0;
          fVar36 = fVar36 * 1.0;
          fVar37 = fVar37 * 1.0;
          goto LAB_1007593e9;
        }
        local_268 = *(undefined8 *)pfVar1;
        uStack_260 = *(undefined8 *)(pfVar1 + 2);
        puVar10 = (undefined8 *)(lVar11 + 0x10 + lVar20);
        local_258 = *puVar10;
        uStack_250 = puVar10[1];
        puVar10 = (undefined8 *)(lVar11 + 0x20 + lVar20);
        local_248 = *puVar10;
        uStack_240 = puVar10[1];
      }
      uVar17 = (**(code **)(*plVar21 + 0xa0))(plVar21);
      uVar17 = uVar17 >> 4;
      if (uVar17 != 0) {
        plVar22 = param_3 + 0x10;
        do {
          uVar14 = *(undefined4 *)((long)plVar21 + 4);
          lVar11 = plVar21[1];
          uVar15 = *(undefined4 *)((long)plVar21 + 0xc);
          *(int *)plVar22 = (int)*plVar21;
          *(undefined4 *)((long)plVar22 + 4) = uVar14;
          *(int *)(plVar22 + 1) = (int)lVar11;
          *(undefined4 *)((long)plVar22 + 0xc) = uVar15;
          plVar22 = plVar22 + 2;
          plVar21 = plVar21 + 2;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      FUN_10087b550(param_3,param_3 + 0x10,&local_268,0);
      plVar21 = param_3;
      goto LAB_10075987e;
    }
    if (bVar8 == 2) {
      auVar7 = *(undefined1 (*) [16])(plVar21 + 4);
      fVar27 = *(float *)(lVar11 + 0x20 + lVar20) * auVar7._0_4_;
      fVar34 = auVar7._4_4_ * *(float *)(lVar11 + 0x24 + lVar20);
      fVar30 = auVar7._8_4_ * *(float *)(lVar11 + 0x28 + lVar20);
      fVar29 = *(float *)(lVar11 + 0x1c + lVar20);
      fVar25 = fVar29 * fVar29 - 0.5;
      fVar35 = *(float *)(lVar11 + 0x10 + lVar20);
      fVar36 = *(float *)(lVar11 + 0x14 + lVar20);
      fVar37 = *(float *)(lVar11 + 0x18 + lVar20);
      fVar26 = fVar30 * fVar37 + fVar34 * fVar36 + fVar27 * fVar35;
      fVar23 = fVar29 * (fVar30 * fVar36 - fVar34 * fVar37) + fVar35 * fVar26 + fVar25 * fVar27;
      fVar24 = fVar29 * (fVar37 * fVar27 - fVar30 * fVar35) + fVar36 * fVar26 + fVar25 * fVar34;
      fVar35 = fVar29 * (fVar34 * fVar35 - fVar27 * fVar36) + fVar37 * fVar26 + fVar25 * fVar30;
      fVar29 = fVar29 * 0.0 +
               fVar29 * fVar26 + fVar25 * auVar7._12_4_ * *(float *)(lVar11 + 0x2c + lVar20);
      *(float *)(plVar21 + 4) = *pfVar1 + fVar23 + fVar23;
      *(float *)((long)plVar21 + 0x24) = fVar24 + fVar24 + *(float *)(lVar11 + 4 + lVar20);
      *(float *)(plVar21 + 5) = fVar35 + fVar35 + *(float *)(lVar11 + 8 + lVar20);
      *(float *)((long)plVar21 + 0x2c) = fVar29 + fVar29 + *pfVar2;
      fVar30 = *(float *)(lVar11 + 0x20 + lVar20) * *(float *)(plVar21 + 6);
      fVar24 = *(float *)((long)plVar21 + 0x34) * *(float *)(lVar11 + 0x24 + lVar20);
      fVar27 = *(float *)(plVar21 + 7) * *(float *)(lVar11 + 0x28 + lVar20);
      fVar29 = *(float *)(lVar11 + 0x1c + lVar20);
      fVar26 = fVar29 * fVar29 - 0.5;
      fVar35 = *(float *)(lVar11 + 0x10 + lVar20);
      fVar36 = *(float *)(lVar11 + 0x14 + lVar20);
      fVar37 = *(float *)(lVar11 + 0x18 + lVar20);
      fVar25 = fVar27 * fVar37 + fVar24 * fVar36 + fVar30 * fVar35;
      fVar34 = fVar29 * (fVar27 * fVar36 - fVar24 * fVar37) + fVar35 * fVar25 + fVar26 * fVar30;
      fVar23 = fVar29 * (fVar37 * fVar30 - fVar27 * fVar35) + fVar36 * fVar25 + fVar26 * fVar24;
      fVar35 = fVar29 * (fVar24 * fVar35 - fVar30 * fVar36) + fVar37 * fVar25 + fVar26 * fVar27;
      fVar29 = fVar29 * 0.0 +
               fVar29 * fVar25 +
               fVar26 * *(float *)((long)plVar21 + 0x3c) * *(float *)(lVar11 + 0x2c + lVar20);
      *(float *)(plVar21 + 6) = *pfVar1 + fVar34 + fVar34;
      *(float *)((long)plVar21 + 0x34) = fVar23 + fVar23 + *(float *)(lVar11 + 4 + lVar20);
      *(float *)(plVar21 + 7) = fVar35 + fVar35 + *(float *)(lVar11 + 8 + lVar20);
      *(float *)((long)plVar21 + 0x3c) = fVar29 + fVar29 + *pfVar2;
      fVar23 = *(float *)(lVar11 + 0x20 + lVar20) * *(float *)(plVar21 + 8);
      fVar27 = *(float *)((long)plVar21 + 0x44) * *(float *)(lVar11 + 0x24 + lVar20);
      fVar25 = *(float *)(plVar21 + 9) * *(float *)(lVar11 + 0x28 + lVar20);
      fVar29 = *(float *)(lVar11 + 0x1c + lVar20);
      fVar26 = fVar29 * fVar29 - 0.5;
      fVar35 = *(float *)(lVar11 + 0x10 + lVar20);
      fVar36 = *(float *)(lVar11 + 0x14 + lVar20);
      fVar37 = *(float *)(lVar11 + 0x18 + lVar20);
      fVar34 = fVar25 * fVar37 + fVar27 * fVar36 + fVar23 * fVar35;
      fVar24 = fVar29 * (fVar25 * fVar36 - fVar27 * fVar37) + fVar35 * fVar34 + fVar26 * fVar23;
      fVar30 = fVar29 * (fVar37 * fVar23 - fVar25 * fVar35) + fVar36 * fVar34 + fVar26 * fVar27;
      fVar35 = fVar29 * (fVar27 * fVar35 - fVar23 * fVar36) + fVar37 * fVar34 + fVar26 * fVar25;
      fVar29 = fVar29 * 0.0 +
               fVar29 * fVar34 +
               fVar26 * *(float *)((long)plVar21 + 0x4c) * *(float *)(lVar11 + 0x2c + lVar20);
      *(float *)(plVar21 + 8) = *pfVar1 + fVar24 + fVar24;
      *(float *)((long)plVar21 + 0x44) = fVar30 + fVar30 + *(float *)(lVar11 + 4 + lVar20);
      *(float *)(plVar21 + 9) = fVar35 + fVar35 + *(float *)(lVar11 + 8 + lVar20);
      *(float *)((long)plVar21 + 0x4c) = fVar29 + fVar29 + *pfVar2;
      goto LAB_10075987e;
    }
  }
  FUN_1007f0e10(local_280,&local_238,0x200);
  FUN_1008177c0(local_280,"Unhandled child shape");
  iVar18 = FUN_100812210(0x5e986a2d,&local_238,
                         "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Internal/Collide/StaticCompound/hkpStaticCompoundShape.cpp"
                         ,0x2f4);
  if (iVar18 != 0) {
    pcVar12 = (code *)swi(3);
    plVar21 = (long *)(*pcVar12)();
    return plVar21;
  }
  FUN_1007f0eb0(local_280);
LAB_10075987e:
  puVar10 = *(undefined8 **)((long)pvVar19 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar19 + 0x18)) {
    *puVar10 = "Et";
    uVar13 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar13;
    *(undefined8 **)((long)pvVar19 + 8) = puVar10 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar21;
}

