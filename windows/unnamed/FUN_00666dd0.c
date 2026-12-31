// FUN_00666dd0  Windows 0x666dd0

float * __thiscall FUN_00666dd0(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x30))(param_2);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))();
  iVar4 = 0;
  pfVar7 = param_2;
  if (3 < iVar2) {
    iVar3 = (iVar2 - 4U >> 2) + 1;
    iVar4 = iVar3 * 4;
    pfVar5 = pfVar1;
    pfVar6 = param_2;
    do {
      pfVar1 = pfVar5 + 0x10;
      pfVar7 = pfVar6 + 0x10;
      iVar3 = iVar3 + -1;
      *pfVar6 = *pfVar5 + *(float *)(param_1 + 0x20);
      pfVar6[1] = pfVar5[1] + *(float *)(param_1 + 0x24);
      pfVar6[2] = pfVar5[2] + *(float *)(param_1 + 0x28);
      pfVar6[3] = pfVar5[3] + *(float *)(param_1 + 0x2c);
      pfVar6[4] = pfVar5[4] + *(float *)(param_1 + 0x20);
      pfVar6[5] = pfVar5[5] + *(float *)(param_1 + 0x24);
      pfVar6[6] = pfVar5[6] + *(float *)(param_1 + 0x28);
      pfVar6[7] = pfVar5[7] + *(float *)(param_1 + 0x2c);
      pfVar6[8] = pfVar5[8] + *(float *)(param_1 + 0x20);
      pfVar6[9] = pfVar5[9] + *(float *)(param_1 + 0x24);
      pfVar6[10] = pfVar5[10] + *(float *)(param_1 + 0x28);
      pfVar6[0xb] = pfVar5[0xb] + *(float *)(param_1 + 0x2c);
      pfVar6[0xc] = pfVar5[0xc] + *(float *)(param_1 + 0x20);
      pfVar6[0xd] = pfVar5[0xd] + *(float *)(param_1 + 0x24);
      pfVar6[0xe] = pfVar5[0xe] + *(float *)(param_1 + 0x28);
      pfVar6[0xf] = pfVar5[0xf] + *(float *)(param_1 + 0x2c);
      pfVar5 = pfVar1;
      pfVar6 = pfVar7;
    } while (iVar3 != 0);
  }
  if (iVar4 < iVar2) {
    iVar2 = iVar2 - iVar4;
    do {
      iVar2 = iVar2 + -1;
      *pfVar7 = *pfVar1 + *(float *)(param_1 + 0x20);
      pfVar7[1] = pfVar1[1] + *(float *)(param_1 + 0x24);
      pfVar7[2] = pfVar1[2] + *(float *)(param_1 + 0x28);
      pfVar7[3] = pfVar1[3] + *(float *)(param_1 + 0x2c);
      pfVar1 = pfVar1 + 4;
      pfVar7 = pfVar7 + 4;
    } while (iVar2 != 0);
  }
  return param_2;
}

