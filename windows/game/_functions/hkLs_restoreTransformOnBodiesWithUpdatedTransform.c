// hkLs_restoreTransformOnBodiesWithUpdatedTransform(hkpSimulationIsland*, hkFixedArray<unsigned char>&, hkpConstraintSolverResources&)  Windows 0x71bbe0

void FUN_0071bbe0(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      cVar4 = *(char *)(*param_2 + iVar9);
      if ((cVar4 == '\x01') || (cVar4 == '\x02')) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x48) + iVar9 * 4);
        FUN_006484d0(iVar5 + 0x160);
        fVar1 = *(float *)(iVar5 + 0x170);
        fVar2 = *(float *)(iVar5 + 0x174);
        fVar3 = *(float *)(iVar5 + 0x178);
        *(float *)(iVar5 + 0x120) =
             *(float *)(iVar5 + 0x140) -
             (fVar2 * *(float *)(iVar5 + 0x100) + fVar1 * *(float *)(iVar5 + 0xf0) +
             fVar3 * *(float *)(iVar5 + 0x110));
        *(float *)(iVar5 + 0x124) =
             *(float *)(iVar5 + 0x144) -
             (*(float *)(iVar5 + 0x114) * fVar3 +
             *(float *)(iVar5 + 0xf4) * fVar1 + *(float *)(iVar5 + 0x104) * fVar2);
        *(float *)(iVar5 + 0x128) =
             *(float *)(iVar5 + 0x148) -
             (fVar3 * *(float *)(iVar5 + 0x118) +
             *(float *)(iVar5 + 0x108) * fVar2 + *(float *)(iVar5 + 0xf8) * fVar1);
        *(float *)(iVar5 + 300) = *(float *)(iVar5 + 0x14c) - 0.0;
      }
      if ((cVar4 == '\b') || (cVar4 == '\x02')) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x48) + iVar9 * 4);
        iVar7 = *(int *)(param_3 + 0xc) + *(uint *)(iVar6 + 0xa0);
        iVar8 = (*(uint *)(iVar6 + 0xa0) >> 7) * 0x20;
        iVar5 = iVar8 + 0x10 + *(int *)(param_3 + 0x18);
        *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar8 + 0x10 + *(int *)(param_3 + 0x18));
        *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar7 + 0x5c) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar6 + 0x1b4) = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(iVar6 + 0x1b8) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(iVar6 + 0x1bc) = *(undefined4 *)(iVar7 + 0x1c);
        fVar1 = *(float *)(iVar7 + 0x20);
        fVar2 = *(float *)(iVar7 + 0x24);
        fVar3 = *(float *)(iVar7 + 0x28);
        *(float *)(iVar6 + 0x1c0) =
             fVar1 * *(float *)(iVar7 + 0x50) + fVar2 * *(float *)(iVar7 + 0x54) +
             fVar3 * *(float *)(iVar7 + 0x58);
        *(float *)(iVar6 + 0x1c4) =
             *(float *)(iVar7 + 0x68) * fVar3 +
             *(float *)(iVar7 + 0x60) * fVar1 + *(float *)(iVar7 + 100) * fVar2;
        *(float *)(iVar6 + 0x1c8) =
             fVar1 * *(float *)(iVar7 + 0x70) + *(float *)(iVar7 + 0x74) * fVar2 +
             *(float *)(iVar7 + 0x78) * fVar3;
        *(undefined4 *)(iVar6 + 0x1cc) = 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x4c));
  }
  return;
}

