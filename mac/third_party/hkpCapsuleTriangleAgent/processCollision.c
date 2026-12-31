// hkpCapsuleTriangleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008d0320

void FUN_1008d0320(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  float *pfVar7;
  undefined8 uVar8;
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
  void *pvVar23;
  uint uVar24;
  ushort *puVar25;
  long lVar26;
  char *pcVar27;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  char local_109;
  char local_108 [32];
  char local_e8 [4];
  char acStack_e4 [4];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  float local_ac [24];
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar4 = "TtCapsuleTri";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar23 + 8) = puVar4 + 2;
  }
  lVar5 = *param_2;
  plVar6 = (long *)*param_3;
  pfVar7 = (float *)param_2[2];
  fVar1 = *(float *)(lVar5 + 0x30);
  fVar2 = *(float *)(lVar5 + 0x34);
  fVar3 = *(float *)(lVar5 + 0x38);
  local_48 = fVar3 * pfVar7[8] + fVar2 * pfVar7[4] + fVar1 * *pfVar7 + pfVar7[0xc];
  fStack_44 = fVar3 * pfVar7[9] + fVar2 * pfVar7[5] + fVar1 * pfVar7[1] + pfVar7[0xd];
  fStack_40 = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + fVar1 * pfVar7[2] + pfVar7[0xe];
  fStack_3c = fVar3 * pfVar7[0xb] + fVar2 * pfVar7[7] + fVar1 * pfVar7[3] + pfVar7[0xf];
  fVar1 = *(float *)(lVar5 + 0x20);
  fVar2 = *(float *)(lVar5 + 0x24);
  fVar3 = *(float *)(lVar5 + 0x28);
  local_ac[0x15] = fVar3 * pfVar7[8] + fVar2 * pfVar7[4] + fVar1 * *pfVar7 + pfVar7[0xc];
  local_ac[0x16] = fVar3 * pfVar7[9] + fVar2 * pfVar7[5] + fVar1 * pfVar7[1] + pfVar7[0xd];
  local_ac[0x17] = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + fVar1 * pfVar7[2] + pfVar7[0xe];
  fStack_4c = fVar3 * pfVar7[0xb] + fVar2 * pfVar7[7] + fVar1 * pfVar7[3] + pfVar7[0xf];
  pfVar7 = (float *)param_3[2];
  fVar9 = *pfVar7;
  fVar10 = pfVar7[1];
  fVar11 = pfVar7[2];
  fVar12 = pfVar7[3];
  fVar13 = pfVar7[4];
  fVar14 = pfVar7[5];
  fVar15 = pfVar7[6];
  fVar16 = pfVar7[7];
  fVar17 = pfVar7[8];
  fVar18 = pfVar7[9];
  fVar19 = pfVar7[10];
  fVar20 = pfVar7[0xb];
  local_ac[9] = pfVar7[0xc];
  local_ac[10] = pfVar7[0xd];
  local_ac[0xb] = pfVar7[0xe];
  local_ac[0xc] = pfVar7[0xf];
  fVar1 = *(float *)(plVar6 + 8);
  fVar2 = *(float *)((long)plVar6 + 0x44);
  fVar3 = *(float *)(plVar6 + 9);
  local_ac[0x11] = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_ac[9];
  local_ac[0x12] = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_ac[10];
  local_ac[0x13] = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + local_ac[0xb];
  local_ac[0x14] = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + local_ac[0xc];
  fVar1 = *(float *)(plVar6 + 6);
  fVar2 = *(float *)((long)plVar6 + 0x34);
  fVar3 = *(float *)(plVar6 + 7);
  local_ac[0xd] = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_ac[9];
  local_ac[0xe] = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_ac[10];
  local_ac[0xf] = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + local_ac[0xb];
  local_ac[0x10] = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + local_ac[0xc];
  fVar1 = *(float *)(plVar6 + 4);
  fVar2 = *(float *)((long)plVar6 + 0x24);
  fVar3 = *(float *)(plVar6 + 5);
  local_ac[9] = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_ac[9];
  local_ac[10] = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + local_ac[10];
  local_ac[0xb] = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + local_ac[0xb];
  local_ac[0xc] = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + local_ac[0xc];
  FUN_10089fcd0(*(undefined4 *)(lVar5 + 0x18),(int)plVar6[3],*(undefined4 *)(param_4 + 0x10),
                local_ac + 0x15,local_ac + 9,param_1 + 0x20,1,local_e8,local_108);
  fVar1 = *(float *)(param_4 + 0x10);
  puVar25 = (ushort *)(param_1 + 0x18);
  pcVar27 = local_108 + 2;
  uVar24 = (uint)(local_ac[0] <= uStack_d0._4_4_);
  lVar26 = 0;
  do {
    if (fVar1 <= uStack_d0._4_4_) {
LAB_1008d0650:
      if (*puVar25 != 0xffff) {
        (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                  (*(long **)(param_1 + 0x10),*puVar25,param_5[1]);
        *puVar25 = 0xffff;
      }
    }
    else {
      local_109 = pcVar27[-2];
      if (local_109 != '\0') {
        local_128 = *(undefined8 *)((long)local_ac + lVar26 + -0x2c);
        uStack_120 = *(undefined8 *)((long)local_ac + lVar26 + -0x24);
        local_138 = *(undefined4 *)(local_108 + lVar26 + 0x20);
        uStack_134 = *(undefined4 *)(local_108 + lVar26 + 0x24);
        uStack_130 = *(undefined4 *)((long)local_ac + lVar26 + -0x34);
        uStack_12c = *(undefined4 *)((long)local_ac + lVar26 + -0x30);
        iVar22 = (**(code **)(*plVar6 + 0x78))
                           (plVar6,pcVar27,&local_109,&local_138,param_3[2],lVar5,param_2[2],
                            &local_128);
        *(undefined4 *)(local_108 + lVar26 + 0x20) = local_138;
        *(undefined4 *)(local_108 + lVar26 + 0x24) = uStack_134;
        *(undefined4 *)((long)local_ac + lVar26 + -0x34) = uStack_130;
        *(undefined4 *)((long)local_ac + lVar26 + -0x30) = uStack_12c;
        if (iVar22 == 1) {
          *(undefined4 *)((long)local_ac + lVar26 + -0x2c) = (undefined4)local_128;
          *(undefined4 *)((long)local_ac + lVar26 + -0x28) = local_128._4_4_;
          *(undefined4 *)((long)local_ac + lVar26 + -0x24) = (undefined4)uStack_120;
        }
        else if (iVar22 == 0) goto LAB_1008d0650;
      }
      if (*puVar25 == 0xffff) {
        uVar21 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                           (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,
                            local_108 + lVar26 + 0x20);
        *puVar25 = uVar21;
        if (uVar21 == 0xffff) goto LAB_1008d0701;
      }
      puVar4 = (undefined8 *)*param_5;
      *param_5 = (long)(puVar4 + 6);
      uVar8 = *(undefined8 *)((long)local_ac + lVar26 + -0x34);
      *puVar4 = *(undefined8 *)(local_108 + lVar26 + 0x20);
      puVar4[1] = uVar8;
      uVar8 = *(undefined8 *)((long)local_ac + lVar26 + -0x24);
      puVar4[2] = *(undefined8 *)((long)local_ac + lVar26 + -0x2c);
      puVar4[3] = uVar8;
      *(uint *)(puVar4 + 4) = (uint)*puVar25;
      *(uint *)((long)puVar4 + 0x24) = (uint)(uVar24 != 0);
    }
LAB_1008d0701:
    if (lVar26 == 0x40) {
      pvVar23 = _pthread_getspecific(DAT_103b87b40);
      puVar4 = *(undefined8 **)((long)pvVar23 + 8);
      if (puVar4 < *(undefined8 **)((long)pvVar23 + 0x18)) {
        *puVar4 = "Et";
        uVar8 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar8;
        *(undefined8 **)((long)pvVar23 + 8) = puVar4 + 2;
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    uStack_d0._4_4_ = *(float *)((long)local_ac + lVar26);
    lVar26 = lVar26 + 0x20;
    puVar25 = puVar25 + 1;
    pcVar27 = pcVar27 + 8;
    uVar24 = uVar24 - 1;
  } while( true );
}

