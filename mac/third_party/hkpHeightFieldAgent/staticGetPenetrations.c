// hkpHeightFieldAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x100891a50

void FUN_100891a50(undefined8 *param_1,undefined8 *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  float *pfVar14;
  long lVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  long local_88;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar5 = "LtHeightField";
    puVar5[2] = "StGetSpheres";
    uVar8 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar10 + 8) = puVar5 + 3;
  }
  plVar6 = (long *)*param_1;
  plVar7 = (long *)*param_2;
  FUN_100804800(&local_78,(float *)param_2[2],(float *)param_1[2]);
  iVar9 = (**(code **)(*plVar6 + 0x68))(plVar6);
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  uVar18 = iVar9 * 0x10 + 0x7fU & 0xffffff80;
  lVar15 = (long)(int)uVar18;
  if (*(int *)((long)pvVar10 + 0x10) < (int)uVar18) {
LAB_100891b21:
    lVar11 = FUN_1008137f0(pvVar10,uVar18);
  }
  else {
    lVar11 = *(long *)((long)pvVar10 + 0x18);
    if (*(ulong *)((long)pvVar10 + 0x20) < (ulong)(lVar11 + lVar15)) goto LAB_100891b21;
    *(long *)((long)pvVar10 + 0x18) = lVar11 + lVar15;
  }
  lVar12 = (**(code **)(*plVar6 + 0x70))(plVar6,lVar11);
  if (0 < iVar9) {
    puVar16 = (undefined4 *)(lVar11 + 0xc);
    puVar13 = (undefined4 *)(lVar12 + 0xc);
    iVar17 = iVar9;
    do {
      fVar1 = (float)puVar13[-3];
      fVar2 = (float)puVar13[-2];
      fVar3 = (float)puVar13[-1];
      uVar4 = *puVar13;
      puVar16[-3] = local_58 * fVar3 + local_68 * fVar2 + local_78 * fVar1 + local_48;
      puVar16[-2] = local_54 * fVar3 + local_64 * fVar2 + local_74 * fVar1 + local_44;
      puVar16[-1] = fVar3 * local_50 + fVar2 * local_60 + fVar1 * local_70 + local_40;
      *puVar16 = uVar4;
      puVar16 = puVar16 + 4;
      puVar13 = puVar13 + 4;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar5 = "StCollide";
    uVar8 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar10 + 8) = puVar5 + 2;
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  if ((int)uVar18 <= *(int *)((long)pvVar10 + 0x10)) {
    lVar12 = *(long *)((long)pvVar10 + 0x18);
    if ((ulong)(lVar12 + lVar15) <= *(ulong *)((long)pvVar10 + 0x20)) {
      *(long *)((long)pvVar10 + 0x18) = lVar12 + lVar15;
      goto LAB_100891cc4;
    }
  }
  lVar12 = FUN_1008137f0(pvVar10,uVar18);
LAB_100891cc4:
  local_7c = *(undefined4 *)(param_3 + 0x10);
  local_88 = lVar11;
  local_80 = iVar9;
  (**(code **)(*plVar7 + 0x98))(plVar7,&local_88,lVar12);
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar5 = "StExamine";
    uVar8 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar10 + 8) = puVar5 + 2;
  }
  if (0 < iVar9) {
    pfVar14 = (float *)(lVar12 + 0xc);
    do {
      if (*pfVar14 <= 0.0 && *pfVar14 != 0.0) {
        (**(code **)(*param_4 + 0x10))(param_4,param_1,param_2);
        break;
      }
      iVar9 = iVar9 + -1;
      pfVar14 = pfVar14 + 4;
    } while (0 < iVar9);
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar10 + 0x10) < (int)uVar18) ||
      (lVar12 + lVar15 != *(long *)((long)pvVar10 + 0x18))) ||
     (*(long *)((long)pvVar10 + 0x28) == lVar12)) {
    FUN_100813ba0(pvVar10,lVar12,uVar18);
  }
  else {
    *(long *)((long)pvVar10 + 0x18) = lVar12;
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar10 + 0x10) < (int)uVar18) ||
      (lVar15 + lVar11 != *(long *)((long)pvVar10 + 0x18))) ||
     (*(long *)((long)pvVar10 + 0x28) == lVar11)) {
    FUN_100813ba0(pvVar10,lVar11,uVar18);
  }
  else {
    *(long *)((long)pvVar10 + 0x18) = lVar11;
  }
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar5 = "lt";
    uVar8 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)((long)pvVar10 + 8) = puVar5 + 2;
  }
  return;
}

