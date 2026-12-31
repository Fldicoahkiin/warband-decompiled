// hkpCapsuleCapsuleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008ccb90

void FUN_1008ccb90(undefined8 param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  int iVar10;
  void *pvVar11;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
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
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  puVar9 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar4 = "TtCapsCaps";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar11 + 8) = puVar4 + 2;
  }
  lVar5 = *param_2;
  pfVar6 = (float *)param_2[2];
  lVar7 = *param_3;
  fVar1 = *(float *)(lVar5 + 0x30);
  fVar2 = *(float *)(lVar5 + 0x34);
  fVar3 = *(float *)(lVar5 + 0x38);
  local_88 = fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc];
  fStack_84 = fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd];
  fStack_80 = fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe];
  fStack_7c = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf];
  fVar1 = *(float *)(lVar5 + 0x20);
  fVar2 = *(float *)(lVar5 + 0x24);
  fVar3 = *(float *)(lVar5 + 0x28);
  local_98 = CONCAT44(fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd],
                      fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc]);
  uStack_90 = CONCAT44(fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf],
                       fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe]);
  pfVar6 = (float *)param_3[2];
  fVar1 = *(float *)(lVar7 + 0x30);
  fVar2 = *(float *)(lVar7 + 0x34);
  fVar3 = *(float *)(lVar7 + 0x38);
  local_48 = fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc];
  fStack_44 = fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd];
  fStack_40 = fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe];
  fStack_3c = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf];
  fVar1 = *(float *)(lVar7 + 0x20);
  fVar2 = *(float *)(lVar7 + 0x24);
  fVar3 = *(float *)(lVar7 + 0x28);
  local_58 = fVar3 * pfVar6[8] + fVar2 * pfVar6[4] + fVar1 * *pfVar6 + pfVar6[0xc];
  fStack_54 = fVar3 * pfVar6[9] + fVar2 * pfVar6[5] + fVar1 * pfVar6[1] + pfVar6[0xd];
  fStack_50 = fVar3 * pfVar6[10] + fVar2 * pfVar6[6] + fVar1 * pfVar6[2] + pfVar6[0xe];
  fStack_4c = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + fVar1 * pfVar6[3] + pfVar6[0xf];
  iVar10 = FUN_10089fc40(*(undefined4 *)(param_4 + 0x10),(long)&local_98,
                         (undefined4 *)(lVar5 + 0x18),(long)&local_58,(undefined4 *)(lVar7 + 0x18),
                         &local_b8);
  if (iVar10 == 0) {
    local_88 = local_a8;
    fStack_84 = fStack_a4;
    fStack_80 = fStack_a0;
    fStack_7c = fStack_9c;
    local_98 = local_b8;
    uStack_90 = uStack_b0;
    local_78 = local_a8;
    fStack_74 = fStack_a4;
    fStack_70 = fStack_a0;
    fStack_6c = fStack_9c;
    local_68 = param_2;
    local_60 = param_3;
    (**(code **)(*param_5 + 0x10))(param_5,&local_98);
  }
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar4 = "Et";
    uVar8 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar11 + 8) = puVar4 + 2;
  }
  if (*(long *)puVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

