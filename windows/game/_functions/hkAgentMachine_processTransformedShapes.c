// _hkAgentMachine_processTransformedShapes  Windows 0x719070

int * FUN_00719070(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  int local_58;
  int local_54;
  
  local_58 = *param_1;
  if (*(int *)(local_58 + 0xc) == 0xf) {
    pfVar16 = (float *)(param_3 + 0x58);
    do {
      pfVar13 = (float *)param_1[2];
      fVar1 = *pfVar13;
      fVar2 = pfVar13[1];
      local_54 = 3;
      fVar3 = pfVar13[2];
      fVar4 = pfVar13[4];
      fVar5 = pfVar13[5];
      fVar6 = pfVar13[6];
      fVar7 = pfVar13[8];
      fVar8 = pfVar13[9];
      fVar9 = pfVar13[10];
      pfVar14 = (float *)(local_58 + 0x68);
      pfVar15 = pfVar16 + -7;
      while( true ) {
        fVar10 = pfVar14[-2];
        fVar11 = pfVar14[-1];
        fVar12 = *pfVar14;
        pfVar15[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
        pfVar15[-2] = fVar8 * fVar12 + fVar2 * fVar10 + fVar5 * fVar11;
        *(float *)((param_3 - (local_58 + 0x30)) + 0x10 + (int)(pfVar14 + -4)) =
             fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
        local_54 = local_54 + -1;
        *pfVar15 = 0.0;
        if (local_54 < 0) break;
        pfVar14 = pfVar14 + -4;
        pfVar15 = pfVar15 + -4;
      }
      pfVar16[-10] = pfVar16[-10] + pfVar13[0xc];
      pfVar16[-9] = pfVar13[0xd] + pfVar16[-9];
      pfVar16[-8] = pfVar13[0xe] + pfVar16[-8];
      pfVar16[-7] = pfVar13[0xf] + pfVar16[-7];
      pfVar16[-6] = pfVar13[0x10];
      pfVar16[-5] = pfVar13[0x11];
      pfVar16[-4] = pfVar13[0x12];
      pfVar16[-3] = pfVar13[0x13];
      pfVar16[-2] = pfVar13[0x14];
      pfVar16[-1] = pfVar13[0x15];
      *pfVar16 = pfVar13[0x16];
      pfVar16[1] = pfVar13[0x17];
      FUN_006533f0(pfVar13 + 0x18,local_58 + 0x20);
      FUN_006533f0(pfVar13 + 0x1c,local_58 + 0x20);
      fVar1 = pfVar13[0x20] - *(float *)(local_58 + 0x60);
      fVar2 = pfVar13[0x21] - *(float *)(local_58 + 100);
      fVar3 = pfVar13[0x22] - *(float *)(local_58 + 0x68);
      pfVar16[10] = fVar2 * *(float *)(local_58 + 0x34) + fVar1 * *(float *)(local_58 + 0x30) +
                    fVar3 * *(float *)(local_58 + 0x38);
      pfVar16[0xb] = *(float *)(local_58 + 0x48) * fVar3 +
                     *(float *)(local_58 + 0x40) * fVar1 + *(float *)(local_58 + 0x44) * fVar2;
      pfVar16[0xc] = fVar3 * *(float *)(local_58 + 0x58) +
                     *(float *)(local_58 + 0x54) * fVar2 + *(float *)(local_58 + 0x50) * fVar1;
      pfVar16[0xd] = 0.0;
      pfVar16[0xe] = pfVar13[0x24];
      pfVar16[0xf] = pfVar13[0x25];
      pfVar16[0x10] = pfVar13[0x26];
      pfVar16[0x11] = pfVar13[0x27];
      pfVar16[0x12] = pfVar13[0x28];
      if (param_2 != (int *)0x0) {
        param_2[3] = (int)param_1;
        param_2[2] = param_3;
      }
      param_3 = param_3 + 0xb0;
      *param_2 = *(int *)(local_58 + 0x14);
      param_2[1] = 0;
      param_1 = param_2;
      local_58 = *param_2;
      pfVar16 = pfVar16 + 0x2c;
      *param_5 = 8;
      param_2 = param_2 + 4;
    } while (*(int *)(local_58 + 0xc) == 0xf);
  }
  return param_1;
}

