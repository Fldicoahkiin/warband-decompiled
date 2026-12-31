// FUN_0077e4d0  Windows 0x77e4d0

float10 __thiscall FUN_0077e4d0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  undefined4 unaff_EDI;
  undefined1 uStack_81;
  int *piStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float local_74 [4];
  float *local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  
  pfVar11 = (float *)(*(char *)(param_2 + 5) + param_2);
  local_74[0] = *pfVar11;
  if (local_74[0] != 0.0) {
    local_64 = pfVar11;
    pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 4))
                               ((int)&uStack_78 + 3,*(undefined4 *)(param_1 + 0xc),pfVar11);
    if (*pcVar7 != '\0') {
      pfVar2 = (float *)pfVar11[2];
      pfVar3 = *(float **)(param_1 + 0xc);
      pfVar1 = (float *)(param_1 + 0x20);
      fVar4 = *pfVar3 - pfVar2[0xc];
      fVar5 = pfVar3[1] - pfVar2[0xd];
      fVar6 = pfVar3[2] - pfVar2[0xe];
      *pfVar1 = fVar4 * *pfVar2 + fVar5 * pfVar2[1] + fVar6 * pfVar2[2];
      *(float *)(param_1 + 0x24) = pfVar2[6] * fVar6 + fVar4 * pfVar2[4] + pfVar2[5] * fVar5;
      *(float *)(param_1 + 0x28) = pfVar2[9] * fVar5 + pfVar2[8] * fVar4 + pfVar2[10] * fVar6;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      iVar10 = *(int *)(param_1 + 0xc);
      local_74[0] = *(float *)(iVar10 + 0x10) - pfVar2[0xc];
      uStack_78 = *(float *)(iVar10 + 0x14) - pfVar2[0xd];
      fStack_7c = *(float *)(iVar10 + 0x18) - pfVar2[0xe];
      *(float *)(param_1 + 0x30) =
           local_74[0] * *pfVar2 + uStack_78 * pfVar2[1] + fStack_7c * pfVar2[2];
      *(float *)(param_1 + 0x34) =
           pfVar2[6] * fStack_7c + local_74[0] * pfVar2[4] + pfVar2[5] * uStack_78;
      uStack_58 = 0xffffffff;
      uStack_4c = 0xffffffff;
      uStack_2c = 0;
      *(float *)(param_1 + 0x38) =
           pfVar2[9] * uStack_78 + pfVar2[8] * local_74[0] + pfVar2[10] * fStack_7c;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      uStack_5c = 0x3f800000;
      if (*(int *)(param_1 + 0x50) == 0) {
        (**(code **)(*piStack_80 + 0x20))(&uStack_81,pfVar1,local_74 + 2);
        fVar5 = local_74[0];
        fVar4 = uStack_78;
        if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
          iVar10 = *(int *)(param_1 + 8);
          iVar13 = *(int *)(iVar10 + 0x38);
          iVar12 = *(int *)(param_1 + 0x10);
          if (iVar13 < *(int *)(iVar10 + 0x34)) {
            iVar12 = *(int *)(param_1 + 0x14);
            *(int *)(iVar10 + 0x38) = iVar13 + 1;
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x60;
          }
          else {
            if (1 < iVar13) {
              iVar13 = iVar13 + -1;
              iVar10 = iVar12;
              do {
                if (*(float *)(iVar12 + 0x10) < *(float *)(iVar10 + 0x70)) {
                  iVar12 = iVar10 + 0x60;
                }
                iVar13 = iVar13 + -1;
                iVar10 = iVar10 + 0x60;
              } while (iVar13 != 0);
            }
            if (*(float *)(iVar12 + 0x10) <= local_74[3]) goto LAB_0077e79e;
          }
          if (iVar12 != 0) {
            puVar9 = &uStack_78;
            iVar10 = 6;
            puVar8 = (undefined4 *)(iVar12 + 8);
            uStack_78 = local_74[1] * pfVar2[8] + local_74[0] * pfVar2[4] + *pfVar2 * uStack_78;
            local_74[0] = pfVar2[9] * local_74[1] + local_74[0] * pfVar2[5] + fVar4 * pfVar2[1];
            iVar13 = (int)puVar9 - iVar12;
            local_74[1] = pfVar2[6] * fVar5 + pfVar2[2] * fVar4 + pfVar2[10] * local_74[1];
            local_74[2] = 0.0;
            do {
              puVar8[-2] = *puVar9;
              puVar8[-1] = puVar9[1];
              *puVar8 = *(undefined4 *)(iVar13 + (int)puVar8);
              puVar8[1] = *(undefined4 *)(((int)local_74 - iVar12) + (int)puVar8);
              iVar10 = iVar10 + -1;
              puVar9 = puVar9 + 4;
              puVar8 = puVar8 + 4;
            } while (0 < iVar10);
            *(float *)(iVar12 + 0x50) = fStack_7c;
          }
        }
      }
      else {
        (**(code **)(*piStack_80 + 0x24))(pfVar1,pfVar11,*(int *)(param_1 + 0x50));
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) =
             *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x14);
      }
    }
  }
LAB_0077e79e:
  iVar10 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar10 + 0x34) == 1) && (*(int *)(iVar10 + 0x38) == 1)) {
    return (float10)*(float *)(*(int *)(iVar10 + 0x30) + 0x10);
  }
  return (float10)1;
}

