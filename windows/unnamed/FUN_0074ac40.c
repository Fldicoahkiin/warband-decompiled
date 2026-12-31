// FUN_0074ac40  Windows 0x74ac40

void __thiscall FUN_0074ac40(int *param_1,uint param_2,int param_3,int param_4,uint param_5)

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
    FUN_00645390(param_1,iVar8,0x20);
  }
  if ((int)param_5 < param_3) {
    iVar8 = (param_3 + param_2) * 0x20 + *param_1;
    iVar9 = (param_5 + param_2) * 0x20 + *param_1;
    iVar5 = 0;
    if (3 < (int)uVar6) {
      iVar2 = (uVar6 - 4 >> 2) + 1;
      iVar5 = iVar2 * 4;
      puVar3 = (undefined4 *)(iVar9 + 0x34);
      puVar4 = (undefined4 *)(iVar8 + 0x3c);
      do {
        puVar3[-0xd] = puVar4[-0xf];
        iVar2 = iVar2 + -1;
        puVar3[-0xc] = puVar4[-0xe];
        puVar3[-0xb] = puVar4[-0xd];
        puVar3[-10] = puVar4[-0xc];
        puVar3[-9] = puVar4[-0xb];
        puVar3[-8] = puVar4[-10];
        puVar3[-7] = puVar4[-9];
        puVar3[-6] = puVar4[-8];
        puVar3[-5] = puVar4[-7];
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
        puVar3[0xb] = puVar4[9];
        puVar3[0xc] = puVar4[10];
        puVar3[0xd] = puVar4[0xb];
        puVar3[0xe] = puVar4[0xc];
        puVar3[0xf] = puVar4[0xd];
        puVar3[0x10] = puVar4[0xe];
        puVar3[0x11] = puVar4[0xf];
        puVar3[0x12] = puVar4[0x10];
        puVar3 = puVar3 + 0x20;
        puVar4 = puVar4 + 0x20;
      } while (iVar2 != 0);
    }
    if (iVar5 < (int)uVar6) {
      iVar2 = uVar6 - iVar5;
      puVar3 = (undefined4 *)(iVar5 * 0x20 + 0x14 + iVar9);
      puVar4 = (undefined4 *)(iVar5 * 0x20 + 0x1c + iVar8);
      do {
        puVar3[-5] = puVar4[-7];
        iVar2 = iVar2 + -1;
        puVar3[-4] = puVar4[-6];
        puVar3[-3] = puVar4[-5];
        puVar3[-2] = puVar4[-4];
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((iVar8 - iVar9) + -0x20 + (int)(puVar3 + 8));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3 = puVar3 + 8;
        puVar4 = puVar4 + 8;
      } while (iVar2 != 0);
    }
  }
  else {
    iVar8 = (param_3 + param_2) * 0x20 + *param_1;
    iVar9 = (param_5 + param_2) * 0x20 + *param_1;
    iVar5 = uVar6 - 1;
    if (3 < (int)uVar6) {
      param_2 = uVar6 >> 2;
      iVar2 = iVar5 * 0x20;
      iVar5 = iVar5 + param_2 * -4;
      puVar3 = (undefined4 *)(iVar2 + -0xc + iVar9);
      puVar4 = (undefined4 *)(iVar2 + -4 + iVar8);
      do {
        puVar3[3] = puVar4[1];
        param_2 = param_2 - 1;
        puVar3[4] = puVar4[2];
        puVar3[5] = puVar4[3];
        puVar3[6] = puVar4[4];
        puVar3[7] = puVar4[5];
        puVar3[8] = puVar4[6];
        puVar3[9] = puVar4[7];
        puVar3[10] = puVar4[8];
        puVar3[-5] = puVar4[-7];
        puVar3[-4] = puVar4[-6];
        puVar3[-3] = puVar4[-5];
        puVar3[-2] = puVar4[-4];
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((iVar8 - iVar9) + 0x80 + (int)(puVar3 + -0x20));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3[-0xd] = puVar4[-0xf];
        puVar3[-0xc] = puVar4[-0xe];
        puVar3[-0xb] = puVar4[-0xd];
        puVar3[-10] = puVar4[-0xc];
        puVar3[-9] = puVar4[-0xb];
        puVar3[-8] = puVar4[-10];
        puVar3[-7] = puVar4[-9];
        puVar3[-6] = puVar4[-8];
        puVar3[-0x15] = puVar4[-0x17];
        puVar3[-0x14] = puVar4[-0x16];
        puVar3[-0x13] = puVar4[-0x15];
        puVar3[-0x12] = puVar4[-0x14];
        puVar3[-0x11] = puVar4[-0x13];
        puVar3[-0x10] = puVar4[-0x12];
        puVar3[-0xf] = puVar4[-0x11];
        puVar3[-0xe] = puVar4[-0x10];
        puVar3 = puVar3 + -0x20;
        puVar4 = puVar4 + -0x20;
      } while (param_2 != 0);
    }
    if (-1 < iVar5) {
      puVar3 = (undefined4 *)(iVar5 * 0x20 + 0x14 + iVar9);
      puVar4 = (undefined4 *)(iVar5 * 0x20 + 0x1c + iVar8);
      do {
        iVar5 = iVar5 + -1;
        puVar3[-5] = puVar4[-7];
        puVar3[-4] = puVar4[-6];
        puVar3[-3] = puVar4[-5];
        puVar3[-2] = puVar4[-4];
        puVar3[-1] = puVar4[-3];
        *puVar3 = *(undefined4 *)((iVar8 - iVar9) + 0x20 + (int)(puVar3 + -8));
        puVar3[1] = puVar4[-1];
        puVar3[2] = *puVar4;
        puVar3 = puVar3 + -8;
        puVar4 = puVar4 + -8;
      } while (-1 < iVar5);
    }
  }
  iVar5 = param_5 - 1;
  iVar7 = iVar7 * 0x20 + *param_1;
  if (3 < (int)param_5) {
    iVar8 = iVar5 * 0x20;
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
      puVar3[7] = puVar4[5];
      puVar3[8] = puVar4[6];
      puVar3[9] = puVar4[7];
      puVar3[10] = puVar4[8];
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((param_4 - iVar7) + 0x80 + (int)(puVar3 + -0x20));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3[-0xd] = puVar4[-0xf];
      puVar3[-0xc] = puVar4[-0xe];
      puVar3[-0xb] = puVar4[-0xd];
      puVar3[-10] = puVar4[-0xc];
      puVar3[-9] = puVar4[-0xb];
      puVar3[-8] = puVar4[-10];
      puVar3[-7] = puVar4[-9];
      puVar3[-6] = puVar4[-8];
      puVar3[-0x15] = puVar4[-0x17];
      puVar3[-0x14] = puVar4[-0x16];
      puVar3[-0x13] = puVar4[-0x15];
      puVar3[-0x12] = puVar4[-0x14];
      puVar3[-0x11] = puVar4[-0x13];
      puVar3[-0x10] = puVar4[-0x12];
      puVar3[-0xf] = puVar4[-0x11];
      puVar3[-0xe] = puVar4[-0x10];
      puVar3 = puVar3 + -0x20;
      puVar4 = puVar4 + -0x20;
    } while (param_5 != 0);
  }
  if (-1 < iVar5) {
    puVar3 = (undefined4 *)(iVar5 * 0x20 + 0x14 + iVar7);
    puVar4 = (undefined4 *)(iVar5 * 0x20 + 0x1c + param_4);
    do {
      iVar5 = iVar5 + -1;
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((int)puVar3 + (param_4 - iVar7));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3 = puVar3 + -8;
      puVar4 = puVar4 + -8;
    } while (-1 < iVar5);
  }
  param_1[1] = iVar1;
  return;
}

