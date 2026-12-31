// FUN_0077b600  Windows 0x77b600

void __thiscall FUN_0077b600(int param_1,undefined1 *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  undefined4 unaff_EDI;
  undefined1 local_51;
  int *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_20;
  undefined4 local_1c;
  
  local_50 = (int *)*param_3;
  if (local_50 != (int *)0x0) {
    if (*(int *)(param_1 + 8) != 0) {
      pcVar6 = (char *)(**(code **)(**(int **)(param_1 + 8) + 4))
                                 (&local_51,*(undefined4 *)(param_1 + 4),param_3);
      if (*pcVar6 == '\0') goto LAB_0077b776;
    }
    pfVar4 = (float *)param_3[2];
    pfVar5 = *(float **)(param_1 + 4);
    fVar1 = *pfVar5 - pfVar4[0xc];
    fVar2 = pfVar5[1] - pfVar4[0xd];
    fVar3 = pfVar5[2] - pfVar4[0xe];
    fStack_40 = fVar1 * *pfVar4 + fVar2 * pfVar4[1] + fVar3 * pfVar4[2];
    fStack_3c = pfVar4[6] * fVar3 + fVar1 * pfVar4[4] + pfVar4[5] * fVar2;
    fStack_38 = pfVar4[9] * fVar2 + pfVar4[8] * fVar1 + pfVar4[10] * fVar3;
    uStack_34 = 0;
    local_44 = pfVar5[4] - pfVar4[0xc];
    local_48 = pfVar5[5] - pfVar4[0xd];
    local_4c = pfVar5[6] - pfVar4[0xe];
    fStack_30 = local_44 * *pfVar4 + local_48 * pfVar4[1] + local_4c * pfVar4[2];
    fStack_2c = pfVar4[6] * local_4c + local_44 * pfVar4[4] + pfVar4[5] * local_48;
    fStack_28 = pfVar4[9] * local_48 + pfVar4[8] * local_44 + pfVar4[10] * local_4c;
    uStack_24 = 0;
    local_20 = pfVar5[9];
    local_1c = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x14) == 0) {
      (**(code **)(*local_50 + 0x20))(&local_51,&fStack_40,*(undefined4 *)(param_1 + 0x10));
      if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
        *(int **)(*(int *)(param_1 + 0x10) + 0x50) = param_3;
        pfVar5 = *(float **)(param_1 + 0x10);
        fVar1 = *pfVar5;
        *param_2 = 1;
        fVar2 = pfVar5[1];
        fVar3 = pfVar5[2];
        *pfVar5 = fVar3 * pfVar4[8] + fVar2 * pfVar4[4] + fVar1 * *pfVar4;
        pfVar5[1] = pfVar4[9] * fVar3 + pfVar4[1] * fVar1 + pfVar4[5] * fVar2;
        pfVar5[2] = fVar2 * pfVar4[6] + pfVar4[2] * fVar1 + pfVar4[10] * fVar3;
        pfVar5[3] = 0.0;
        return;
      }
    }
    else {
      (**(code **)(*local_50 + 0x24))(&fStack_40,param_3,*(int *)(param_1 + 0x14));
    }
  }
LAB_0077b776:
  *param_2 = 0;
  return;
}

