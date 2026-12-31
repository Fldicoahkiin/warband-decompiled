// rglMesh::scale_vertices(float)  macOS 0x1008dcd7a

void FUN_1008dcd7a(float param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  
  FUN_1008d8058();
  lVar4 = *(long *)(param_2 + 0x1e8);
  if (*(long *)(param_2 + 0x1f0) != lVar4) {
    uVar1 = 1;
    uVar6 = 0;
    do {
      uVar3 = uVar1;
      lVar7 = uVar6 * 0x18;
      *(float *)(lVar4 + lVar7) = *(float *)(lVar4 + lVar7) * param_1;
      *(float *)(lVar4 + 4 + lVar7) = *(float *)(lVar4 + 4 + lVar7) * param_1;
      *(float *)(lVar4 + 8 + lVar7) = *(float *)(lVar4 + 8 + lVar7) * param_1;
      lVar4 = *(long *)(param_2 + 0x1e8);
      *(float *)(lVar4 + 0xc + lVar7) = *(float *)(lVar4 + 0xc + lVar7) * param_1;
      *(float *)(lVar4 + 0x10 + lVar7) = *(float *)(lVar4 + 0x10 + lVar7) * param_1;
      *(float *)(lVar4 + 0x14 + lVar7) = *(float *)(lVar4 + 0x14 + lVar7) * param_1;
      lVar4 = *(long *)(param_2 + 0x1e8);
      uVar1 = (ulong)((int)uVar3 + 1);
      uVar6 = uVar3;
    } while (uVar3 < (ulong)((*(long *)(param_2 + 0x1f0) - lVar4 >> 3) * -0x5555555555555555));
  }
  uVar5 = *(uint *)(param_2 + 0x270);
  if (uVar5 != 0) {
    lVar4 = *(long *)(param_2 + 0x260);
    uVar2 = 0;
    do {
      lVar7 = (ulong)uVar2 * 0x30;
      pfVar8 = *(float **)(lVar4 + lVar7);
      if (pfVar8 != *(float **)(lVar4 + 8 + lVar7)) {
        do {
          *pfVar8 = *pfVar8 * param_1;
          pfVar8[1] = pfVar8[1] * param_1;
          pfVar8[2] = pfVar8[2] * param_1;
          lVar4 = *(long *)(param_2 + 0x260);
          pfVar8 = pfVar8 + 3;
        } while (pfVar8 != *(float **)(lVar4 + 8 + lVar7));
        uVar5 = *(uint *)(param_2 + 0x270);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
  *(undefined1 *)(param_2 + 0x2cc) = 1;
  *(float *)(param_2 + 0x394) = *(float *)(param_2 + 0x394) * param_1;
  *(float *)(param_2 + 0x398) = *(float *)(param_2 + 0x398) * param_1;
  *(float *)(param_2 + 0x39c) = *(float *)(param_2 + 0x39c) * param_1;
  *(float *)(param_2 + 0x3a4) = *(float *)(param_2 + 0x3a4) * param_1;
  *(float *)(param_2 + 0x3a8) = *(float *)(param_2 + 0x3a8) * param_1;
  *(float *)(param_2 + 0x3ac) = *(float *)(param_2 + 0x3ac) * param_1;
  *(float *)(param_2 + 0x3b4) = *(float *)(param_2 + 0x3b4) * param_1;
  *(float *)(param_2 + 0x3b8) = *(float *)(param_2 + 0x3b8) * param_1;
  *(float *)(param_2 + 0x3bc) = *(float *)(param_2 + 0x3bc) * param_1;
  *(float *)(param_2 + 0x3c4) = param_1 * *(float *)(param_2 + 0x3c4);
  return;
}

