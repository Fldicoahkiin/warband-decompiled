// FUN_1008c4910  macOS 0x1008c4910

undefined4 FUN_1008c4910(long param_1,long param_2,int param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar11 = (long)*(char *)(param_2 + 5);
  plVar5 = *(long **)(param_2 + lVar11);
  lVar12 = (long)(*(int *)(param_1 + 0x20) * param_3) + *(long *)(param_1 + 0x18);
  if (plVar5 != (long *)0x0) {
    lVar1 = param_2 + lVar11;
    lVar6 = *(long *)(param_1 + 8);
    lVar10 = (long)param_3 * 0x30;
    cVar9 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                      (*(long **)(param_1 + 0x10),lVar6 + lVar10,lVar1);
    if (cVar9 != '\0') {
      pfVar7 = *(float **)(lVar11 + 0x10 + param_2);
      pfVar8 = *(float **)(param_1 + 8);
      fVar16 = *pfVar8 - pfVar7[0xc];
      fVar13 = pfVar8[1] - pfVar7[0xd];
      fVar14 = pfVar8[2] - pfVar7[0xe];
      fVar2 = pfVar7[4];
      fVar3 = pfVar7[5];
      fVar4 = pfVar7[6];
      fVar15 = fVar14 * pfVar7[10] + fVar13 * pfVar7[9] + fVar16 * pfVar7[8];
      *(float *)(param_1 + 0x30) = pfVar7[2] * fVar14 + pfVar7[1] * fVar13 + *pfVar7 * fVar16;
      *(float *)(param_1 + 0x34) = fVar4 * fVar14 + fVar3 * fVar13 + fVar2 * fVar16;
      *(float *)(param_1 + 0x38) = fVar15;
      *(float *)(param_1 + 0x3c) = fVar15;
      fVar16 = *(float *)(lVar6 + 0x10 + lVar10) - pfVar7[0xc];
      fVar13 = *(float *)(lVar6 + 0x14 + lVar10) - pfVar7[0xd];
      fVar14 = *(float *)(lVar6 + 0x18 + lVar10) - pfVar7[0xe];
      fVar2 = pfVar7[4];
      fVar3 = pfVar7[5];
      fVar4 = pfVar7[6];
      fVar15 = fVar14 * pfVar7[10] + fVar13 * pfVar7[9] + fVar16 * pfVar7[8];
      *(float *)(param_1 + 0x40) = pfVar7[2] * fVar14 + pfVar7[1] * fVar13 + *pfVar7 * fVar16;
      *(float *)(param_1 + 0x44) = fVar4 * fVar14 + fVar3 * fVar13 + fVar2 * fVar16;
      *(float *)(param_1 + 0x48) = fVar15;
      *(float *)(param_1 + 0x4c) = fVar15;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar6 + 0x24 + lVar10);
      *(long *)(param_1 + 0x60) = lVar1;
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar6 + 0x28 + lVar10);
      (**(code **)(*plVar5 + 0x40))(plVar5,param_1 + 0x30,lVar1,lVar12);
    }
  }
  return *(undefined4 *)(lVar12 + 8);
}

