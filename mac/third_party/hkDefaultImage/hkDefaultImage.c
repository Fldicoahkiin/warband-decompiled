// hkDefaultImage::hkDefaultImage(hkImage::Descriptor const&)  macOS 0x10072e270

void FUN_10072e270(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db1110;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)((long)param_1 + 0x24) = param_2[1];
  param_1[5] = 0;
  param_1[6] = 0x8000000000000000;
  iVar7 = param_2[4];
  if (0 < iVar7) {
    puVar9 = *(undefined8 **)(param_2 + 2);
    FUN_1007fb270(&DAT_103b87f60,param_1 + 5,iVar7,0xc);
    puVar1 = (undefined8 *)((long)*(int *)(param_1 + 6) * 0xc + param_1[5]);
    iVar2 = iVar7;
    do {
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar9 + 1);
      *puVar1 = *puVar9;
      puVar9 = (undefined8 *)((long)puVar9 + 0xc);
      puVar1 = (undefined8 *)((long)puVar1 + 0xc);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)(param_1 + 6) = iVar7;
  uVar4 = (ulong)(int)param_2[4];
  iVar7 = 0;
  if (0 < (long)uVar4) {
    uVar12 = (ulong)(param_2[4] - 1) + 1;
    uVar11 = 0;
    uVar13 = uVar12 & 0x1fffffffe;
    iVar2 = param_2[1];
    if (uVar13 == 0) {
      iVar10 = 0;
      iVar7 = 0;
    }
    else {
      piVar5 = (int *)(*(long *)(param_2 + 2) + -8 + uVar4 * 0xc);
      iVar10 = 0;
      iVar7 = 0;
      uVar11 = uVar13;
      do {
        iVar6 = *piVar5 * iVar2 + piVar5[-1];
        iVar8 = piVar5[-3] * iVar2 + piVar5[-4];
        if (iVar6 <= iVar10) {
          iVar6 = iVar10;
        }
        iVar10 = iVar6;
        if (iVar8 <= iVar7) {
          iVar8 = iVar7;
        }
        iVar7 = iVar8;
        piVar5 = piVar5 + -6;
        uVar11 = uVar11 - 2;
      } while (uVar11 != 0);
      uVar4 = uVar4 - (uVar12 & 0x1fffffffe);
      uVar11 = uVar13;
    }
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    if (uVar12 != uVar11) {
      piVar5 = (int *)(*(long *)(param_2 + 2) + -8 + uVar4 * 0xc);
      do {
        iVar10 = *piVar5 * iVar2 + piVar5[-1];
        if (iVar7 < iVar10) {
          iVar7 = iVar10;
        }
        piVar5 = piVar5 + -3;
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar3;
      } while (0 < (int)uVar3);
    }
  }
  uVar3 = *(uint *)((long)param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar3 < iVar7) {
    iVar2 = uVar3 * 2;
    if (iVar2 < iVar7) {
      iVar2 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 2,iVar2,1);
  }
  *(int *)(param_1 + 3) = iVar7;
  return;
}

