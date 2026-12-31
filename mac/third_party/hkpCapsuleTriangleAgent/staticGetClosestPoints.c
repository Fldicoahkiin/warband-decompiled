// hkpCapsuleTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008cf4c0

void FUN_1008cf4c0(long *param_1,long *param_2,long param_3,long *param_4)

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
  ulong uVar21;
  int iVar22;
  void *pvVar23;
  char *pcVar24;
  long lVar25;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  long *local_198;
  long *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined1 local_160 [24];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  char local_119;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_ac;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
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
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar4 = "TtCapsTriangle";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar23 + 8) = puVar4 + 2;
  }
  FUN_1008b9b30(*param_2 + 0x20,local_160);
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  lVar5 = *param_1;
  plVar6 = (long *)*param_2;
  pfVar7 = (float *)param_1[2];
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
  local_58 = fVar3 * pfVar7[8] + fVar2 * pfVar7[4] + fVar1 * *pfVar7 + pfVar7[0xc];
  fStack_54 = fVar3 * pfVar7[9] + fVar2 * pfVar7[5] + fVar1 * pfVar7[1] + pfVar7[0xd];
  fStack_50 = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + fVar1 * pfVar7[2] + pfVar7[0xe];
  fStack_4c = fVar3 * pfVar7[0xb] + fVar2 * pfVar7[7] + fVar1 * pfVar7[3] + pfVar7[0xf];
  pfVar7 = (float *)param_2[2];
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
  local_88 = pfVar7[0xc];
  fStack_84 = pfVar7[0xd];
  fStack_80 = pfVar7[0xe];
  fStack_7c = pfVar7[0xf];
  fVar1 = *(float *)(plVar6 + 8);
  fVar2 = *(float *)((long)plVar6 + 0x44);
  fVar3 = *(float *)(plVar6 + 9);
  local_68 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_64 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_60 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_5c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  fVar1 = *(float *)(plVar6 + 6);
  fVar2 = *(float *)((long)plVar6 + 0x34);
  fVar3 = *(float *)(plVar6 + 7);
  local_78 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_74 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_70 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_6c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  fVar1 = *(float *)(plVar6 + 4);
  fVar2 = *(float *)((long)plVar6 + 0x24);
  fVar3 = *(float *)(plVar6 + 5);
  local_88 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_84 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_80 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_7c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  local_198 = param_1;
  local_190 = param_2;
  FUN_10089fcd0(*(undefined4 *)(lVar5 + 0x18),(int)plVar6[3],*(undefined4 *)(param_3 + 0x10),
                &local_58,&local_88,local_160,0,&local_e8,local_108);
  fVar1 = local_ac;
  if (local_ac > uStack_d0._4_4_) {
    fVar1 = uStack_d0._4_4_;
  }
  uVar21 = (ulong)(local_ac <= uStack_d0._4_4_);
  if (fVar1 < *(float *)(param_3 + 0x10)) {
    lVar25 = uVar21 * 0x20;
    puVar4 = (undefined8 *)(local_108 + lVar25 + 0x20);
    local_118 = (&local_d8)[uVar21 * 4];
    uStack_110 = (&uStack_d0)[uVar21 * 4];
    pcVar24 = (char *)((ulong)local_108 | uVar21 << 3);
    local_119 = *pcVar24;
    if ((*(int *)(param_3 + 8) != 0) && (local_119 != '\0')) {
      local_148 = *(undefined4 *)puVar4;
      uStack_144 = *(undefined4 *)(local_108 + lVar25 + 0x24);
      uStack_140 = *(undefined4 *)(&uStack_e0 + uVar21 * 4);
      uStack_13c = *(undefined4 *)((long)&uStack_e0 + lVar25 + 4);
      local_138 = local_118;
      uStack_130 = uStack_110;
      iVar22 = (**(code **)(*plVar6 + 0x78))
                         (plVar6,(ulong)pcVar24 | 2,&local_119,&local_148,param_2[2],lVar5,
                          param_1[2],&local_138);
      *puVar4 = CONCAT44(uStack_144,local_148);
      (&uStack_e0)[uVar21 * 4] = CONCAT44(uStack_13c,uStack_140);
      if (*(int *)(param_3 + 0xc) == 0 && iVar22 == 0) goto LAB_1008cf88b;
      if (iVar22 == 1) {
        *(undefined4 *)(&local_d8 + uVar21 * 4) = (undefined4)local_138;
        *(undefined4 *)((long)&local_d8 + lVar25 + 4) = local_138._4_4_;
        *(undefined4 *)(&uStack_d0 + uVar21 * 4) = (undefined4)uStack_130;
      }
    }
    local_1c8 = *puVar4;
    uStack_1c0 = (&uStack_e0)[uVar21 * 4];
    local_1b8 = (&local_d8)[uVar21 * 4];
    uStack_1b0 = (&uStack_d0)[uVar21 * 4];
    local_1a8 = local_118;
    uStack_1a0 = uStack_110;
    (**(code **)(*param_4 + 0x10))(param_4,&local_1c8);
  }
LAB_1008cf88b:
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

