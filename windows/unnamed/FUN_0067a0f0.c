// FUN_0067a0f0  Windows 0x67a0f0

/* WARNING: Removing unreachable block (ram,0x0067a252) */
/* WARNING: Removing unreachable block (ram,0x0067a2d2) */
/* WARNING: Removing unreachable block (ram,0x0067a29a) */

void __thiscall FUN_0067a0f0(int *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  float fVar5;
  undefined4 unaff_ESI;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_9c;
  undefined1 local_91;
  float local_90;
  float local_8c;
  float *local_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_64;
  float local_60;
  float local_58;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float fStack_20;
  float fStack_18;
  
  local_88 = (float *)*param_2;
  local_44 = param_2[1] + -1;
  if (-1 < local_44) {
    pfVar6 = (float *)(param_3 + 8);
    do {
      pfVar6[-2] = 0.0;
      pfVar6[-1] = 1.0;
      *pfVar6 = 0.0;
      pfVar6[1] = 3.40282e+38;
      local_40 = *local_88 * (float)param_1[0xc];
      local_30 = DAT_008673a0;
      local_28 = DAT_008673a8;
      local_2c = DAT_008673a4;
      local_3c = (float)param_1[0xd] * local_88[1];
      local_24 = DAT_008673ac;
      local_38 = (float)param_1[0xe] * local_88[2];
      local_60 = (float)param_1[0xc] * (*local_88 + (float)param_1[0x10]) + DAT_008673a0;
      local_58 = DAT_008673a8 + (float)param_1[0xe] * ((float)param_1[0x12] + local_88[2]);
      fVar5 = (float)((uint)local_60 >> 6 & 0xffff);
      uVar4 = (uint)local_58 >> 6 & 0xffff;
      if (((int)fVar5 < param_1[4] + -1) && ((int)uVar4 < param_1[5] + -1)) {
        local_8c = local_40 - (float)(int)fVar5;
        local_64 = (float)uVar4;
        local_90 = local_38 - local_64;
        (**(code **)(*param_1 + 0x38))(&local_91);
        fVar7 = (float10)(**(code **)(*param_1 + 0x34))((int)fVar5 + 1,fStack_9c);
        fVar2 = (float)fVar7;
        local_90 = fStack_b0;
        fVar7 = (float10)(**(code **)(*param_1 + 0x34))(fVar5,(int)fStack_a4 + 1);
        fVar8 = (float)fVar7;
        if (fStack_a4 + fVar5 <= 1.0) {
          fVar7 = (float10)(**(code **)(*param_1 + 0x34))(fVar5,fVar2);
          fVar1 = (float)fVar7;
          fVar3 = fStack_9c - fVar1;
          fVar2 = fVar2 - fVar1;
          fStack_a4 = fVar3 * local_8c + fVar2 * local_90 + fVar1;
        }
        else {
          fVar7 = (float10)(**(code **)(*param_1 + 0x34))(unaff_EBX,unaff_ESI);
          fVar3 = (float)fVar7 - fVar2;
          fVar2 = (float)fVar7 - fStack_9c;
          fStack_a4 = fVar2 * local_90 + fStack_9c + fVar3 * (local_8c - 1.0);
        }
        pfVar6[-2] = -fVar3;
        *pfVar6 = -fVar2;
        pfVar6[-2] = (float)param_1[0xc] * pfVar6[-2];
        pfVar6[-1] = (float)param_1[0xd] * pfVar6[-1];
        *pfVar6 = (float)param_1[0xe] * *pfVar6;
        pfVar6[1] = (float)param_1[0xf] * pfVar6[1];
        if (pfVar6[-1] * pfVar6[-1] + pfVar6[-2] * pfVar6[-2] + *pfVar6 * *pfVar6 == 0.0) {
          fStack_ac = 0.0;
        }
        else {
          fVar7 = (float10)FUN_00623ff0(fVar8);
          fStack_ac = 1.0 / (float)fVar7;
        }
        fVar2 = pfVar6[-2];
        pfVar6[-2] = fStack_ac * fVar2;
        fStack_9c = fStack_ac * pfVar6[-1];
        pfVar6[-1] = fStack_9c;
        fVar8 = *pfVar6;
        *pfVar6 = fStack_ac * fVar8;
        pfVar6[1] = fStack_ac * pfVar6[1];
        if ((char)param_1[7] == '\0') {
          fVar5 = (local_3c - fStack_a4) * (float)param_1[9] - local_88[3];
        }
        else {
          fStack_20 = (float)iStack_84;
          fStack_18 = local_64;
          fStack_80 = (local_40 - fStack_20) * (float)param_1[8];
          fStack_7c = (float)param_1[9] * (local_3c - fVar5);
          fStack_78 = (float)param_1[10] * (local_38 - local_64);
          fVar5 = (fStack_ac * fVar8 * fStack_78 +
                  fStack_9c * fStack_7c + fStack_ac * fVar2 * fStack_80) - local_88[3];
        }
        pfVar6[1] = fVar5;
      }
      local_88 = local_88 + 4;
      pfVar6 = pfVar6 + 4;
      local_44 = local_44 + -1;
    } while (-1 < local_44);
  }
  return;
}

