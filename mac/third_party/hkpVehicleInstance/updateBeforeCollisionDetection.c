// hkpVehicleInstance::updateBeforeCollisionDetection()  macOS 0x100028330

void FUN_100028330(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  void *pvVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar4 = "TtUpdateBeforeCD";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar13 + 8) = puVar4 + 2;
  }
  if ('\0' < *(char *)(*(long *)(param_1 + 0x38) + 0x20)) {
    lVar15 = *(long *)(param_1 + 0x30) + 0x170;
    iVar14 = 0;
    lVar16 = 0x50;
    lVar17 = 0;
    lVar18 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x98);
      FUN_1007faa50(lVar5 + 0x30 + lVar16,lVar15,
                    *(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x10 + lVar18);
      FUN_1007faba0(lVar5 + lVar16,lVar15,*(long *)(*(long *)(param_1 + 0x68) + 0x10) + lVar18);
      fVar19 = *(float *)(*(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x20 + lVar18) +
               *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + lVar17);
      pfVar1 = (float *)(lVar5 + lVar16);
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[2];
      fVar9 = pfVar1[3];
      pfVar2 = (float *)(lVar5 + 0x30 + lVar16);
      fVar10 = pfVar2[1];
      fVar11 = pfVar2[2];
      fVar12 = pfVar2[3];
      pfVar3 = (float *)(lVar5 + 0x10 + lVar16);
      *pfVar3 = fVar19 * *pfVar2 + *pfVar1;
      pfVar3[1] = fVar19 * fVar10 + fVar7;
      pfVar3[2] = fVar19 * fVar11 + fVar8;
      pfVar3[3] = fVar19 * fVar12 + fVar9;
      lVar16 = lVar16 + 0xe0;
      lVar18 = lVar18 + 0x30;
      lVar17 = lVar17 + 0x28;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(char *)(*(long *)(param_1 + 0x38) + 0x20));
  }
  (**(code **)(**(long **)(param_1 + 0x78) + 0x40))(*(long **)(param_1 + 0x78),param_1);
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar4 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar13 + 8) = puVar4 + 2;
  }
  return;
}

