// FUN_1009b94bc  macOS 0x1009b94bc

void FUN_1009b94bc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  for (lVar3 = *(long *)(param_1 + 0x88); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x20)) {
    fVar6 = *(float *)(*(long *)(lVar3 + 0x50) + 8);
    fVar7 = *(float *)(*(long *)(lVar3 + 0x58) + 8) - fVar6;
    uVar1 = *(undefined8 *)(*(long *)(lVar3 + 0x58) + 0xc);
    uVar2 = *(undefined8 *)(*(long *)(lVar3 + 0x50) + 0xc);
    fVar11 = (float)uVar2;
    fVar8 = (float)uVar1 - fVar11;
    fVar5 = (float)((ulong)uVar2 >> 0x20);
    fVar10 = (float)((ulong)uVar1 >> 0x20) - fVar5;
    lVar4 = *(long *)(lVar3 + 0x60);
    fVar11 = *(float *)(lVar4 + 0xc) - fVar11;
    fVar5 = *(float *)(lVar4 + 0x10) - fVar5;
    fVar6 = *(float *)(lVar4 + 8) - fVar6;
    fVar9 = fVar8 * fVar5 - fVar11 * fVar10;
    *(ulong *)(lVar3 + 0x44) = CONCAT44(fVar10 * fVar6 - fVar5 * fVar7,fVar9);
    *(float *)(lVar3 + 0x4c) = fVar7 * fVar11 - fVar6 * fVar8;
    fVar5 = (float)*(undefined8 *)(lVar3 + 0x48);
    fVar7 = (float)((ulong)*(undefined8 *)(lVar3 + 0x48) >> 0x20);
    fVar6 = SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar5 * fVar5);
    if (fVar6 <= 1e-10) {
      *(undefined8 *)(lVar3 + 0x44) = 0x3f80000000000000;
      fVar7 = 0.0;
    }
    else {
      fVar6 = 1.0 / fVar6;
      *(float *)(lVar3 + 0x44) = fVar9 * fVar6;
      *(float *)(lVar3 + 0x48) = fVar5 * fVar6;
      fVar7 = fVar7 * fVar6;
    }
    *(float *)(lVar3 + 0x4c) = fVar7;
  }
  return;
}

