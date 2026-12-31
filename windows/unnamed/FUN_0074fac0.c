// FUN_0074fac0  Windows 0x74fac0

void __thiscall
FUN_0074fac0(int *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  int local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_48 = 0;
  if (0 < *(int *)(param_1[7] + 0x9c)) {
    pfVar4 = (float *)(param_5 + 0x28);
    pfVar6 = (float *)(param_6 + 0x18);
    pfVar5 = (float *)(param_4 + 0x68);
    do {
      local_40 = *pfVar6 * *pfVar6 + pfVar6[-2] * pfVar6[-2] + pfVar6[-1] * pfVar6[-1];
      if (local_40 == 0.0) {
        local_40 = 0.0;
      }
      else {
        fVar7 = (float10)FUN_00623ff0();
        local_40 = 1.0 / (float)fVar7;
      }
      pfVar6[-2] = local_40 * pfVar6[-2];
      pfVar6[-1] = local_40 * pfVar6[-1];
      *pfVar6 = *pfVar6 * local_40;
      pfVar6[1] = local_40 * pfVar6[1];
      local_40 = pfVar6[4] * pfVar6[4] + pfVar6[2] * pfVar6[2] + pfVar6[3] * pfVar6[3];
      if (local_40 == 0.0) {
        local_40 = 0.0;
      }
      else {
        fVar7 = (float10)FUN_00623ff0();
        local_40 = 1.0 / (float)fVar7;
      }
      iVar3 = param_3[local_48];
      pfVar1 = pfVar5 + -0x1a;
      pfVar6[6] = (float)pfVar1;
      pfVar6[7] = (float)pfVar1;
      pfVar6[2] = local_40 * pfVar6[2];
      pfVar6[3] = pfVar6[3] * local_40;
      pfVar6[4] = pfVar6[4] * local_40;
      pfVar6[5] = local_40 * pfVar6[5];
      if (iVar3 == 0) {
        pfVar5[-0x18] = 0.0;
        *(undefined1 *)pfVar1 = 1;
        pfVar5[-0xb] = 0.0;
        pfVar5[-0xc] = 0.0;
        pfVar5[-0xd] = 0.0;
        pfVar5[-0xe] = 0.0;
        pfVar5[-0x13] = 0.0;
        pfVar5[-0x14] = 0.0;
        pfVar5[-0x15] = 0.0;
        pfVar5[-0x16] = 0.0;
        pfVar5[-0xf] = 0.0;
        pfVar5[-0x10] = 0.0;
        pfVar5[-0x11] = 0.0;
        pfVar5[-0x12] = 0.0;
        pfVar5[-7] = 0.0;
        pfVar5[-8] = 0.0;
        pfVar5[-9] = 0.0;
        pfVar5[-10] = 0.0;
        pfVar5[-6] = 0.0;
        pfVar5[-5] = 0.0;
        pfVar5[-4] = 0.0;
        pfVar5[-3] = 0.0;
        pfVar5[-2] = 0.0;
        pfVar5[-1] = 0.0;
        *pfVar5 = 0.0;
        pfVar5[1] = 0.0;
        pfVar5[2] = 0.0;
        pfVar5[3] = 0.0;
        pfVar5[4] = 0.0;
        pfVar5[5] = 0.0;
      }
      else if (*(char *)(iVar3 + 0xe8) == '\x05') {
        (**(code **)(*param_1 + 0x3c))(iVar3,pfVar1);
      }
      else if ((local_48 < 1) || (iVar3 != *param_3)) {
        local_40 = (float)(iVar3 + 0xe0);
        FUN_006d9f90(param_2,&local_40,1,0,pfVar1);
        local_38 = *(float *)(param_1[6] + 0x1ac);
        local_3c = *(float *)(param_1[7] + 0x88);
        if (local_38 * local_3c < *(float *)((int)local_40 + 0xcc)) {
          fVar2 = local_3c * (local_38 / *(float *)((int)local_40 + 0xcc));
          pfVar5[-0xe] = fVar2 * pfVar5[-0xe];
          pfVar5[-0xd] = pfVar5[-0xd] * fVar2;
          pfVar5[-0xc] = fVar2 * pfVar5[-0xc];
          pfVar5[-0xb] = fVar2 * pfVar5[-0xb];
        }
        local_24 = *(float *)((int)local_40 + 0x6c);
        local_30 = local_24 * (*(float *)((int)local_40 + 0x60) - *(float *)((int)local_40 + 0x50));
        local_2c = (*(float *)((int)local_40 + 100) - *(float *)((int)local_40 + 0x54)) * local_24;
        local_28 = (*(float *)((int)local_40 + 0x68) - *(float *)((int)local_40 + 0x58)) * local_24;
        local_24 = local_24 * (*(float *)((int)local_40 + 0x6c) - *(float *)((int)local_40 + 0x5c));
        local_34 = *(float *)((int)local_40 + 0x6c);
        local_20 = local_34 * *(float *)((int)local_40 + 0xa0);
        local_1c = *(float *)((int)local_40 + 0xa4) * local_34;
        local_18 = local_34 * *(float *)((int)local_40 + 0xa8);
        FUN_006d7de0(pfVar5 + -0x1a);
        fVar2 = pfVar5[-2];
        pfVar6[7] = (float)(pfVar4 + -10);
        pfVar4[-2] = local_1c * fVar2 + local_20 * pfVar5[-6] + local_18 * pfVar5[2];
        pfVar4[-1] = pfVar5[3] * local_18 + pfVar5[-5] * local_20 + pfVar5[-1] * local_1c;
        *pfVar4 = pfVar5[-4] * local_20 + *pfVar5 * local_1c + pfVar5[4] * local_18;
        pfVar4[1] = 0.0;
        pfVar4[-6] = local_30;
        pfVar4[-5] = local_2c;
        pfVar4[-4] = local_28;
        pfVar4[-3] = local_24;
      }
      else {
        pfVar6[6] = *(float *)(param_6 + 0x30);
        pfVar6[7] = *(float *)(param_6 + 0x34);
      }
      local_48 = local_48 + 1;
      pfVar6 = pfVar6 + 0x18;
      pfVar5 = pfVar5 + 0x20;
      pfVar4 = pfVar4 + 0x20;
    } while (local_48 < *(int *)(param_1[7] + 0x9c));
  }
  return;
}

