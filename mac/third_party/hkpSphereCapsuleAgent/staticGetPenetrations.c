// hkpSphereCapsuleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008c1530

void FUN_1008c1530(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  void *pvVar9;
  float fVar10;
  float local_68;
  float local_64;
  float local_60;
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
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "TtSphereCapsule";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  lVar4 = *param_1;
  lVar5 = param_1[2];
  lVar6 = *param_2;
  pfVar7 = (float *)param_2[2];
  fVar10 = *(float *)(lVar6 + 0x30);
  fVar1 = *(float *)(lVar6 + 0x34);
  fVar2 = *(float *)(lVar6 + 0x38);
  local_48 = fVar2 * pfVar7[8] + fVar1 * pfVar7[4] + fVar10 * *pfVar7 + pfVar7[0xc];
  fStack_44 = fVar2 * pfVar7[9] + fVar1 * pfVar7[5] + fVar10 * pfVar7[1] + pfVar7[0xd];
  fStack_40 = fVar2 * pfVar7[10] + fVar1 * pfVar7[6] + fVar10 * pfVar7[2] + pfVar7[0xe];
  fStack_3c = fVar2 * pfVar7[0xb] + fVar1 * pfVar7[7] + fVar10 * pfVar7[3] + pfVar7[0xf];
  fVar10 = *(float *)(lVar6 + 0x20);
  fVar1 = *(float *)(lVar6 + 0x24);
  fVar2 = *(float *)(lVar6 + 0x28);
  local_58 = fVar2 * pfVar7[8] + fVar1 * pfVar7[4] + fVar10 * *pfVar7 + pfVar7[0xc];
  fStack_54 = fVar2 * pfVar7[9] + fVar1 * pfVar7[5] + fVar10 * pfVar7[1] + pfVar7[0xd];
  fStack_50 = fVar2 * pfVar7[10] + fVar1 * pfVar7[6] + fVar10 * pfVar7[2] + pfVar7[0xe];
  fStack_4c = fVar2 * pfVar7[0xb] + fVar1 * pfVar7[7] + fVar10 * pfVar7[3] + pfVar7[0xf];
  FUN_100809840(lVar5 + 0x30,&local_58,&local_48,&local_68);
  local_68 = local_68 - *(float *)(lVar5 + 0x30);
  local_64 = local_64 - *(float *)(lVar5 + 0x34);
  local_60 = local_60 - *(float *)(lVar5 + 0x38);
  fVar10 = *(float *)(lVar4 + 0x18) + *(float *)(lVar6 + 0x18);
  if (local_60 * local_60 + local_64 * local_64 + local_68 * local_68 < fVar10 * fVar10) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "Et";
    uVar8 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

