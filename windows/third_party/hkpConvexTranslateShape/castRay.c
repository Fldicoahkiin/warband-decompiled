// hkpConvexTranslateShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x666ff0

char * __thiscall FUN_00666ff0(int param_1,char *param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "TtrcConvTransl";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  fVar1 = *param_3;
  fVar2 = *(float *)(param_1 + 0x20);
  pfVar7 = param_3;
  pfVar8 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_40[1] = param_3[1] - *(float *)(param_1 + 0x24);
  local_40[2] = param_3[2] - *(float *)(param_1 + 0x28);
  local_40[3] = param_3[3] - *(float *)(param_1 + 0x2c);
  local_30 = param_3[4] - *(float *)(param_1 + 0x20);
  local_2c = param_3[5] - *(float *)(param_1 + 0x24);
  local_28 = param_3[6] - *(float *)(param_1 + 0x28);
  local_24 = param_3[7] - *(float *)(param_1 + 0x2c);
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  local_40[0] = fVar1 - fVar2;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(param_2,local_40,param_4);
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (*param_2 != '\0') {
    *(undefined4 *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = 0;
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return param_2;
}

