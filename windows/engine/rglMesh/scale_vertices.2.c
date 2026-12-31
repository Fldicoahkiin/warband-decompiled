// rglMesh::scale_vertices(float)  Windows 0x4dbfc0

void __thiscall FUN_004dbfc0(int param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0041c530();
  iVar3 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar5 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x18 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0x1bc) + iVar5);
      uVar4 = uVar4 + 1;
      *pfVar1 = *(float *)(*(int *)(param_1 + 0x1bc) + iVar5) * param_2;
      pfVar1[1] = pfVar1[1] * param_2;
      pfVar1[2] = pfVar1[2] * param_2;
      iVar3 = iVar5 + 0xc;
      pfVar1 = (float *)(iVar5 + 0xc + *(int *)(param_1 + 0x1bc));
      iVar5 = iVar5 + 0x18;
      *pfVar1 = *(float *)(iVar3 + *(int *)(param_1 + 0x1bc)) * param_2;
      pfVar1[1] = pfVar1[1] * param_2;
      pfVar1[2] = pfVar1[2] * param_2;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x214) != 0) {
    iVar5 = 0;
    do {
      pfVar1 = *(float **)(*(int *)(param_1 + 0x20c) + 4 + iVar5);
      if (pfVar1 != *(float **)(*(int *)(param_1 + 0x20c) + iVar5 + 8)) {
        do {
          pfVar2 = pfVar1 + 3;
          *pfVar1 = *pfVar1 * param_2;
          pfVar1[1] = pfVar1[1] * param_2;
          pfVar1[2] = pfVar1[2] * param_2;
          pfVar1 = pfVar2;
        } while (pfVar2 != *(float **)(iVar5 + 8 + *(int *)(param_1 + 0x20c)));
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x20;
    } while (uVar4 < *(uint *)(param_1 + 0x214));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(float *)(param_1 + 0x340) = *(float *)(param_1 + 0x340) * param_2;
  *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) * param_2;
  *(float *)(param_1 + 0x348) = param_2 * *(float *)(param_1 + 0x348);
  *(float *)(param_1 + 0x350) = *(float *)(param_1 + 0x350) * param_2;
  *(float *)(param_1 + 0x354) = param_2 * *(float *)(param_1 + 0x354);
  *(float *)(param_1 + 0x358) = *(float *)(param_1 + 0x358) * param_2;
  *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) * param_2;
  *(float *)(param_1 + 0x364) = *(float *)(param_1 + 0x364) * param_2;
  *(float *)(param_1 + 0x368) = param_2 * *(float *)(param_1 + 0x368);
  *(float *)(param_1 + 0x370) = param_2 * *(float *)(param_1 + 0x370);
  return;
}

