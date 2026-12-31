// FUN_0068f160  Windows 0x68f160

void FUN_0068f160(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  char local_dd;
  float local_dc;
  float local_d8;
  int *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtmultiRay-cnvx-getPen";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  local_d4 = (int *)*param_2;
  FUN_006450c0(param_2[2],param_1[2]);
  iVar10 = *(int *)(iVar5 + 0x14);
  pfVar8 = *(float **)(iVar5 + 0x10);
  local_50 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  local_4c = 0xffffffff;
  local_20 = 0;
  local_40 = 0xffffffff;
  if (iVar10 != 0) {
    pfVar9 = pfVar8 + 6;
    do {
      iVar10 = iVar10 + -1;
      if ((char)param_4[1] != '\0') break;
      fVar1 = *pfVar8;
      fVar2 = pfVar9[-5];
      fVar3 = pfVar9[-4];
      local_90 = fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0 + local_a0;
      local_8c = local_9c + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_88 = local_98 + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_84 = 0;
      local_d8 = pfVar9[-2];
      local_dc = pfVar9[-1];
      fVar1 = *pfVar9;
      local_80 = local_dc * local_c0 + local_d8 * local_d0 + fVar1 * local_b0 + local_a0;
      local_7c = local_ac * fVar1 + local_cc * local_d8 + local_bc * local_dc + local_9c;
      local_78 = local_b8 * local_dc + local_c8 * local_d8 + local_a8 * fVar1 + local_98;
      local_74 = 0;
      (**(code **)(*local_d4 + 0x20))(&local_dd,&local_90,local_60);
      if (local_dd != '\0') {
        (**(code **)(*param_4 + 4))(param_1,param_2);
      }
      pfVar8 = pfVar8 + 8;
      pfVar9 = pfVar9 + 8;
    } while (iVar10 != 0);
  }
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return;
}

