// rglMesh::translate_vertices(rglTrueVec3 const&)  macOS 0x1008dcb24

void FUN_1008dcb24(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  FUN_1008d8058();
  lVar6 = *(long *)(param_1 + 0x1e8);
  if (*(long *)(param_1 + 0x1f0) != lVar6) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      *(float *)(lVar6 + lVar4) = *param_2 + *(float *)(lVar6 + lVar4);
      *(float *)(lVar6 + 4 + lVar4) = param_2[1] + *(float *)(lVar6 + 4 + lVar4);
      *(float *)(lVar6 + 8 + lVar4) = param_2[2] + *(float *)(lVar6 + 8 + lVar4);
      lVar6 = *(long *)(param_1 + 0x1e8);
      *(float *)(lVar6 + 0xc + lVar4) = *param_2 + *(float *)(lVar6 + 0xc + lVar4);
      *(float *)(lVar6 + 0x10 + lVar4) = param_2[1] + *(float *)(lVar6 + 0x10 + lVar4);
      *(float *)(lVar6 + 0x14 + lVar4) = param_2[2] + *(float *)(lVar6 + 0x14 + lVar4);
      uVar5 = uVar5 + 1;
      lVar6 = *(long *)(param_1 + 0x1e8);
      lVar4 = lVar4 + 0x18;
    } while (uVar5 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar6 >> 3) * -0x5555555555555555));
  }
  iVar8 = *(int *)(param_1 + 0x270);
  if (0 < iVar8) {
    lVar6 = *(long *)(param_1 + 0x260);
    lVar4 = 0;
    do {
      if (*(long *)(lVar6 + 8 + lVar4 * 0x30) != *(long *)(lVar6 + lVar4 * 0x30)) {
        lVar7 = 8;
        uVar5 = 0;
        do {
          lVar3 = lVar4 * 0x30;
          lVar6 = *(long *)(lVar6 + lVar3);
          *(float *)(lVar6 + -8 + lVar7) = *param_2 + *(float *)(lVar6 + -8 + lVar7);
          *(float *)(lVar6 + -4 + lVar7) = param_2[1] + *(float *)(lVar6 + -4 + lVar7);
          *(float *)(lVar6 + lVar7) = param_2[2] + *(float *)(lVar6 + lVar7);
          uVar5 = uVar5 + 1;
          lVar6 = *(long *)(param_1 + 0x260);
          lVar7 = lVar7 + 0xc;
        } while (uVar5 < (ulong)((*(long *)(lVar6 + 8 + lVar3) - *(long *)(lVar6 + lVar3) >> 2) *
                                -0x5555555555555555));
        iVar8 = *(int *)(param_1 + 0x270);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar8);
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x394) = *param_2 + *(float *)(param_1 + 0x394);
  *(float *)(param_1 + 0x398) = fVar1 + *(float *)(param_1 + 0x398);
  *(float *)(param_1 + 0x39c) = fVar2 + *(float *)(param_1 + 0x39c);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x3a4) = *param_2 + *(float *)(param_1 + 0x3a4);
  *(float *)(param_1 + 0x3a8) = fVar1 + *(float *)(param_1 + 0x3a8);
  *(float *)(param_1 + 0x3ac) = fVar2 + *(float *)(param_1 + 0x3ac);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x3b4) = *param_2 + *(float *)(param_1 + 0x3b4);
  *(float *)(param_1 + 0x3b8) = fVar1 + *(float *)(param_1 + 0x3b8);
  *(float *)(param_1 + 0x3bc) = fVar2 + *(float *)(param_1 + 0x3bc);
  return;
}

