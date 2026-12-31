// rglMesh::translate_vertices(rglTrueVec3 const&)  Windows 0x4444d0

void __thiscall FUN_004444d0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  pfVar3 = param_2;
  FUN_0041c530();
  iVar6 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar9 = iVar6 >> 0x1f;
  uVar8 = 0;
  if (iVar6 / 0x18 + iVar9 != iVar9) {
    iVar9 = 0;
    do {
      pfVar4 = (float *)(*(int *)(param_1 + 0x1bc) + iVar9);
      uVar8 = uVar8 + 1;
      *pfVar4 = *(float *)(*(int *)(param_1 + 0x1bc) + iVar9) + *param_2;
      pfVar4[1] = pfVar4[1] + param_2[1];
      pfVar4[2] = pfVar4[2] + param_2[2];
      iVar6 = iVar9 + 0xc;
      pfVar4 = (float *)(iVar9 + 0xc + *(int *)(param_1 + 0x1bc));
      iVar9 = iVar9 + 0x18;
      *pfVar4 = *(float *)(iVar6 + *(int *)(param_1 + 0x1bc)) + *param_2;
      pfVar4[1] = param_2[1] + pfVar4[1];
      pfVar4[2] = pfVar4[2] + param_2[2];
    } while (uVar8 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
  }
  param_2 = (float *)0x0;
  if (0 < *(int *)(param_1 + 0x214)) {
    iVar9 = 0;
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x20c) + 8 + iVar9) -
              *(int *)(*(int *)(param_1 + 0x20c) + 4 + iVar9);
      iVar6 = iVar7 >> 0x1f;
      uVar8 = 0;
      if (iVar7 / 0xc + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          iVar7 = *(int *)(*(int *)(param_1 + 0x20c) + 4 + iVar9);
          pfVar4 = (float *)(iVar7 + iVar6);
          pfVar5 = (float *)(iVar7 + iVar6);
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 0xc;
          *pfVar5 = *pfVar4 + *pfVar3;
          pfVar5[1] = pfVar5[1] + pfVar3[1];
          pfVar5[2] = pfVar3[2] + pfVar5[2];
        } while (uVar8 < (uint)((*(int *)(*(int *)(param_1 + 0x20c) + 8 + iVar9) -
                                *(int *)(*(int *)(param_1 + 0x20c) + 4 + iVar9)) / 0xc));
      }
      param_2 = (float *)((int)param_2 + 1);
      iVar9 = iVar9 + 0x20;
    } while ((int)param_2 < *(int *)(param_1 + 0x214));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)(param_1 + 0x340) = *pfVar3 + *(float *)(param_1 + 0x340);
  *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) + fVar1;
  *(float *)(param_1 + 0x348) = *(float *)(param_1 + 0x348) + fVar2;
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)(param_1 + 0x350) = *(float *)(param_1 + 0x350) + *pfVar3;
  *(float *)(param_1 + 0x354) = fVar1 + *(float *)(param_1 + 0x354);
  *(float *)(param_1 + 0x358) = *(float *)(param_1 + 0x358) + fVar2;
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) + *pfVar3;
  *(float *)(param_1 + 0x364) = *(float *)(param_1 + 0x364) + fVar1;
  *(float *)(param_1 + 0x368) = fVar2 + *(float *)(param_1 + 0x368);
  return;
}

