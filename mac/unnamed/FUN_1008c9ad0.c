// FUN_1008c9ad0  macOS 0x1008c9ad0

void FUN_1008c9ad0(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  
  *(undefined1 *)(param_1 + 0x21) = 1;
  iVar9 = *(int *)(param_1 + 0xf8);
  if (0 < iVar9) {
    iVar7 = 0;
    lVar8 = 0;
    do {
      uVar4 = *(ushort *)(*(long *)(param_1 + 0xf0) + lVar8);
      if ((uVar4 & 6) == 0) {
        *(ushort *)(*(long *)(param_1 + 0xf0) + lVar8) = uVar4 & 0xfff9 | 2;
        iVar9 = *(int *)(param_1 + 0xf8);
      }
      lVar8 = lVar8 + 0x90;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  if (0 < *(int *)(param_1 + 0x108)) {
    iVar9 = 0;
    lVar8 = 0x30;
    do {
      lVar5 = *(long *)(param_1 + 0x100);
      fVar1 = *(float *)(lVar5 + 0x10 + lVar8);
      fVar2 = *(float *)(lVar5 + 0x14 + lVar8);
      fVar3 = *(float *)(lVar5 + 0x18 + lVar8);
      fVar10 = (float)FUN_100817190(lVar5 + lVar8);
      *(uint *)(lVar5 + 0x1c + lVar8) =
           (uint)(0.001 <= fVar10) * 2 |
           (uint)((byte)((ABS(fVar3) <= 0.001) << 2 |
                        (ABS(fVar2) <= 0.001) * '\x02' | ABS(fVar1) <= 0.001) != 7) | 0x3f000000;
      uVar4 = *(ushort *)(*(long *)(param_1 + 0x100) + -0x30 + lVar8);
      if ((uVar4 & 6) == 0) {
        *(ushort *)(*(long *)(param_1 + 0x100) + -0x30 + lVar8) = uVar4 & 0xfff9 | 2;
      }
      lVar8 = lVar8 + 0x50;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x108));
    iVar9 = *(int *)(param_1 + 0xf8);
  }
  if (iVar9 == 1) {
    puVar6 = *(undefined8 **)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x30) = *puVar6;
    *(undefined8 *)(param_1 + 0x38) = puVar6[1];
    *(undefined8 *)(param_1 + 0x40) = puVar6[2];
    *(undefined8 *)(param_1 + 0x48) = puVar6[3];
    *(undefined8 *)(param_1 + 0x50) = puVar6[4];
    *(undefined8 *)(param_1 + 0x58) = puVar6[5];
    *(undefined8 *)(param_1 + 0x60) = puVar6[6];
    *(undefined8 *)(param_1 + 0x68) = puVar6[7];
    *(undefined8 *)(param_1 + 0x70) = puVar6[8];
    *(undefined8 *)(param_1 + 0x78) = puVar6[9];
    *(undefined8 *)(param_1 + 0x80) = puVar6[10];
    *(undefined8 *)(param_1 + 0x88) = puVar6[0xb];
    *(undefined8 *)(param_1 + 0x90) = puVar6[0xc];
    *(undefined8 *)(param_1 + 0x98) = puVar6[0xd];
    *(undefined8 *)(param_1 + 0xa0) = puVar6[0xe];
    *(undefined8 *)(param_1 + 0xa8) = puVar6[0xf];
    *(undefined8 *)(param_1 + 0xb0) = puVar6[0x10];
    *(undefined8 *)(param_1 + 0xb8) = puVar6[0x11];
    *(undefined4 *)(param_1 + 0xf8) = 0;
    if (-1 < (int)*(uint *)(param_1 + 0xfc)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0xf0),
                 (*(uint *)(param_1 + 0xfc) & 0x3fffffff) * 0x90);
    }
    *(long *)(param_1 + 0xf0) = param_1 + 0x30;
    *(undefined8 *)(param_1 + 0xf8) = 0x8000000100000001;
  }
  if (*(int *)(param_1 + 0x128) == -1) {
    *(undefined4 *)(param_1 + 0x128) = 0x80000000;
  }
  *(undefined1 *)(param_1 + 0xc) = 0xd;
  return;
}

