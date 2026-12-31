// hkpCapsuleTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008cf240

void FUN_1008cf240(long *param_1,long *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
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
  int iVar23;
  undefined1 local_100 [24];
  undefined1 local_e8 [28];
  float local_cc;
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
  pvVar22 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar22 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar22 + 0x18)) {
    *puVar4 = "TtCapsTriangle";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar22 + 8) = puVar4 + 2;
  }
  FUN_1008b9b30(*param_2 + 0x20,local_100);
  lVar5 = *param_2;
  lVar6 = *param_1;
  pfVar7 = (float *)param_1[2];
  fVar1 = *(float *)(lVar6 + 0x30);
  fVar2 = *(float *)(lVar6 + 0x34);
  fVar3 = *(float *)(lVar6 + 0x38);
  local_48 = fVar3 * pfVar7[8] + fVar2 * pfVar7[4] + fVar1 * *pfVar7 + pfVar7[0xc];
  fStack_44 = fVar3 * pfVar7[9] + fVar2 * pfVar7[5] + fVar1 * pfVar7[1] + pfVar7[0xd];
  fStack_40 = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + fVar1 * pfVar7[2] + pfVar7[0xe];
  fStack_3c = fVar3 * pfVar7[0xb] + fVar2 * pfVar7[7] + fVar1 * pfVar7[3] + pfVar7[0xf];
  fVar1 = *(float *)(lVar6 + 0x20);
  fVar2 = *(float *)(lVar6 + 0x24);
  fVar3 = *(float *)(lVar6 + 0x28);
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
  fVar1 = *(float *)(lVar5 + 0x40);
  fVar2 = *(float *)(lVar5 + 0x44);
  fVar3 = *(float *)(lVar5 + 0x48);
  local_68 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_64 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_60 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_5c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  fVar1 = *(float *)(lVar5 + 0x30);
  fVar2 = *(float *)(lVar5 + 0x34);
  fVar3 = *(float *)(lVar5 + 0x38);
  local_78 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_74 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_70 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_6c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  fVar1 = *(float *)(lVar5 + 0x20);
  fVar2 = *(float *)(lVar5 + 0x24);
  fVar3 = *(float *)(lVar5 + 0x28);
  local_88 = fVar3 * fVar17 + fVar2 * fVar13 + fVar1 * fVar9 + local_88;
  fStack_84 = fVar3 * fVar18 + fVar2 * fVar14 + fVar1 * fVar10 + fStack_84;
  fStack_80 = fVar3 * fVar19 + fVar2 * fVar15 + fVar1 * fVar11 + fStack_80;
  fStack_7c = fVar3 * fVar20 + fVar2 * fVar16 + fVar1 * fVar12 + fStack_7c;
  FUN_10089fcd0(*(undefined4 *)(lVar6 + 0x18),*(undefined4 *)(lVar5 + 0x18),
                *(undefined4 *)(param_3 + 0x10),&local_58,&local_88,local_100,0,local_e8,0);
  iVar21 = 0xf;
  iVar23 = 0xf;
  if (0.0 <= local_cc) {
    iVar23 = 0;
  }
  if (0.0 <= local_ac) {
    iVar21 = 0;
  }
  if (iVar21 != 0 || iVar23 != 0) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar22 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar22 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar22 + 0x18)) {
    *puVar4 = "Et";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar22 + 8) = puVar4 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

