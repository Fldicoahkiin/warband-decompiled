// hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpWorldRayCastOutput&) const  macOS 0x1007d19d0

void FUN_1007d19d0(long param_1,float *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  float *pfVar4;
  undefined8 uVar5;
  char cVar6;
  void *pvVar7;
  int iVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "TtrcPhantom";
    uVar5 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  local_48 = 0;
  local_58 = param_2[9];
  local_50 = 0;
  if ((*(char *)(param_2 + 8) != '\0') &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 0xc0), local_50 = lVar2 + 0x20, lVar2 == 0)) {
    local_50 = 0;
  }
  local_40 = *(undefined8 *)(param_2 + 10);
  iVar8 = *(int *)(param_1 + 0x118);
  if (0 < iVar8) {
    plVar9 = *(long **)(param_1 + 0x110);
    do {
      plVar3 = *(long **)*plVar9;
      if (plVar3 != (long *)0x0) {
        pfVar4 = (float *)((long *)*plVar9)[2];
        fVar12 = *param_2 - pfVar4[0xc];
        fVar10 = param_2[1] - pfVar4[0xd];
        fVar11 = param_2[2] - pfVar4[0xe];
        local_78 = pfVar4[2] * fVar11 + pfVar4[1] * fVar10 + *pfVar4 * fVar12;
        local_74 = pfVar4[6] * fVar11 + pfVar4[5] * fVar10 + pfVar4[4] * fVar12;
        local_70 = fVar11 * pfVar4[10] + fVar10 * pfVar4[9] + fVar12 * pfVar4[8];
        fVar12 = param_2[4] - pfVar4[0xc];
        fVar10 = param_2[5] - pfVar4[0xd];
        fVar11 = param_2[6] - pfVar4[0xe];
        local_68 = pfVar4[2] * fVar11 + pfVar4[1] * fVar10 + *pfVar4 * fVar12;
        local_64 = pfVar4[6] * fVar11 + pfVar4[5] * fVar10 + pfVar4[4] * fVar12;
        local_60 = fVar11 * pfVar4[10] + fVar10 * pfVar4[9] + fVar12 * pfVar4[8];
        local_48 = *plVar9;
        local_6c = local_70;
        local_5c = local_60;
        cVar6 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_78,param_3);
        if (cVar6 != '\0') {
          *(long *)(param_3 + 0x48) = *plVar9;
        }
      }
      iVar8 = iVar8 + -1;
      plVar9 = plVar9 + 1;
    } while (0 < iVar8);
  }
  if (*(long *)(param_3 + 0x48) != 0) {
    FUN_1007faa50(param_3,*(undefined8 *)(*(long *)(param_3 + 0x48) + 0x10),param_3);
  }
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar1 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar7 + 8) = puVar1 + 2;
  }
  return;
}

