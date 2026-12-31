// FUN_013b72b0  Linux 0x13b72b0

void FUN_013b72b0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  
  iVar11 = *(int *)(param_1 + 0xc);
  lVar9 = 0;
  iVar8 = iVar11 + -1;
  puVar12 = param_1;
  if (0 < iVar8) {
    do {
      iVar10 = (int)lVar9 + 1;
      if (iVar10 < iVar11) {
        puVar1 = param_1 + lVar9 * 3;
        iVar8 = iVar10;
        do {
          lVar4 = param_1[lVar9 * 3 + 1];
          lVar5 = param_1[(long)iVar8 * 3 + 1];
          if ((*(int *)(lVar5 + 0x30) <= *(int *)(lVar4 + 0x30)) &&
             ((*(int *)(lVar4 + 0x30) != *(int *)(lVar5 + 0x30) ||
              (*(float *)(lVar5 + 0x18) * *(float *)(lVar5 + 0x18) +
               *(float *)(lVar5 + 0x14) * *(float *)(lVar5 + 0x14) +
               *(float *)(lVar5 + 0x10) * *(float *)(lVar5 + 0x10) <=
               *(float *)(lVar4 + 0x18) * *(float *)(lVar4 + 0x18) +
               *(float *)(lVar4 + 0x14) * *(float *)(lVar4 + 0x14) +
               *(float *)(lVar4 + 0x10) * *(float *)(lVar4 + 0x10))))) {
            uVar3 = *(undefined4 *)puVar1;
            puVar2 = param_1 + (long)iVar8 * 3;
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            *puVar12 = *puVar2;
            puVar12[1] = puVar2[1];
            puVar12[2] = puVar2[2];
            *(undefined4 *)puVar2 = uVar3;
            puVar2[1] = uVar6;
            puVar2[2] = uVar7;
            iVar11 = *(int *)(param_1 + 0xc);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar11);
        iVar8 = iVar11 + -1;
      }
      lVar9 = (long)iVar10;
      puVar12 = puVar12 + 3;
    } while (iVar10 < iVar8);
  }
  return;
}

