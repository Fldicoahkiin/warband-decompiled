// FUN_00674ca0  Windows 0x674ca0

void __thiscall FUN_00674ca0(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "TtrcConvexVert";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  iVar9 = *(int *)(param_1 + 0x54) + -1;
  fVar1 = param_4[4];
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  if (-1 < iVar9) {
    fVar2 = -1.0;
    pfVar7 = (float *)(iVar9 * 0x10 + *(int *)(param_1 + 0x50));
    do {
      fVar4 = param_3[2] * pfVar7[2] + *param_3 * *pfVar7 + pfVar7[1] * param_3[1] + pfVar7[3];
      fVar5 = param_3[6] * pfVar7[2] + pfVar7[1] * param_3[5] + param_3[4] * *pfVar7 + pfVar7[3];
      if (fVar4 < 0.0) {
        if (0.0 <= fVar5) {
          fVar4 = fVar4 / (fVar4 - fVar5);
          if (fVar1 < fVar4) goto LAB_00674ddd;
          goto LAB_00674ddf;
        }
      }
      else {
        if (0.0 <= fVar5) {
          pvVar6 = TlsGetValue(DAT_02dad244);
          puVar8 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar8) goto LAB_00674e92;
          *puVar8 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00674e85;
        }
        fVar4 = fVar4 / (fVar4 - fVar5);
        if (fVar4 < fVar2) {
LAB_00674ddd:
          fVar4 = fVar1;
        }
        else {
          local_20 = *pfVar7;
          local_1c = pfVar7[1];
          local_18 = pfVar7[2];
          local_14 = pfVar7[3];
          fVar2 = fVar4;
          fVar4 = fVar1;
        }
LAB_00674ddf:
        fVar1 = fVar4;
        if (fVar4 < fVar2) {
          pvVar6 = TlsGetValue(DAT_02dad244);
          puVar8 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar8) goto LAB_00674e92;
          *puVar8 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00674e85;
        }
      }
      iVar9 = iVar9 + -1;
      pfVar7 = pfVar7 + -4;
    } while (-1 < iVar9);
    if (0.0 <= fVar2) {
      *param_4 = local_20;
      param_4[1] = local_1c;
      param_4[2] = local_18;
      param_4[3] = local_14;
      param_4[4] = fVar2;
      param_4[(int)param_4[0x10] + 8] = -NAN;
      pvVar6 = TlsGetValue(DAT_02dad244);
      puVar8 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar8 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        puVar8[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
      }
      *param_2 = 1;
      return;
    }
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    local_24 = (undefined4)uVar3;
LAB_00674e85:
    puVar8[1] = local_24;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
LAB_00674e92:
  *param_2 = 0;
  return;
}

