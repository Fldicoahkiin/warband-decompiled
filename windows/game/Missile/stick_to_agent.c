// Missile::stick_to_agent(int const&, int const&, rglVec3 const&)  Windows 0x4e41b0

void __thiscall FUN_004e41b0(void *param_1,uint *param_2,int *param_3,float *param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined8 local_e0;
  float local_d8;
  undefined4 local_d4;
  float local_d0 [4];
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80 [16];
  undefined1 local_40 [64];
  
  *(undefined4 *)((int)param_1 + 0x1c) = 3;
  *(uint *)((int)param_1 + 0x24) = *param_2;
  *(int *)((int)param_1 + 0x28) = *param_3;
  iVar3 = (*param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_2 >> 4) * 4);
  piVar2 = *(int **)(*(int *)(iVar3 + 0x868) + 0x2d4);
  if ((char)piVar2[0x18] == '\0') {
    if (piVar2[0x1e] == 0) {
      FUN_0044e540(piVar2);
    }
    else {
      FUN_0044dc40();
    }
  }
  FUN_00417920(local_80,*param_3 * 0x21c + 0x84 + piVar2[1]);
  FUN_00410c90(local_80);
  iVar6 = *(int *)((int)param_1 + 0x2040);
  if (-1 < iVar6) {
    iVar7 = iVar6 * 0xc38;
    if (*(char *)(iVar7 + 0xbd0 + DAT_008b8554) != '\n') {
      iVar6 = *(int *)((int)param_1 + 0x2048);
    }
    if (-1 < iVar6) {
      uVar4 = *(uint *)(iVar7 + DAT_008b8554 + 0xbd8) & 0xff000;
      if ((((uVar4 == 0x10000) || (uVar4 == 0x80000)) || (uVar4 == 0x70000)) ||
         ((*(uint *)(iVar6 * 0xc38 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x10000)) {
        *(undefined4 *)((int)param_1 + 0x1c) = 1;
        FUN_004e3890();
        return;
      }
      FUN_004e3280(param_1,(float *)&local_e0);
      FUN_0040f340((float *)&local_e0);
      local_c0 = (float)local_e0;
      local_b4 = local_d4;
      local_bc = local_e0._4_4_;
      local_b8 = local_d8;
      FUN_0040f340(&local_c0);
      local_e0 = 0.0;
      local_d8 = 1.0;
      local_b0 = 0;
      local_a8 = 0x3f800000;
      local_ac = 0;
      local_a4 = local_d4;
      FUN_00410c90(local_d0);
      local_a0 = *param_4;
      local_9c = param_4[1];
      local_98 = param_4[2];
      local_94 = param_4[3];
      fVar9 = (float10)FUN_004e2bb0();
      fVar1 = (float)(fVar9 * (float10)0.07999999821186066);
      if (fVar1 <= 0.08) {
        fVar1 = 0.08;
      }
      if (*(int *)(iVar3 + 0x28) == 1) {
        fVar1 = fVar1 * 1.5;
      }
      local_e0 = (double)fVar1;
      fVar9 = (float10)FUN_004e2bb0();
      local_e0 = (double)CONCAT44(local_e0._4_4_,(float)((float10)local_e0 - fVar9));
      FUN_004e3280(param_1,&local_90);
      FUN_0040f340(&local_90);
      local_d8 = (float)local_e0;
      local_90 = (float)local_e0 * local_90;
      local_8c = local_8c * (float)local_e0;
      local_e0 = (double)CONCAT44(local_8c,local_90);
      local_d8 = local_d8 * local_88;
      local_a0 = local_90 + local_a0;
      local_9c = local_9c + local_8c;
      local_98 = local_98 + local_d8;
      puVar5 = (undefined4 *)FUN_004322b0(local_40,local_d0);
      puVar8 = (undefined4 *)((int)param_1 + 0x2c);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_004e3890();
    }
  }
  return;
}

