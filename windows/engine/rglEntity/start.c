// rglEntity::start()  Windows 0x446eb0

void __fastcall FUN_00446eb0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  piVar1 = *(int **)(param_1 + 0x98);
  pfVar8 = (float *)(param_1 + 0x58);
  pfVar7 = pfVar8;
  pfVar9 = (float *)(param_1 + 0x18);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar9 = pfVar9 + 1;
  }
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x94);
    return;
  }
  if (((*(float *)(param_1 + 0x140) != 1.0) || (*(float *)(param_1 + 0x144) != 1.0)) ||
     (*(float *)(param_1 + 0x148) != 1.0)) {
    fVar2 = 1.0 / *(float *)(param_1 + 0x140);
    pfVar7 = local_40;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar7 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar7 = pfVar7 + 1;
    }
    pfVar8 = local_40;
    fVar3 = 1.0 / *(float *)(param_1 + 0x144);
    fVar4 = 1.0 / *(float *)(param_1 + 0x148);
    local_40[0] = fVar2 * local_40[0];
    local_40[1] = local_40[1] * fVar2;
    local_40[2] = fVar2 * local_40[2];
    local_30 = fVar3 * local_30;
    local_2c = local_2c * fVar3;
    local_28 = fVar3 * local_28;
    local_20 = fVar4 * local_20;
    local_1c = local_1c * fVar4;
    local_18 = fVar4 * local_18;
  }
  (**(code **)(*piVar1 + 0x20))(pfVar8);
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x98) + 0x28))();
  *(undefined4 *)(param_1 + 0x9c) = *puVar5;
  *(undefined4 *)(param_1 + 0xa0) = puVar5[1];
  *(undefined4 *)(param_1 + 0xa4) = puVar5[2];
  *(undefined4 *)(param_1 + 0xa8) = puVar5[3];
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x98) + 0x2c))();
  *(undefined4 *)(param_1 + 0xac) = *puVar5;
  *(undefined4 *)(param_1 + 0xb0) = puVar5[1];
  *(undefined4 *)(param_1 + 0xb4) = puVar5[2];
  *(undefined4 *)(param_1 + 0xb8) = puVar5[3];
  return;
}

