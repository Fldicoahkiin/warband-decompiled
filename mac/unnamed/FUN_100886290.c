// FUN_100886290  macOS 0x100886290

void FUN_100886290(long param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_58 [16];
  float local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "TtSphereTri";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  lVar2 = *param_2;
  lVar3 = param_2[2];
  lVar4 = *param_3;
  pfVar5 = (float *)param_3[2];
  fVar10 = *(float *)(lVar3 + 0x30) - pfVar5[0xc];
  fVar8 = *(float *)(lVar3 + 0x34) - pfVar5[0xd];
  fVar9 = *(float *)(lVar3 + 0x38) - pfVar5[0xe];
  local_68 = pfVar5[2] * fVar9 + pfVar5[1] * fVar8 + *pfVar5 * fVar10;
  local_64 = pfVar5[6] * fVar9 + pfVar5[5] * fVar8 + pfVar5[4] * fVar10;
  local_60 = fVar9 * pfVar5[10] + fVar8 * pfVar5[9] + fVar10 * pfVar5[8];
  local_5c = local_60;
  FUN_1008b9cc0(&local_68,lVar4 + 0x20,param_1 + 0x1c,local_58,0);
  if (local_48 < *(float *)(lVar2 + 0x18) + *(float *)(lVar4 + 0x18)) {
    (**(code **)(*param_5 + 0x10))(param_5,param_2,param_3);
  }
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

