// hkpConstraintSolverSetup::internalAddAccumulators(hkpConstraintSolverResources&, hkpEntity* const*, int)  Windows 0x6d6db0

void FUN_006d6db0(undefined4 *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_18;
  
  if (param_3 != 0) {
    puVar2 = (undefined1 *)param_1[5];
    if (puVar2 == (undefined1 *)param_1[3]) {
      *(undefined4 *)(puVar2 + 8) = 0;
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 0x3c) = 0;
      *(undefined4 *)(puVar2 + 0x38) = 0;
      *(undefined4 *)(puVar2 + 0x34) = 0;
      *(undefined4 *)(puVar2 + 0x30) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined4 *)(puVar2 + 0x2c) = 0;
      *(undefined4 *)(puVar2 + 0x28) = 0;
      *(undefined4 *)(puVar2 + 0x24) = 0;
      *(undefined4 *)(puVar2 + 0x20) = 0;
      *(undefined4 *)(puVar2 + 0x4c) = 0;
      *(undefined4 *)(puVar2 + 0x48) = 0;
      *(undefined4 *)(puVar2 + 0x44) = 0;
      *(undefined4 *)(puVar2 + 0x40) = 0;
      *(undefined4 *)(puVar2 + 0x50) = 0;
      *(undefined4 *)(puVar2 + 0x54) = 0;
      *(undefined4 *)(puVar2 + 0x58) = 0;
      *(undefined4 *)(puVar2 + 0x5c) = 0;
      *(undefined4 *)(puVar2 + 0x60) = 0;
      *(undefined4 *)(puVar2 + 100) = 0;
      *(undefined4 *)(puVar2 + 0x68) = 0;
      *(undefined4 *)(puVar2 + 0x6c) = 0;
      *(undefined4 *)(puVar2 + 0x70) = 0;
      *(undefined4 *)(puVar2 + 0x74) = 0;
      *(undefined4 *)(puVar2 + 0x78) = 0;
      *(undefined4 *)(puVar2 + 0x7c) = 0;
      param_1[5] = puVar2 + 0x80;
      puVar9 = (undefined4 *)param_1[6];
      puVar9[7] = 0;
      puVar9[6] = 0;
      puVar9[5] = 0;
      puVar9[4] = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      puVar9[1] = 0;
      *puVar9 = 0;
    }
    uVar3 = 0;
    if (param_3 != 0) {
      iVar6 = 0;
      do {
        piVar1 = param_2 + uVar3;
        iVar8 = iVar6 - param_1[3];
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0x80;
        *(int *)(*piVar1 + 0xa0) = iVar8 + param_1[5];
      } while (uVar3 < param_3);
    }
    local_18 = param_1[5];
    puVar9 = (undefined4 *)((*(uint *)(*param_2 + 0xa0) >> 7) * 0x20 + param_1[6]);
    uVar4 = FUN_006d9f90(*param_1,param_2,param_3,0xe0,local_18);
    uVar3 = 0;
    param_1[5] = uVar4;
    if (3 < (int)param_3) {
      iVar6 = (param_3 - 4 >> 2) + 1;
      puVar5 = (undefined4 *)(local_18 + 0x48);
      local_18 = local_18 + iVar6 * 0x200;
      uVar3 = iVar6 * 4;
      puVar7 = puVar9 + 6;
      do {
        *puVar9 = puVar5[-2];
        puVar7[-5] = puVar5[-1];
        puVar7[-4] = *puVar5;
        puVar7[-3] = puVar5[1];
        puVar7[-2] = puVar5[2];
        puVar7[-1] = puVar5[3];
        *puVar7 = puVar5[4];
        puVar7[1] = puVar5[5];
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar7[2] = puVar5[0x1e];
        puVar7[3] = puVar5[0x1f];
        puVar7[4] = puVar5[0x20];
        puVar7[5] = puVar5[0x21];
        puVar7[6] = puVar5[0x22];
        puVar7[7] = puVar5[0x23];
        puVar7[8] = puVar5[0x24];
        puVar7[9] = puVar5[0x25];
        puVar5[0x21] = 0;
        puVar5[0x20] = 0;
        puVar5[0x1f] = 0;
        puVar5[0x1e] = 0;
        puVar5[0x25] = 0;
        puVar5[0x24] = 0;
        puVar5[0x23] = 0;
        puVar5[0x22] = 0;
        puVar7[10] = puVar5[0x3e];
        puVar7[0xb] = puVar5[0x3f];
        puVar7[0xc] = puVar5[0x40];
        puVar7[0xd] = puVar5[0x41];
        puVar7[0xe] = puVar5[0x42];
        puVar7[0xf] = puVar5[0x43];
        puVar7[0x10] = puVar5[0x44];
        puVar7[0x11] = puVar5[0x45];
        puVar5[0x41] = 0;
        puVar5[0x40] = 0;
        puVar5[0x3f] = 0;
        puVar5[0x3e] = 0;
        puVar5[0x45] = 0;
        puVar5[0x44] = 0;
        puVar5[0x43] = 0;
        puVar5[0x42] = 0;
        puVar7[0x12] = puVar5[0x5e];
        puVar7[0x13] = puVar5[0x5f];
        puVar7[0x14] = puVar5[0x60];
        puVar7[0x15] = puVar5[0x61];
        puVar7[0x16] = puVar5[0x62];
        puVar9 = puVar9 + 0x20;
        puVar7[0x17] = puVar5[99];
        iVar6 = iVar6 + -1;
        puVar7[0x18] = puVar5[100];
        puVar7[0x19] = puVar5[0x65];
        puVar5[0x61] = 0;
        puVar5[0x60] = 0;
        puVar5[0x5f] = 0;
        puVar5[0x5e] = 0;
        puVar5[0x65] = 0;
        puVar5[100] = 0;
        puVar5[99] = 0;
        puVar5[0x62] = 0;
        puVar5 = puVar5 + 0x80;
        puVar7 = puVar7 + 0x20;
      } while (iVar6 != 0);
    }
    if (uVar3 < param_3) {
      iVar6 = param_3 - uVar3;
      puVar5 = (undefined4 *)(local_18 + 0x48);
      puVar7 = puVar9 + 6;
      do {
        *puVar9 = puVar5[-2];
        puVar9 = puVar9 + 8;
        iVar6 = iVar6 + -1;
        puVar7[-5] = puVar5[-1];
        puVar7[-4] = *puVar5;
        puVar7[-3] = puVar5[1];
        puVar7[-2] = puVar5[2];
        puVar7[-1] = puVar5[3];
        *puVar7 = puVar5[4];
        puVar7[1] = puVar5[5];
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar5 = puVar5 + 0x20;
        puVar7 = puVar7 + 8;
      } while (iVar6 != 0);
    }
    *(undefined1 *)param_1[5] = 3;
  }
  return;
}

