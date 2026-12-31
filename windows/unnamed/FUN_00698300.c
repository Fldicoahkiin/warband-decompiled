// FUN_00698300  Windows 0x698300

void __thiscall FUN_00698300(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined2 uVar14;
  LPVOID pvVar15;
  float10 fVar16;
  
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar15 + 4) = puVar3 + 3;
  }
  iVar4 = *param_2;
  iVar5 = param_2[2];
  iVar6 = param_3[2];
  fVar9 = *(float *)(iVar5 + 0x30) - *(float *)(iVar6 + 0x30);
  fVar10 = *(float *)(iVar5 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar11 = *(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar5 + 0x3c);
  fVar2 = *(float *)(iVar6 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(*param_3 + 0x10) + *(float *)(param_4 + 4);
  if (fVar13 * fVar13 <= fVar12) {
    if (*(short *)(param_1 + 0xc) != -1) {
      (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(short *)(param_1 + 0xc),param_5[1]);
      *(undefined2 *)(param_1 + 0xc) = 0xffff;
    }
  }
  else {
    pfVar7 = (float *)*param_5;
    if (fVar12 <= 0.0) {
      iVar5 = *param_3;
      pfVar7[4] = DAT_02dad200;
      pfVar7[5] = DAT_02dad204;
      pfVar7[6] = DAT_02dad208;
      pfVar7[7] = DAT_02dad20c;
      fVar1 = -(*(float *)(iVar4 + 0x10) + *(float *)(iVar5 + 0x10));
    }
    else {
      fVar16 = (float10)FUN_00623ff0();
      iVar4 = *param_2;
      fVar13 = 1.0 / (float)fVar16;
      pfVar7[4] = fVar13 * fVar9;
      pfVar7[5] = fVar10 * fVar13;
      pfVar7[6] = fVar11 * fVar13;
      pfVar7[7] = (fVar1 - fVar2) * fVar13;
      fVar1 = fVar13 * fVar12 - (*(float *)(iVar4 + 0x10) + *(float *)(*param_3 + 0x10));
    }
    fVar2 = *(float *)(*param_3 + 0x10);
    *pfVar7 = *(float *)(iVar6 + 0x30) + fVar2 * pfVar7[4];
    pfVar7[1] = pfVar7[5] * fVar2 + *(float *)(iVar6 + 0x34);
    pfVar7[2] = pfVar7[6] * fVar2 + *(float *)(iVar6 + 0x38);
    pfVar7[3] = fVar2 * pfVar7[7] + *(float *)(iVar6 + 0x3c);
    pfVar7[7] = fVar1;
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar14 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                         (param_2,param_3,param_4,param_5,0,pfVar7);
      *(undefined2 *)(param_1 + 0xc) = uVar14;
    }
    if (*(ushort *)(param_1 + 0xc) != 0xffff) {
      pfVar7[8] = (float)(uint)*(ushort *)(param_1 + 0xc);
      *param_5 = *param_5 + 0x30;
    }
  }
  pvVar15 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar15 + 4) = puVar3 + 3;
  }
  return;
}

