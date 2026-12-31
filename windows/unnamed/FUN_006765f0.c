// FUN_006765f0  Windows 0x6765f0

void __thiscall FUN_006765f0(int *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = param_2;
  iVar1 = (param_1[1] - param_3) + param_5;
  uVar6 = (param_1[1] - param_2) - param_3;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar5 = (param_1[2] & 0x3fffffffU) * 2;
    iVar8 = iVar1;
    if (iVar1 < iVar5) {
      iVar8 = iVar5;
    }
    FUN_00645390(param_1,iVar8,0x10);
  }
  if ((int)param_5 < param_3) {
    iVar8 = (param_3 + param_2) * 0x10 + *param_1;
    iVar9 = (param_5 + param_2) * 0x10 + *param_1;
    iVar5 = 0;
    if (3 < (int)uVar6) {
      iVar2 = (uVar6 - 4 >> 2) + 1;
      iVar5 = iVar2 * 4;
      puVar3 = (undefined4 *)(iVar9 + 0x14);
      puVar4 = (undefined4 *)(iVar8 + 0x1c);
      do {
        puVar3[-5] = puVar4[-7];
        iVar2 = iVar2 + -1;
        puVar3[-4] = puVar4[-6];
        puVar3[-3] = puVar4[-5];
        puVar3[-2] = puVar4[-4];
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar9));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3[3] = puVar4[1];
        puVar3[4] = puVar4[2];
        puVar3[5] = puVar4[3];
        puVar3[6] = puVar4[4];
        puVar3[7] = puVar4[5];
        puVar3[8] = puVar4[6];
        puVar3[9] = puVar4[7];
        puVar3[10] = puVar4[8];
        puVar3 = puVar3 + 0x10;
        puVar4 = puVar4 + 0x10;
      } while (iVar2 != 0);
    }
    if (iVar5 < (int)uVar6) {
      iVar2 = uVar6 - iVar5;
      puVar3 = (undefined4 *)(iVar5 * 0x10 + 4 + iVar9);
      puVar4 = (undefined4 *)(iVar5 * 0x10 + 0xc + iVar8);
      do {
        puVar3[-1] = puVar4[-3];
        iVar2 = iVar2 + -1;
        *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar9));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      } while (iVar2 != 0);
    }
  }
  else {
    iVar8 = (param_3 + param_2) * 0x10 + *param_1;
    iVar9 = (param_5 + param_2) * 0x10 + *param_1;
    iVar5 = uVar6 - 1;
    if (3 < (int)uVar6) {
      param_2 = uVar6 >> 2;
      iVar2 = iVar5 * 0x10;
      iVar5 = iVar5 + param_2 * -4;
      puVar3 = (undefined4 *)(iVar2 + -0xc + iVar9);
      puVar4 = (undefined4 *)(iVar2 + -4 + iVar8);
      do {
        puVar3[3] = puVar4[1];
        param_2 = param_2 - 1;
        puVar3[4] = puVar4[2];
        puVar3[5] = puVar4[3];
        puVar3[6] = puVar4[4];
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar9));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3[-5] = puVar4[-7];
        puVar3[-4] = puVar4[-6];
        puVar3[-3] = puVar4[-5];
        puVar3[-2] = puVar4[-4];
        puVar3[-9] = puVar4[-0xb];
        puVar3[-8] = puVar4[-10];
        puVar3[-7] = puVar4[-9];
        puVar3[-6] = puVar4[-8];
        puVar3 = puVar3 + -0x10;
        puVar4 = puVar4 + -0x10;
      } while (param_2 != 0);
    }
    if (-1 < iVar5) {
      puVar3 = (undefined4 *)(iVar5 * 0x10 + 4 + iVar9);
      puVar4 = (undefined4 *)(iVar5 * 0x10 + 0xc + iVar8);
      do {
        iVar5 = iVar5 + -1;
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar9));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3 = puVar3 + -4;
        puVar4 = puVar4 + -4;
      } while (-1 < iVar5);
    }
  }
  iVar5 = param_5 - 1;
  iVar7 = iVar7 * 0x10 + *param_1;
  if (3 < (int)param_5) {
    iVar8 = iVar5 * 0x10;
    param_5 = param_5 >> 2;
    iVar5 = iVar5 + param_5 * -4;
    puVar3 = (undefined4 *)(iVar8 + -0xc + iVar7);
    puVar4 = (undefined4 *)(iVar8 + -4 + param_4);
    do {
      puVar3[3] = puVar4[1];
      param_5 = param_5 - 1;
      puVar3[4] = puVar4[2];
      puVar3[5] = puVar4[3];
      puVar3[6] = puVar4[4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((param_4 - iVar7) + 0x40 + (int)(puVar3 + -0x10));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-9] = puVar4[-0xb];
      puVar3[-8] = puVar4[-10];
      puVar3[-7] = puVar4[-9];
      puVar3[-6] = puVar4[-8];
      puVar3 = puVar3 + -0x10;
      puVar4 = puVar4 + -0x10;
    } while (param_5 != 0);
  }
  if (-1 < iVar5) {
    puVar3 = (undefined4 *)(iVar5 * 0x10 + 4 + iVar7);
    puVar4 = (undefined4 *)(iVar5 * 0x10 + 0xc + param_4);
    do {
      iVar5 = iVar5 + -1;
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((param_4 - iVar7) + (int)puVar3);
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3 = puVar3 + -4;
      puVar4 = puVar4 + -4;
    } while (-1 < iVar5);
  }
  param_1[1] = iVar1;
  return;
}

