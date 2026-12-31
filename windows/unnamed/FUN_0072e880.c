// FUN_0072e880  Windows 0x72e880

void __thiscall
FUN_0072e880(int param_1,undefined4 param_2,int param_3,float param_4,int *param_5,int *param_6,
            int *param_7,int *param_8,float *param_9,int *param_10)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fStack_64;
  
  switch(param_2) {
  case 0:
    *param_9 = (float)((int)*param_9 + -0x14);
    *param_10 = *param_10 + -0x14;
    *param_8 = *param_8 + -0x14;
    puVar1 = (undefined4 *)*param_8;
    puVar2 = (undefined4 *)*param_7;
    uVar4 = *puVar2;
    puVar3 = (undefined4 *)*param_9;
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    uVar7 = puVar2[3];
    uVar8 = puVar2[4];
    uVar10 = *puVar1;
    uVar11 = puVar1[1];
    uVar12 = puVar1[2];
    uVar13 = puVar1[3];
    uVar14 = puVar1[4];
    puVar1 = (undefined4 *)*param_10;
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    puVar3[2] = puVar1[2];
    puVar3[3] = puVar1[3];
    puVar3[4] = puVar1[4];
    puVar1 = (undefined4 *)*param_10;
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = uVar8;
    puVar1 = (undefined4 *)*param_7;
    if (puVar1 != (undefined4 *)*param_8) {
      *puVar1 = uVar10;
      puVar1[1] = uVar11;
      puVar1[2] = uVar12;
      puVar1[3] = uVar13;
      puVar1[4] = uVar14;
    }
    break;
  case 1:
    *param_7 = *param_7 + 0x14;
    return;
  case 2:
    *param_9 = (float)((int)*param_9 + -0x14);
    *param_8 = *param_8 + -0x14;
    puVar1 = (undefined4 *)*param_8;
    puVar2 = (undefined4 *)*param_7;
    puVar3 = (undefined4 *)*param_9;
    if (puVar2 != puVar3) {
      uVar4 = puVar1[2];
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar7 = puVar1[3];
      uVar8 = puVar1[4];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar1 = (undefined4 *)*param_7;
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar4;
      puVar1[3] = uVar7;
      puVar1[4] = uVar8;
      return;
    }
    break;
  case 3:
    *param_5 = *param_5 + -1;
    *param_6 = *param_6 + 1;
    *param_9 = (float)((int)*param_9 + -0x14);
    fStack_64 = *param_9;
    pfVar9 = *(float **)(param_3 + 0x60);
    fVar15 = param_4;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x20))
              (*param_7,pfVar9,(*(float *)(param_3 + 0x68) + *(float *)(param_3 + 100)) * 0.5,
               param_4);
    fStack_64 = -*pfVar9;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x20))(*param_7,&fStack_64,-fVar15,param_4,*param_7);
    *param_7 = *param_7 + 0x14;
    return;
  }
  return;
}

