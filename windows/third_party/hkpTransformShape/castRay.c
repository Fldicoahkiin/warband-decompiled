// hkpTransformShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x677f20

char * __thiscall FUN_00677f20(int param_1,char *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_40 [5];
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtrcTransform";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  fVar1 = *param_3 - *(float *)(param_1 + 0x60);
  pfVar8 = param_3;
  pfVar9 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  fVar2 = param_3[1] - *(float *)(param_1 + 100);
  fVar3 = param_3[2] - *(float *)(param_1 + 0x68);
  pfVar8 = (float *)(param_1 + 0x30);
  local_40[0] = fVar2 * *(float *)(param_1 + 0x34) + fVar1 * *pfVar8 +
                fVar3 * *(float *)(param_1 + 0x38);
  local_40[1] = *(float *)(param_1 + 0x48) * fVar3 +
                *(float *)(param_1 + 0x40) * fVar1 + *(float *)(param_1 + 0x44) * fVar2;
  local_40[2] = fVar3 * *(float *)(param_1 + 0x58) +
                *(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x50) * fVar1;
  local_40[3] = 0.0;
  local_58 = param_3[4] - *(float *)(param_1 + 0x60);
  local_54 = param_3[5] - *(float *)(param_1 + 100);
  local_5c = param_3[6] - *(float *)(param_1 + 0x68);
  local_40[4] = local_54 * *(float *)(param_1 + 0x34) + local_58 * *pfVar8 +
                local_5c * *(float *)(param_1 + 0x38);
  local_2c = *(float *)(param_1 + 0x48) * local_5c +
             *(float *)(param_1 + 0x44) * local_54 + *(float *)(param_1 + 0x40) * local_58;
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x58);
  param_4[0x10] = (float)((int)param_4[0x10] + 1);
  local_28 = fVar1 * local_58 + fVar2 * local_54 + fVar3 * local_5c;
  local_24 = 0;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(param_2,local_40,param_4);
  param_4[0x10] = (float)((int)param_4[0x10] + -1);
  if (*param_2 != '\0') {
    local_58 = param_4[1];
    local_5c = *param_4;
    local_54 = param_4[2];
    fStack_50 = param_4[3];
    FUN_00646270(pfVar8,&local_5c);
    param_4[(int)param_4[0x10] + 8] = 0.0;
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return param_2;
}

