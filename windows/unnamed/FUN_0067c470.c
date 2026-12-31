// FUN_0067c470  Windows 0x67c470

int FUN_0067c470(float *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *in_EAX;
  LPVOID pvVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  int local_54;
  
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtrcMultiSpher";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  iVar11 = 0;
  local_54 = 0;
  if (0 < param_3) {
    pfVar12 = (float *)(param_2 + 8);
    param_4 = param_4 - (int)in_EAX;
    do {
      fVar3 = *param_1 - pfVar12[-2];
      fVar4 = param_1[1] - pfVar12[-1];
      fVar5 = param_1[2] - *pfVar12;
      fVar6 = (param_1[4] - pfVar12[-2]) - fVar3;
      fVar8 = (param_1[5] - pfVar12[-1]) - fVar4;
      fVar9 = (param_1[6] - *pfVar12) - fVar5;
      fVar7 = fVar9 * fVar5 + fVar6 * fVar3 + fVar8 * fVar4;
      fVar7 = fVar7 + fVar7;
      if (fVar7 < 0.0) {
        fVar6 = fVar6 * fVar6 + fVar8 * fVar8 + fVar9 * fVar9;
        fVar3 = fVar7 * fVar7 -
                fVar6 * 4.0 *
                ((fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) - pfVar12[1] * pfVar12[1]);
        if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
          fVar13 = (float10)FUN_00623ff0();
          fVar3 = (-fVar7 - (float)fVar13) * 0.5;
          if (((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) && (0.0 <= fVar3)) {
            local_54 = local_54 + 1;
            *(float *)(param_4 + -4 + (int)(in_EAX + 1)) = fVar3 / fVar6;
            *in_EAX = iVar11;
            in_EAX = in_EAX + 1;
          }
        }
      }
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + 4;
    } while (iVar11 < param_3);
  }
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return local_54;
}

