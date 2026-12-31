// hkpSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x100885bc0

void FUN_100885bc0(long *param_1,long *param_2,long param_3,long *param_4)

{
  float fVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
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
  int iVar21;
  void *pvVar22;
  float fVar23;
  float fVar24;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  char local_e9;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  long *local_b8;
  long *local_b0;
  char local_a0 [2];
  undefined1 local_9e [6];
  undefined1 local_98 [16];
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
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar22 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar22 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar22 + 0x18)) {
    *puVar2 = "TtSphereTri";
    uVar8 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar22 + 8) = puVar2 + 2;
  }
  plVar3 = (long *)*param_2;
  FUN_1008b9970(plVar3 + 4);
  lVar4 = *param_2;
  lVar5 = *param_1;
  lVar6 = param_1[2];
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
  local_68 = pfVar7[0xc];
  fStack_64 = pfVar7[0xd];
  fStack_60 = pfVar7[0xe];
  fStack_5c = pfVar7[0xf];
  fVar24 = *(float *)(lVar4 + 0x40);
  fVar23 = *(float *)(lVar4 + 0x44);
  fVar1 = *(float *)(lVar4 + 0x48);
  local_48 = fVar1 * fVar17 + fVar23 * fVar13 + fVar24 * fVar9 + local_68;
  fStack_44 = fVar1 * fVar18 + fVar23 * fVar14 + fVar24 * fVar10 + fStack_64;
  fStack_40 = fVar1 * fVar19 + fVar23 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_3c = fVar1 * fVar20 + fVar23 * fVar16 + fVar24 * fVar12 + fStack_5c;
  fVar24 = *(float *)(lVar4 + 0x30);
  fVar23 = *(float *)(lVar4 + 0x34);
  fVar1 = *(float *)(lVar4 + 0x38);
  local_58 = fVar1 * fVar17 + fVar23 * fVar13 + fVar24 * fVar9 + local_68;
  fStack_54 = fVar1 * fVar18 + fVar23 * fVar14 + fVar24 * fVar10 + fStack_64;
  fStack_50 = fVar1 * fVar19 + fVar23 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_4c = fVar1 * fVar20 + fVar23 * fVar16 + fVar24 * fVar12 + fStack_5c;
  fVar24 = *(float *)(lVar4 + 0x20);
  fVar23 = *(float *)(lVar4 + 0x24);
  fVar1 = *(float *)(lVar4 + 0x28);
  local_68 = fVar1 * fVar17 + fVar23 * fVar13 + fVar24 * fVar9 + local_68;
  fStack_64 = fVar1 * fVar18 + fVar23 * fVar14 + fVar24 * fVar10 + fStack_64;
  fStack_60 = fVar1 * fVar19 + fVar23 * fVar15 + fVar24 * fVar11 + fStack_60;
  fStack_5c = fVar1 * fVar20 + fVar23 * fVar16 + fVar24 * fVar12 + fStack_5c;
  FUN_1008b9cc0((float *)(lVar6 + 0x30),&local_68,local_98,&local_88,local_a0);
  fVar24 = *(float *)(lVar5 + 0x18) + *(float *)(lVar4 + 0x18);
  if (local_78 < *(float *)(param_3 + 0x10) + fVar24) {
    fVar23 = *(float *)(lVar4 + 0x18) - local_78;
    local_e8 = fVar23 * local_88 + *(float *)(lVar6 + 0x30);
    fStack_e4 = fVar23 * fStack_84 + *(float *)(lVar6 + 0x34);
    fStack_e0 = fVar23 * fStack_80 + *(float *)(lVar6 + 0x38);
    fStack_dc = fVar23 * fStack_7c + *(float *)(lVar6 + 0x3c);
    local_cc = local_78 - fVar24;
    local_d8 = local_88;
    local_d4 = fStack_84;
    local_d0 = fStack_80;
    local_c8 = local_88;
    local_c4 = fStack_84;
    local_c0 = fStack_80;
    local_e9 = local_a0[0];
    local_bc = local_cc;
    local_b8 = param_1;
    local_b0 = param_2;
    if ((*(int *)(param_3 + 8) != 0) && (local_a0[0] != '\0')) {
      local_108 = local_88;
      local_104 = fStack_84;
      local_100 = fStack_80;
      local_118 = local_e8;
      fStack_114 = fStack_e4;
      fStack_110 = fStack_e0;
      fStack_10c = fStack_dc;
      local_fc = local_cc;
      iVar21 = (**(code **)(*plVar3 + 0x78))
                         (plVar3,local_9e,&local_e9,&local_118,param_2[2],*param_1,param_1[2],
                          &local_108);
      if (*(int *)(param_3 + 0xc) == 0 && iVar21 == 0) goto LAB_100885e97;
      if (iVar21 == 1) {
        local_d8 = local_108;
        local_d4 = local_104;
        local_d0 = local_100;
      }
    }
    (**(code **)(*param_4 + 0x10))(param_4,&local_e8);
  }
LAB_100885e97:
  puVar2 = *(undefined8 **)((long)pvVar22 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar22 + 0x18)) {
    *puVar2 = "Et";
    uVar8 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar22 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

