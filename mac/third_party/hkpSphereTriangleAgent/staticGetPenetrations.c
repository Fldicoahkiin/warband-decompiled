// hkpSphereTriangleAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x100885a10

void FUN_100885a10(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  undefined8 uVar7;
  void *pvVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  float local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "TtSphereTri";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  lVar3 = *param_1;
  lVar4 = *param_2;
  lVar1 = lVar4 + 0x20;
  FUN_1008b9970(lVar1,local_68);
  lVar5 = param_1[2];
  pfVar6 = (float *)param_2[2];
  fVar11 = *(float *)(lVar5 + 0x30) - pfVar6[0xc];
  fVar9 = *(float *)(lVar5 + 0x34) - pfVar6[0xd];
  fVar10 = *(float *)(lVar5 + 0x38) - pfVar6[0xe];
  local_78 = pfVar6[2] * fVar10 + pfVar6[1] * fVar9 + *pfVar6 * fVar11;
  local_74 = pfVar6[6] * fVar10 + pfVar6[5] * fVar9 + pfVar6[4] * fVar11;
  local_70 = fVar10 * pfVar6[10] + fVar9 * pfVar6[9] + fVar11 * pfVar6[8];
  local_6c = local_70;
  FUN_1008b9cc0(&local_78,lVar1,local_68,local_58,0);
  if (local_48 < *(float *)(lVar3 + 0x18) + *(float *)(lVar4 + 0x18)) {
    (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
  }
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "Et";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

