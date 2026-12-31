// _hkPoweredChainBuildJacobian  Linux 0x140fd40

void hkPoweredChainBuildJacobian(uint *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  
  uVar3 = *param_1;
  puVar4 = (undefined1 *)*param_3;
  lVar6 = *(long *)(param_1 + 0xc);
  uVar12 = uVar3 & 0xffff;
  uVar1 = param_1[2];
  uVar10 = (ulong)uVar12;
  uVar2 = param_1[1];
  lVar5 = *(long *)(param_1 + 8);
  *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_1 + 0x10);
  *puVar4 = 0x2b;
  lVar11 = uVar10 * 0x20;
  lVar7 = (uVar10 + 1) * 0x20;
  *(short *)(puVar4 + 4) = (short)uVar3;
  lVar8 = (uVar10 + 1) * 4;
  *(uint *)(puVar4 + 0x18) = uVar2;
  *(uint *)(puVar4 + 0x1c) = uVar1;
  *(uint *)(puVar4 + 0x10) =
       (((int)(puVar4 + lVar7 + uVar10 * 0x3e0 + (long)(int)((uVar3 & 0xffff) * 3) * 0x50 + 0x20) +
        (int)lVar8) - (int)puVar4) + 0xf + uVar12 * 0x40 & 0xfffffff0;
  if (-1 < (int)uVar3) {
    lVar8 = 0;
    do {
      *(undefined4 *)
       (puVar4 + lVar7 + uVar10 * 0x3e0 + (long)(int)((uVar3 & 0xffff) * 3) * 0x50 + 0x20 +
       lVar8 * 4) = *(undefined4 *)(lVar5 + lVar8 * 4);
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 <= (int)uVar3);
    uVar12 = (uint)*(ushort *)(puVar4 + 4);
    uVar10 = (ulong)uVar12;
    lVar11 = uVar10 << 5;
    lVar7 = (uVar10 + 1) * 0x20;
    lVar8 = (uVar10 + 1) * 4;
  }
  lVar5 = uVar10 * 0x3c0;
  lVar13 = (long)(int)(uVar12 * 3) * 0x20;
  puVar9 = puVar4 + (long)(int)(uVar12 * 3) * 0x30 + 0x20;
  lVar8 = lVar8 + lVar11 + lVar7 + lVar13 + lVar5;
  if (0 < (int)uVar3) {
    lVar5 = 0;
    do {
      *(undefined8 *)(puVar9 + lVar5 + lVar8) = *(undefined8 *)(lVar6 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 8) = *(undefined8 *)(lVar6 + 8 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x10) = *(undefined8 *)(lVar6 + 0x10 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x18) = *(undefined8 *)(lVar6 + 0x18 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x20) = *(undefined8 *)(lVar6 + 0x20 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x28) = *(undefined8 *)(lVar6 + 0x28 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x30) = *(undefined8 *)(lVar6 + 0x30 + lVar5);
      *(undefined8 *)(puVar9 + lVar5 + lVar8 + 0x38) = *(undefined8 *)(lVar6 + 0x38 + lVar5);
      lVar5 = lVar5 + 0x40;
    } while (lVar5 != ((ulong)(uVar3 - 1) + 1) * 0x40);
    uVar10 = (ulong)*(ushort *)(puVar4 + 4);
    lVar6 = (long)(int)((uint)*(ushort *)(puVar4 + 4) * 3);
    lVar5 = uVar10 * 0x3c0;
    lVar13 = lVar6 << 5;
    puVar9 = puVar4 + lVar6 * 0x30 + 0x20;
    lVar11 = uVar10 << 5;
    lVar7 = (uVar10 + 1) * 0x20;
  }
  *(uint *)(puVar4 + 0x14) = param_1[0xe];
  *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_1 + 0x10);
  hkPoweredChain_BuildConstraintMatrixAndLuDecomposition
            (*param_1,param_1 + 3,*(undefined8 *)(param_1 + 0xc),*param_3 + 0x20,
             *param_3 + 0x20 + (long)(int)(uVar3 * 3) * 0x30,
             puVar9 + lVar13 + lVar11 + lVar7 + lVar5,*(undefined8 *)(param_1 + 10),puVar9 + lVar13,
             uVar3 * 0x3c0);
  *param_3 = *param_3 + (ulong)*(uint *)(puVar4 + 0x10);
  return;
}

