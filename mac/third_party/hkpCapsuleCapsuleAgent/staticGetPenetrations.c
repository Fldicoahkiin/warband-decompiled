// hkpCapsuleCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008cc640

void FUN_1008cc640(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined *puVar8;
  void *pvVar9;
  float fVar10;
  undefined1 local_c8 [32];
  float local_a8;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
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
  
  puVar8 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "TtCapsCaps";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  lVar4 = *param_2;
  lVar5 = *param_1;
  pfVar6 = (float *)param_1[2];
  fVar10 = *(float *)(lVar5 + 0x30);
  fVar1 = *(float *)(lVar5 + 0x34);
  fVar2 = *(float *)(lVar5 + 0x38);
  local_48 = fVar2 * pfVar6[8] + fVar1 * pfVar6[4] + fVar10 * *pfVar6 + pfVar6[0xc];
  fStack_44 = fVar2 * pfVar6[9] + fVar1 * pfVar6[5] + fVar10 * pfVar6[1] + pfVar6[0xd];
  fStack_40 = fVar2 * pfVar6[10] + fVar1 * pfVar6[6] + fVar10 * pfVar6[2] + pfVar6[0xe];
  fStack_3c = fVar2 * pfVar6[0xb] + fVar1 * pfVar6[7] + fVar10 * pfVar6[3] + pfVar6[0xf];
  fVar10 = *(float *)(lVar5 + 0x20);
  fVar1 = *(float *)(lVar5 + 0x24);
  fVar2 = *(float *)(lVar5 + 0x28);
  local_58 = fVar2 * pfVar6[8] + fVar1 * pfVar6[4] + fVar10 * *pfVar6 + pfVar6[0xc];
  fStack_54 = fVar2 * pfVar6[9] + fVar1 * pfVar6[5] + fVar10 * pfVar6[1] + pfVar6[0xd];
  fStack_50 = fVar2 * pfVar6[10] + fVar1 * pfVar6[6] + fVar10 * pfVar6[2] + pfVar6[0xe];
  fStack_4c = fVar2 * pfVar6[0xb] + fVar1 * pfVar6[7] + fVar10 * pfVar6[3] + pfVar6[0xf];
  pfVar6 = (float *)param_2[2];
  fVar10 = *(float *)(lVar4 + 0x30);
  fVar1 = *(float *)(lVar4 + 0x34);
  fVar2 = *(float *)(lVar4 + 0x38);
  local_68 = fVar2 * pfVar6[8] + fVar1 * pfVar6[4] + fVar10 * *pfVar6 + pfVar6[0xc];
  fStack_64 = fVar2 * pfVar6[9] + fVar1 * pfVar6[5] + fVar10 * pfVar6[1] + pfVar6[0xd];
  fStack_60 = fVar2 * pfVar6[10] + fVar1 * pfVar6[6] + fVar10 * pfVar6[2] + pfVar6[0xe];
  fStack_5c = fVar2 * pfVar6[0xb] + fVar1 * pfVar6[7] + fVar10 * pfVar6[3] + pfVar6[0xf];
  fVar10 = *(float *)(lVar4 + 0x20);
  fVar1 = *(float *)(lVar4 + 0x24);
  fVar2 = *(float *)(lVar4 + 0x28);
  local_78 = fVar2 * pfVar6[8] + fVar1 * pfVar6[4] + fVar10 * *pfVar6 + pfVar6[0xc];
  fStack_74 = fVar2 * pfVar6[9] + fVar1 * pfVar6[5] + fVar10 * pfVar6[1] + pfVar6[0xd];
  fStack_70 = fVar2 * pfVar6[10] + fVar1 * pfVar6[6] + fVar10 * pfVar6[2] + pfVar6[0xe];
  fStack_6c = fVar2 * pfVar6[0xb] + fVar1 * pfVar6[7] + fVar10 * pfVar6[3] + pfVar6[0xf];
  local_88 = local_48 - local_58;
  local_84 = fStack_44 - fStack_54;
  local_80 = fStack_40 - fStack_50;
  local_7c = fStack_3c - fStack_4c;
  local_98 = local_68 - local_78;
  local_94 = fStack_64 - fStack_74;
  local_90 = fStack_60 - fStack_70;
  local_8c = fStack_5c - fStack_6c;
  FUN_100808890(&local_58,&local_88,&local_78,&local_98,local_c8);
  fVar10 = *(float *)(lVar5 + 0x18) + *(float *)(lVar4 + 0x18);
  if (local_a8 < fVar10 * fVar10) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "Et";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  if (*(long *)puVar8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

