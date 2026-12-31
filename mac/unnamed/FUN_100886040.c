// FUN_100886040  macOS 0x100886040

void FUN_100886040(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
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
  void *pvVar20;
  float fVar21;
  float fVar22;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  long *local_68;
  long *local_60;
  undefined1 local_58 [16];
  float local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar2 = "TtSphereTri";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar20 + 8) = puVar2 + 2;
  }
  lVar3 = *param_3;
  lVar4 = *param_2;
  lVar5 = param_2[2];
  pfVar6 = (float *)param_3[2];
  fVar8 = *pfVar6;
  fVar9 = pfVar6[1];
  fVar10 = pfVar6[2];
  fVar11 = pfVar6[3];
  fVar12 = pfVar6[4];
  fVar13 = pfVar6[5];
  fVar14 = pfVar6[6];
  fVar15 = pfVar6[7];
  fVar16 = pfVar6[8];
  fVar17 = pfVar6[9];
  fVar18 = pfVar6[10];
  fVar19 = pfVar6[0xb];
  local_98 = pfVar6[0xc];
  fStack_94 = pfVar6[0xd];
  fStack_90 = pfVar6[0xe];
  fStack_8c = pfVar6[0xf];
  fVar22 = *(float *)(lVar3 + 0x40);
  fVar21 = *(float *)(lVar3 + 0x44);
  fVar1 = *(float *)(lVar3 + 0x48);
  local_78 = fVar1 * fVar16 + fVar21 * fVar12 + fVar22 * fVar8 + local_98;
  fStack_74 = fVar1 * fVar17 + fVar21 * fVar13 + fVar22 * fVar9 + fStack_94;
  fStack_70 = fVar1 * fVar18 + fVar21 * fVar14 + fVar22 * fVar10 + fStack_90;
  fStack_6c = fVar1 * fVar19 + fVar21 * fVar15 + fVar22 * fVar11 + fStack_8c;
  fVar22 = *(float *)(lVar3 + 0x30);
  fVar21 = *(float *)(lVar3 + 0x34);
  fVar1 = *(float *)(lVar3 + 0x38);
  local_88 = fVar1 * fVar16 + fVar21 * fVar12 + fVar22 * fVar8 + local_98;
  fStack_84 = fVar1 * fVar17 + fVar21 * fVar13 + fVar22 * fVar9 + fStack_94;
  fStack_80 = fVar1 * fVar18 + fVar21 * fVar14 + fVar22 * fVar10 + fStack_90;
  fStack_7c = fVar1 * fVar19 + fVar21 * fVar15 + fVar22 * fVar11 + fStack_8c;
  fVar22 = *(float *)(lVar3 + 0x20);
  fVar21 = *(float *)(lVar3 + 0x24);
  fVar1 = *(float *)(lVar3 + 0x28);
  local_98 = fVar1 * fVar16 + fVar21 * fVar12 + fVar22 * fVar8 + local_98;
  fStack_94 = fVar1 * fVar17 + fVar21 * fVar13 + fVar22 * fVar9 + fStack_94;
  fStack_90 = fVar1 * fVar18 + fVar21 * fVar14 + fVar22 * fVar10 + fStack_90;
  fStack_8c = fVar1 * fVar19 + fVar21 * fVar15 + fVar22 * fVar11 + fStack_8c;
  FUN_1008b9cc0((float *)(lVar5 + 0x30),&local_98,param_1 + 0x1c,local_58,0);
  fVar22 = *(float *)(lVar4 + 0x18) + *(float *)(lVar3 + 0x18);
  if (local_48 < *(float *)(param_4 + 0x10) + fVar22) {
    fVar21 = *(float *)(lVar3 + 0x18) - local_48;
    fStack_7c = local_48 - fVar22;
    local_88 = local_58._0_4_;
    fStack_84 = local_58._4_4_;
    fStack_80 = local_58._8_4_;
    local_98 = fVar21 * local_88 + *(float *)(lVar5 + 0x30);
    fStack_94 = fVar21 * fStack_84 + *(float *)(lVar5 + 0x34);
    fStack_90 = fVar21 * fStack_80 + *(float *)(lVar5 + 0x38);
    fStack_8c = fVar21 * local_58._12_4_ + *(float *)(lVar5 + 0x3c);
    local_78 = local_88;
    fStack_74 = fStack_84;
    fStack_70 = fStack_80;
    fStack_6c = fStack_7c;
    local_68 = param_2;
    local_60 = param_3;
    (**(code **)(*param_5 + 0x10))(param_5,&local_98);
  }
  pvVar20 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar20 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar20 + 0x18)) {
    *puVar2 = "Et";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar20 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

