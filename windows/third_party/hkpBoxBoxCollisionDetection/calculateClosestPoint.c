// hkpBoxBoxCollisionDetection::calculateClosestPoint(hkContactPoint&) const  Windows 0x711b80

undefined1 * __thiscall FUN_00711b80(int param_1,undefined1 *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  uint local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  int local_58;
  undefined1 local_50 [76];
  
  *param_2 = 0;
  FUN_0070ebb0();
  local_c4 = (uint)(ushort)local_c4;
  FUN_00699480();
  iVar2 = FUN_0070f250(param_1 + 0x80);
  if (iVar2 == 0) {
    iVar2 = FUN_00710e40(local_50,&local_c4,&local_90);
    if (iVar2 == 2) {
      *param_2 = 1;
      if (local_58 < 3) {
        pfVar3 = *(float **)(param_1 + 0x18);
        local_c0 = local_80 * *pfVar3 + local_7c * pfVar3[4] + local_78 * pfVar3[8] + pfVar3[0xc];
        local_bc = pfVar3[9] * local_78 + pfVar3[1] * local_80 + pfVar3[5] * local_7c + pfVar3[0xd];
        local_b8 = local_80 * pfVar3[2] + pfVar3[6] * local_7c + pfVar3[10] * local_78 + pfVar3[0xe]
        ;
        pfVar3 = (float *)((local_c4 & 0xff) * 0x10 + *(int *)(param_1 + 0x14));
        local_60 = -local_60;
        local_b0 = local_60 * *pfVar3;
        local_ac = pfVar3[1] * local_60;
        local_60 = local_60 * pfVar3[2];
      }
      else {
        pfVar3 = *(float **)(param_1 + 0x14);
        if (local_58 < 7) {
          local_c0 = local_8c * pfVar3[4] + local_90 * *pfVar3 + local_88 * pfVar3[8] + pfVar3[0xc];
          local_bc = pfVar3[9] * local_88 + pfVar3[1] * local_90 + pfVar3[5] * local_8c +
                     pfVar3[0xd];
          local_b8 = local_88 * pfVar3[10] + pfVar3[6] * local_8c + pfVar3[2] * local_90 +
                     pfVar3[0xe];
          pfVar3 = (float *)(((local_c4 & 0xff) - 4) * 0x10 + *(int *)(param_1 + 0x18));
          local_60 = -local_60;
          local_b0 = local_60 * *pfVar3;
          local_ac = pfVar3[1] * local_60;
          local_60 = local_60 * pfVar3[2];
        }
        else {
          local_c0 = local_90 * *pfVar3 + local_8c * pfVar3[4] + local_88 * pfVar3[8] + pfVar3[0xc];
          local_bc = pfVar3[9] * local_88 + pfVar3[1] * local_90 + pfVar3[5] * local_8c +
                     pfVar3[0xd];
          local_b8 = local_90 * pfVar3[2] + pfVar3[6] * local_8c + pfVar3[10] * local_88 +
                     pfVar3[0xe];
          local_b0 = local_70 * *pfVar3 + local_6c * pfVar3[4] + local_68 * pfVar3[8];
          local_ac = pfVar3[9] * local_68 + pfVar3[1] * local_70 + pfVar3[5] * local_6c;
          local_60 = local_70 * pfVar3[2] + pfVar3[6] * local_6c + pfVar3[10] * local_68;
        }
      }
      local_b4 = 0.0;
      if (2 < (byte)local_c4) {
        fVar1 = -local_5c;
        local_c0 = local_c0 + fVar1 * local_b0;
        local_bc = local_ac * fVar1 + local_bc;
        local_b8 = local_60 * fVar1 + local_b8;
        local_b4 = fVar1 * local_5c + 0.0;
      }
      param_3[4] = local_b0;
      param_3[5] = local_ac;
      param_3[6] = local_60;
      param_3[7] = local_5c;
      *param_3 = local_c0;
      param_3[1] = local_bc;
      param_3[2] = local_b8;
      param_3[3] = local_b4;
      param_3[7] = local_5c;
      return param_2;
    }
    *param_2 = 0;
  }
  return param_2;
}

