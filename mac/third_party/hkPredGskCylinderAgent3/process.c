// hkPredGskCylinderAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x1008ba7b0

long FUN_1008ba7b0(long *param_1,long param_2,ulong *param_3,float *param_4,long *param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  undefined4 uVar17;
  char cVar18;
  int iVar19;
  void *pvVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  byte bVar24;
  float *pfVar25;
  ulong *puVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  long *plVar32;
  long *plVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 in_stack_fffffffffffffc28;
  undefined4 uVar42;
  long local_318;
  long local_310;
  undefined8 local_308;
  undefined4 local_300;
  undefined1 local_2f8 [256];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b0 [2];
  float local_1a8 [2];
  float local_1a0 [2];
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 local_188 [12];
  float local_17c;
  undefined1 local_178 [16];
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  long local_130;
  uint local_128 [4];
  long *local_118 [2];
  long local_108;
  undefined4 local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  undefined4 local_e0;
  long local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar11 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar11 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar11 = "TtPredGskf3";
    uVar23 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar23;
    *(undefined8 **)((long)pvVar20 + 8) = puVar11 + 2;
  }
  fVar38 = *(float *)(param_1 + 0xe);
  lVar1 = (long)param_3 + 0xc;
  bVar24 = *(byte *)((long)param_3 + 0xb);
  uVar27 = bVar24 & 1;
  local_128[3] = bVar24 & 2;
  local_128[0] = bVar24 & 4;
  local_128[1] = bVar24 & 8;
  local_128[2] = uVar27;
  local_118[0] = param_1;
  local_118[1] = param_1 + 1;
  FUN_100898860(param_1,param_2,param_3,&local_198);
  lVar30 = 0;
  do {
    fVar15 = fStack_190;
    fVar14 = fStack_194;
    fVar40 = local_198;
    if (uVar27 != 0) {
      lVar31 = *(long *)*local_118[lVar30];
      fVar39 = *(float *)(lVar31 + 0x40) - *(float *)(lVar31 + 0x30);
      fVar41 = *(float *)(lVar31 + 0x44) - *(float *)(lVar31 + 0x34);
      fVar35 = *(float *)(lVar31 + 0x48) - *(float *)(lVar31 + 0x38);
      fVar36 = fVar35 * fVar35 + fVar41 * fVar41 + fVar39 * fVar39;
      fVar37 = 0.0;
      if (0.0 < fVar36) {
        fVar37 = fVar36 * 0.5;
        fVar36 = (float)(0x5f375a86U - ((int)fVar36 >> 1) & (int)fVar36 + 0x7f800000 >> 0x1f);
        fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar37 * fVar36;
        fVar36 = fVar36 * 1.5 - fVar36 * fVar36 * fVar37 * fVar36;
        fVar37 = fVar36 * 1.5 - fVar36 * fVar36 * fVar37 * fVar36;
      }
      fVar39 = fVar39 * fVar37;
      fVar41 = fVar41 * fVar37;
      fVar35 = fVar35 * fVar37;
      pfVar25 = (float *)((long *)*local_118[lVar30])[2];
      fVar36 = *pfVar25;
      fVar37 = pfVar25[1];
      fVar2 = pfVar25[2];
      fVar3 = pfVar25[4];
      fVar4 = pfVar25[5];
      fVar5 = pfVar25[6];
      fVar6 = pfVar25[8];
      fVar7 = pfVar25[9];
      fVar8 = pfVar25[10];
      bVar24 = *(byte *)((long)param_3 + 0xb);
      _memcpy(&local_c8,param_1,0x90);
      plVar33 = (long *)0x0;
      if ((bVar24 & 1) != 0) {
        lVar31 = *local_c8;
        pvVar20 = _pthread_getspecific(DAT_103b88b88);
        lVar21 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                           (*(long **)((long)pvVar20 + 0x58),0x40);
        fVar34 = (float)FUN_1008aa940(lVar31);
        FUN_10089e3b0(fVar34 + *(float *)(lVar31 + 0x18) + 0.002,lVar21,lVar31 + 0x30,lVar31 + 0x40)
        ;
        local_f8 = local_c8[2];
        local_f0 = local_c8;
        local_100 = 0xffffffff;
        plVar33 = local_c8;
        local_108 = lVar21;
        local_c8 = &local_108;
      }
      lVar31 = *local_c0;
      if ((bVar24 & 2) == 0) {
        plVar32 = (long *)0x0;
      }
      else {
        pvVar20 = _pthread_getspecific(DAT_103b88b88);
        lVar21 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                           (*(long **)((long)pvVar20 + 0x58),0x40);
        fVar34 = (float)FUN_1008aa940(lVar31);
        FUN_10089e3b0(fVar34 + *(float *)(lVar31 + 0x18) + 0.002,lVar21,lVar31 + 0x30,lVar31 + 0x40)
        ;
        local_d8 = local_c0[2];
        local_d0 = local_c0;
        local_e0 = 0xffffffff;
        lVar31 = lVar21;
        plVar32 = local_c0;
        local_e8 = lVar21;
        local_c0 = &local_e8;
      }
      FUN_1007690a0(local_178,*local_c8,lVar31,param_1 + 6);
      FUN_100898860(&local_c8,param_2,local_178,local_188);
      if (plVar33 != (long *)0x0) {
        plVar12 = (long *)*local_c8;
        if (0xffff < *(uint *)(plVar12 + 1)) {
          do {
            uVar27 = *(uint *)(plVar12 + 1);
            uVar29 = uVar27 + 0xffff & 0xffff;
            cVar18 = _OSAtomicCompareAndSwap32(uVar27,uVar27 & 0xffff0000 | uVar29,plVar12 + 1);
          } while (cVar18 == '\0');
          if (uVar29 == 0) {
            (**(code **)(*plVar12 + 0x20))(plVar12);
          }
        }
        local_c8 = plVar33;
      }
      if (plVar32 != (long *)0x0) {
        plVar33 = (long *)*local_c0;
        if (0xffff < *(uint *)(plVar33 + 1)) {
          do {
            uVar27 = *(uint *)(plVar33 + 1);
            uVar29 = uVar27 + 0xffff & 0xffff;
            cVar18 = _OSAtomicCompareAndSwap32(uVar27,uVar27 & 0xffff0000 | uVar29,plVar33 + 1);
          } while (cVar18 == '\0');
          if (uVar29 == 0) {
            (**(code **)(*plVar33 + 0x20))(plVar33);
          }
        }
        local_c0 = plVar32;
      }
      fVar40 = ABS((fVar2 * fVar39 + fVar41 * fVar5 + fVar35 * fVar8) * fVar15 +
                   (fVar37 * fVar39 + fVar4 * fVar41 + fVar7 * fVar35) * fVar14 +
                   (fVar36 * fVar39 + fVar3 * fVar41 + fVar6 * fVar35) * fVar40);
      if (local_128[lVar30] == 0) {
        if ((fVar40 < 0.05) || (0.01 < local_17c)) {
          local_128[lVar30] = 1;
          bVar24 = *(byte *)((long)param_3 + 0xb) | (byte)(4 << ((byte)lVar30 & 0x1f));
          goto LAB_1008badf3;
        }
      }
      else if ((0.1 < fVar40) && (local_17c < 0.0)) {
        local_128[lVar30] = 0;
        bVar24 = *(byte *)((long)param_3 + 0xb) & ~(byte)(4 << ((byte)lVar30 & 0x1f));
LAB_1008badf3:
        *(byte *)((long)param_3 + 0xb) = bVar24;
        FUN_1007988f0(lVar1,param_1[4],param_5[1]);
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)((long)param_3 + 0xe);
      }
    }
    plVar33 = local_118[0];
    uVar42 = (undefined4)((ulong)in_stack_fffffffffffffc28 >> 0x20);
    if (lVar30 + 1 == 2) break;
    uVar27 = local_128[lVar30 + 3];
    lVar30 = lVar30 + 1;
  } while( true );
  lVar30 = *(long *)(param_1[3] + 0x70);
  if (*(int *)(lVar30 + 0x10) == 0) {
LAB_1008baf26:
    local_310 = 0;
    local_318 = 0;
    bVar16 = false;
    iVar19 = 0;
    if (fVar38 < *(float *)(lVar30 + 0xc) || fVar38 == *(float *)(lVar30 + 0xc)) goto LAB_1008bb32f;
    local_310 = 0;
    local_318 = 0;
    bVar16 = false;
    iVar19 = 0;
    if ((*(byte *)((long)param_3 + 0xb) & 0x10) != 0) goto LAB_1008bb32f;
    local_310 = 0;
    local_318 = 0;
    bVar16 = false;
    iVar19 = 0;
    if (*(float *)(param_1[3] + 0x10) <= fStack_18c) goto LAB_1008bb32f;
    param_4[3] = fVar38;
    if (*(char *)((long)param_3 + 0xe) == '\0') goto LAB_1008bb6f9;
    local_318 = 0;
    if (local_128[0] != 0) {
      lVar30 = *(long *)*local_118[0];
      pvVar20 = _pthread_getspecific(DAT_103b88b88);
      uVar23 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                         (*(long **)((long)pvVar20 + 0x58),0x40);
      fVar38 = (float)FUN_1008aa940(lVar30);
      FUN_10089e3b0(fVar38 + *(float *)(lVar30 + 0x18) + 0.002,uVar23,lVar30 + 0x30,lVar30 + 0x40);
      local_150 = *plVar33;
      local_158 = *(undefined8 *)(local_150 + 0x10);
      local_160 = 0xffffffff;
      local_318 = *plVar33;
      *plVar33 = (long)&local_168;
      local_168 = uVar23;
    }
    plVar33 = local_118[1];
    local_310 = 0;
    if (local_128[1] != 0) {
      lVar30 = *(long *)*local_118[1];
      pvVar20 = _pthread_getspecific(DAT_103b88b88);
      uVar23 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                         (*(long **)((long)pvVar20 + 0x58),0x40);
      fVar38 = (float)FUN_1008aa940(lVar30);
      FUN_10089e3b0(fVar38 + *(float *)(lVar30 + 0x18) + 0.002,uVar23,lVar30 + 0x30,lVar30 + 0x40);
      local_130 = *plVar33;
      local_138 = *(undefined8 *)(local_130 + 0x10);
      local_140 = 0xffffffff;
      local_310 = *plVar33;
      *plVar33 = (long)&local_148;
      local_148 = uVar23;
    }
    plVar33 = (long *)*param_1;
    plVar32 = (long *)param_1[1];
    local_1d0 = *(float *)(param_1[3] + 0x10);
    plVar12 = (long *)*plVar33;
    plVar13 = (long *)*plVar32;
    local_1d8 = *(float *)(plVar12 + 3);
    local_1d4 = *(float *)(plVar13 + 3);
    local_1cc = local_1d0 + local_1d8 + local_1d4;
    local_1cc = local_1cc * local_1cc;
    local_1f8 = *(undefined8 *)param_4;
    uStack_1f0 = *(undefined8 *)(param_4 + 2);
    local_1e8 = *param_4;
    fStack_1e4 = param_4[1];
    fStack_1e0 = param_4[2];
    fStack_1dc = param_4[3];
    bVar24 = *(byte *)((long)param_3 + 0xe);
    if ((ulong)bVar24 != 0) {
      (**(code **)(*plVar12 + 0x58))
                (plVar12,param_3 + (ulong)bVar24 + 2,*(undefined1 *)((long)param_3 + 0xc),local_2f8)
      ;
      pfVar25 = (float *)plVar33[2];
      fVar38 = *pfVar25;
      fVar40 = pfVar25[1];
      fVar14 = pfVar25[2];
      fVar15 = pfVar25[3];
      fVar39 = pfVar25[4];
      fVar41 = pfVar25[5];
      fVar35 = pfVar25[6];
      fVar36 = pfVar25[7];
      fVar37 = pfVar25[8];
      fVar2 = pfVar25[9];
      fVar3 = pfVar25[10];
      fVar4 = pfVar25[0xb];
      fVar5 = pfVar25[0xc];
      fVar6 = pfVar25[0xd];
      fVar7 = pfVar25[0xe];
      fVar8 = pfVar25[0xf];
      uVar28 = (ulong)*(byte *)((long)param_3 + 0xc);
      pfVar25 = (float *)(local_2f8 + uVar28 * 0x10 + -8);
      uVar22 = uVar28;
      do {
        fVar34 = pfVar25[-2];
        fVar9 = pfVar25[-1];
        fVar10 = *pfVar25;
        pfVar25[-2] = fVar10 * fVar37 + fVar9 * fVar39 + fVar34 * fVar38 + fVar5;
        pfVar25[-1] = fVar10 * fVar2 + fVar9 * fVar41 + fVar34 * fVar40 + fVar6;
        *pfVar25 = fVar10 * fVar3 + fVar9 * fVar35 + fVar34 * fVar14 + fVar7;
        pfVar25[1] = fVar10 * fVar4 + fVar9 * fVar36 + fVar34 * fVar15 + fVar8;
        uVar27 = (int)uVar22 - 1;
        uVar22 = (ulong)uVar27;
        pfVar25 = pfVar25 + -4;
      } while (0 < (int)uVar27);
      (**(code **)(*plVar13 + 0x58))
                (plVar13,(long)(param_3 + (ulong)bVar24 + 2) + uVar28 * 2,
                 *(undefined1 *)((long)param_3 + 0xd),local_2f8 + uVar28 * 0x10);
      pfVar25 = (float *)plVar32[2];
      fVar38 = *pfVar25;
      fVar40 = pfVar25[1];
      fVar14 = pfVar25[2];
      fVar15 = pfVar25[3];
      fVar39 = pfVar25[4];
      fVar41 = pfVar25[5];
      fVar35 = pfVar25[6];
      fVar36 = pfVar25[7];
      fVar37 = pfVar25[8];
      fVar2 = pfVar25[9];
      fVar3 = pfVar25[10];
      fVar4 = pfVar25[0xb];
      fVar5 = pfVar25[0xc];
      fVar6 = pfVar25[0xd];
      fVar7 = pfVar25[0xe];
      fVar8 = pfVar25[0xf];
      uVar22 = (ulong)*(byte *)((long)param_3 + 0xd);
      pfVar25 = (float *)(local_2f8 + (uVar22 + uVar28) * 0x10 + -8);
      do {
        fVar34 = pfVar25[-2];
        fVar9 = pfVar25[-1];
        fVar10 = *pfVar25;
        pfVar25[-2] = fVar10 * fVar37 + fVar9 * fVar39 + fVar34 * fVar38 + fVar5;
        pfVar25[-1] = fVar10 * fVar2 + fVar9 * fVar41 + fVar34 * fVar40 + fVar6;
        *pfVar25 = fVar10 * fVar3 + fVar9 * fVar35 + fVar34 * fVar14 + fVar7;
        pfVar25[1] = fVar10 * fVar4 + fVar9 * fVar36 + fVar34 * fVar15 + fVar8;
        uVar27 = (int)uVar22 - 1;
        uVar22 = (ulong)uVar27;
        pfVar25 = pfVar25 + -4;
      } while (0 < (int)uVar27);
      local_1c8 = 0;
      uStack_1c0 = 0;
    }
    iVar19 = FUN_1007961a0(lVar1,local_2f8,0,param_5,param_1[4]);
    if ((iVar19 != 0) && (*(char *)((long)param_3 + 0xb) < '\0')) {
      *param_5 = *param_5 + (ulong)*(byte *)((long)param_3 + 0xe) * -0x30;
      bVar16 = true;
      goto LAB_1008bb32f;
    }
    bVar24 = *(byte *)((long)param_3 + 0xe);
    if (((ulong)bVar24 != 0) && (lVar1 = param_5[0x612], lVar1 != 0)) {
      lVar30 = *param_5;
      plVar33 = *(long **)(lVar1 + 8);
      *(long **)(lVar1 + 8) = plVar33 + 1;
      *plVar33 = (ulong)bVar24 * -0x30 + lVar30;
    }
  }
  else {
    lVar31 = *param_1;
    do {
      lVar21 = lVar31;
      lVar31 = *(long *)(lVar21 + 0x18);
    } while (lVar31 != 0);
    local_1a0[0] = *(float *)(lVar21 + 0x68);
    lVar31 = param_1[1];
    do {
      lVar21 = lVar31;
      lVar31 = *(long *)(lVar21 + 0x18);
    } while (lVar31 != 0);
    fVar40 = *(float *)(lVar21 + 0x68);
    if (fVar40 <= local_1a0[0]) {
      local_1a0[0] = fVar40;
    }
    local_1a8[0] = *(float *)(lVar30 + 0x18) * local_1a0[0];
    fVar40 = *(float *)(lVar30 + 0x1c) * local_1a0[0] + param_4[3];
    if (fVar40 <= local_1a8[0]) {
      local_1a8[0] = fVar40;
    }
    if (local_1a8[0] <= fVar38) goto LAB_1008baf26;
    local_1b0[0] = *(float *)(lVar30 + 0x28) * local_1a0[0];
    fVar38 = param_4[3] + local_1a0[0] * *(float *)(lVar30 + 0x2c);
    if (fVar38 <= local_1b0[0]) {
      local_1b0[0] = fVar38;
    }
    plVar33 = param_5;
    FUN_10077a5e0(param_1,local_1a0,local_1a8,local_1b0,param_3,param_4,param_5);
    uVar42 = (undefined4)((ulong)plVar33 >> 0x20);
    local_310 = 0;
    local_318 = 0;
    bVar16 = false;
    iVar19 = 0;
LAB_1008bb32f:
    plVar33 = local_118[0];
    uVar27 = local_128[0];
    if (*(float *)(param_1[3] + 0x10) <= fStack_18c) {
      if (*(char *)((long)param_3 + 0xe) != '\0') {
        FUN_1007988f0(lVar1,param_1[4],param_5[1]);
      }
    }
    else {
      if (bVar16) {
        uVar29 = local_128[1];
      }
      else {
        local_310 = 0;
        local_318 = 0;
        if (local_128[0] != 0) {
          lVar30 = *(long *)*local_118[0];
          pvVar20 = _pthread_getspecific(DAT_103b88b88);
          uVar23 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                             (*(long **)((long)pvVar20 + 0x58),0x40);
          fVar38 = (float)FUN_1008aa940(lVar30);
          FUN_10089e3b0(fVar38 + *(float *)(lVar30 + 0x18) + 0.002,uVar23,lVar30 + 0x30,
                        lVar30 + 0x40);
          local_150 = *plVar33;
          local_158 = *(undefined8 *)(*plVar33 + 0x10);
          local_168 = uVar23;
          local_160 = 0xffffffff;
          local_318 = *plVar33;
          *plVar33 = (long)&local_168;
        }
        plVar33 = local_118[1];
        uVar29 = local_128[1];
        if (local_128[1] == 0) {
          uVar29 = 0;
        }
        else {
          lVar30 = *(long *)*local_118[1];
          pvVar20 = _pthread_getspecific(DAT_103b88b88);
          uVar23 = (**(code **)(**(long **)((long)pvVar20 + 0x58) + 0x10))
                             (*(long **)((long)pvVar20 + 0x58),0x40);
          fVar38 = (float)FUN_1008aa940(lVar30);
          FUN_10089e3b0(fVar38 + *(float *)(lVar30 + 0x18) + 0.002,uVar23,lVar30 + 0x30,
                        lVar30 + 0x40);
          local_130 = *plVar33;
          local_138 = *(undefined8 *)(*plVar33 + 0x10);
          local_148 = uVar23;
          local_140 = 0xffffffff;
          local_310 = *plVar33;
          *plVar33 = (long)&local_148;
        }
      }
      puVar26 = param_3;
      if (uVar29 != 0 || uVar27 != 0) {
        uVar22 = param_3[1];
        local_300 = (int)uVar22;
        uVar17 = local_300;
        local_308 = *param_3;
        if (uVar27 != 0) {
          local_308._2_6_ = (undefined6)(local_308 >> 0x10);
          local_308 = CONCAT62(local_308._2_6_,~((ushort)local_308 >> 3)) & 0xffffffffffff0010;
          uVar28 = local_308;
          local_300._0_1_ = (byte)uVar22;
          if (1 < (byte)local_300) {
            local_308 = CONCAT44(local_308._4_4_,0x10);
            if ((byte)local_300 == 3) {
              local_300 = CONCAT31((int3)(uVar22 >> 8),2);
              local_308._6_2_ = SUB82(uVar28,6);
              local_308._0_6_ = CONCAT24(local_308._6_2_,0x10);
              uVar17 = local_300;
            }
          }
        }
        local_300 = uVar17;
        puVar26 = &local_308;
        if (uVar29 != 0) {
          *(ushort *)(local_2f8 + (ulong)(byte)local_300 * 2 + -0x10) =
               ~(*(ushort *)(local_2f8 + (ulong)(byte)local_300 * 2 + -0x10) >> 3) & 0x10;
          if (1 < local_300._1_1_) {
            *(undefined2 *)(local_2f8 + (ulong)(byte)local_300 * 2 + -0x10) = 0x10;
            *(undefined2 *)(local_2f8 + (ulong)(byte)local_300 * 2 + -0xe) = 0;
            if (local_300._1_1_ == '\x03') {
              local_300._0_2_ = CONCAT11(2,(byte)local_300);
            }
          }
        }
      }
      FUN_100748740(param_1,param_2,param_3,puVar26,lVar1,param_4,CONCAT44(uVar42,iVar19),param_5);
    }
    *param_4 = local_198;
    param_4[1] = fStack_194;
    param_4[2] = fStack_190;
    param_4[3] = fStack_18c;
  }
  if (local_318 != 0) {
    plVar33 = *(long **)*local_118[0];
    if (0xffff < *(uint *)(plVar33 + 1)) {
      do {
        uVar27 = *(uint *)(plVar33 + 1);
        uVar29 = uVar27 + 0xffff & 0xffff;
        cVar18 = _OSAtomicCompareAndSwap32(uVar27,uVar27 & 0xffff0000 | uVar29,plVar33 + 1);
      } while (cVar18 == '\0');
      if (uVar29 == 0) {
        (**(code **)(*plVar33 + 0x20))(plVar33);
      }
    }
    *local_118[0] = local_318;
  }
  if (local_310 != 0) {
    plVar33 = *(long **)*local_118[1];
    if (0xffff < *(uint *)(plVar33 + 1)) {
      do {
        uVar27 = *(uint *)(plVar33 + 1);
        uVar29 = uVar27 + 0xffff & 0xffff;
        cVar18 = _OSAtomicCompareAndSwap32(uVar27,uVar27 & 0xffff0000 | uVar29,plVar33 + 1);
      } while (cVar18 == '\0');
      if (uVar29 == 0) {
        (**(code **)(*plVar33 + 0x20))(plVar33);
      }
    }
    *local_118[1] = local_310;
  }
LAB_1008bb6f9:
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((long)param_3 + 0xe);
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar11 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar11 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar11 = "Et";
    uVar23 = rdtsc();
    *(int *)(puVar11 + 1) = (int)uVar23;
    *(undefined8 **)((long)pvVar20 + 8) = puVar11 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return ((long)(int)(((uint)*(byte *)((long)param_3 + 0xd) + (uint)*(byte *)((long)param_3 + 0xc))
                      * 2 + 0x1f + (uint)*(byte *)((long)param_3 + 0xe) * 8) & 0xfffffffffffffff0U)
         + (long)param_3;
}

