// FUN_007781d0  Windows 0x7781d0

void FUN_007781d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_60;
  int local_5c;
  undefined4 local_50 [19];
  
  local_50[2] = DAT_02dad258;
  local_50[6] = DAT_02dad258;
  local_50[10] = DAT_02dad258;
  local_50[0xe] = DAT_02dad258;
  local_50[1] = DAT_02dad254;
  local_50[5] = DAT_02dad254;
  local_50[9] = DAT_02dad254;
  local_50[0xd] = DAT_02dad254;
  local_50[0] = DAT_02dad250;
  local_50[4] = DAT_02dad250;
  local_50[8] = DAT_02dad250;
  local_50[0xc] = DAT_02dad250;
  iVar8 = param_2[1];
  local_50[3] = DAT_02dad25c;
  local_50[7] = DAT_02dad25c;
  local_50[0xb] = DAT_02dad25c;
  local_50[0xf] = DAT_02dad25c;
  iVar7 = (param_1[1] + 3 >> 2) + iVar8;
  iVar5 = 0;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar7) {
    iVar3 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar7) {
      iVar3 = iVar7;
    }
    FUN_00645390(param_2,iVar3,0x30);
  }
  puVar1 = (undefined4 *)(iVar8 * 0x30 + *param_2);
  param_2[1] = iVar7;
  iVar8 = param_1[1];
  iVar7 = 0;
  if (3 < iVar8) {
    local_5c = (iVar8 - 4U >> 2) + 1;
    iVar7 = local_5c * 4;
    local_60 = 0;
    do {
      iVar3 = *param_1 + local_60;
      local_50[iVar5 * 4] = *(undefined4 *)(*param_1 + local_60);
      iVar6 = iVar5 + 1;
      local_50[iVar5 * 4 + 1] = *(undefined4 *)(iVar3 + 4);
      local_50[iVar5 * 4 + 2] = *(undefined4 *)(iVar3 + 8);
      local_50[iVar5 * 4 + 3] = *(undefined4 *)(iVar3 + 0xc);
      puVar2 = puVar1;
      if (iVar6 == 4) {
        iVar6 = 0;
        *puVar1 = local_50[0];
        puVar2 = puVar1 + 0xc;
        puVar1[1] = local_50[4];
        puVar1[2] = local_50[8];
        puVar1[3] = local_50[0xc];
        puVar1[4] = local_50[1];
        puVar1[5] = local_50[5];
        puVar1[6] = local_50[9];
        puVar1[7] = local_50[0xd];
        puVar1[8] = local_50[2];
        puVar1[9] = local_50[6];
        puVar1[10] = local_50[10];
        puVar1[0xb] = local_50[0xe];
      }
      iVar5 = local_60 + 0x10 + *param_1;
      local_50[iVar6 * 4] = *(undefined4 *)(local_60 + 0x10 + *param_1);
      iVar3 = iVar6 + 1;
      local_50[iVar6 * 4 + 1] = *(undefined4 *)(iVar5 + 4);
      local_50[iVar6 * 4 + 2] = *(undefined4 *)(iVar5 + 8);
      local_50[iVar6 * 4 + 3] = *(undefined4 *)(iVar5 + 0xc);
      puVar1 = puVar2;
      if (iVar3 == 4) {
        iVar3 = 0;
        *puVar2 = local_50[0];
        puVar1 = puVar2 + 0xc;
        puVar2[1] = local_50[4];
        puVar2[2] = local_50[8];
        puVar2[3] = local_50[0xc];
        puVar2[4] = local_50[1];
        puVar2[5] = local_50[5];
        puVar2[6] = local_50[9];
        puVar2[7] = local_50[0xd];
        puVar2[8] = local_50[2];
        puVar2[9] = local_50[6];
        puVar2[10] = local_50[10];
        puVar2[0xb] = local_50[0xe];
      }
      iVar5 = local_60 + 0x20 + *param_1;
      local_50[iVar3 * 4] = *(undefined4 *)(local_60 + 0x20 + *param_1);
      iVar6 = iVar3 + 1;
      local_50[iVar3 * 4 + 1] = *(undefined4 *)(iVar5 + 4);
      local_50[iVar3 * 4 + 2] = *(undefined4 *)(iVar5 + 8);
      local_50[iVar3 * 4 + 3] = *(undefined4 *)(iVar5 + 0xc);
      puVar2 = puVar1;
      if (iVar6 == 4) {
        iVar6 = 0;
        *puVar1 = local_50[0];
        puVar2 = puVar1 + 0xc;
        puVar1[1] = local_50[4];
        puVar1[2] = local_50[8];
        puVar1[3] = local_50[0xc];
        puVar1[4] = local_50[1];
        puVar1[5] = local_50[5];
        puVar1[6] = local_50[9];
        puVar1[7] = local_50[0xd];
        puVar1[8] = local_50[2];
        puVar1[9] = local_50[6];
        puVar1[10] = local_50[10];
        puVar1[0xb] = local_50[0xe];
      }
      iVar3 = *param_1 + local_60 + 0x30;
      local_50[iVar6 * 4] = *(undefined4 *)(*param_1 + local_60 + 0x30);
      iVar5 = iVar6 + 1;
      local_50[iVar6 * 4 + 1] = *(undefined4 *)(iVar3 + 4);
      local_50[iVar6 * 4 + 2] = *(undefined4 *)(iVar3 + 8);
      local_50[iVar6 * 4 + 3] = *(undefined4 *)(iVar3 + 0xc);
      puVar1 = puVar2;
      if (iVar5 == 4) {
        iVar5 = 0;
        *puVar2 = local_50[0];
        puVar1 = puVar2 + 0xc;
        puVar2[1] = local_50[4];
        puVar2[2] = local_50[8];
        puVar2[3] = local_50[0xc];
        puVar2[4] = local_50[1];
        puVar2[5] = local_50[5];
        puVar2[6] = local_50[9];
        puVar2[7] = local_50[0xd];
        puVar2[8] = local_50[2];
        puVar2[9] = local_50[6];
        puVar2[10] = local_50[10];
        puVar2[0xb] = local_50[0xe];
      }
      local_60 = local_60 + 0x40;
      local_5c = local_5c + -1;
    } while (local_5c != 0);
  }
  if (iVar7 < iVar8) {
    local_60 = iVar7 << 4;
    local_5c = iVar8 - iVar7;
    puVar2 = puVar1 + 6;
    iVar8 = iVar5;
    while( true ) {
      puVar4 = (undefined4 *)(*param_1 + local_60);
      iVar5 = iVar8 + 1;
      local_50[iVar8 * 4] = *puVar4;
      local_50[iVar8 * 4 + 1] = puVar4[1];
      local_50[iVar8 * 4 + 2] = puVar4[2];
      local_50[iVar8 * 4 + 3] = puVar4[3];
      puVar4 = puVar2;
      if (iVar5 == 4) {
        iVar5 = 0;
        *puVar1 = local_50[0];
        puVar1 = puVar1 + 0xc;
        puVar4 = puVar2 + 0xc;
        puVar2[-5] = local_50[4];
        puVar2[-4] = local_50[8];
        puVar2[-3] = local_50[0xc];
        puVar2[-2] = local_50[1];
        puVar2[-1] = local_50[5];
        *puVar2 = local_50[9];
        puVar2[1] = local_50[0xd];
        puVar2[2] = local_50[2];
        puVar2[3] = local_50[6];
        puVar2[4] = local_50[10];
        puVar2[5] = local_50[0xe];
      }
      local_60 = local_60 + 0x10;
      local_5c = local_5c + -1;
      if (local_5c == 0) break;
      puVar2 = puVar4;
      iVar8 = iVar5;
    }
  }
  if (iVar5 != 0) {
    if (iVar5 < 4) {
      iVar8 = 4 - iVar5;
      puVar2 = local_50 + iVar5 * 4;
      do {
        *puVar2 = local_50[0];
        iVar8 = iVar8 + -1;
        puVar2[1] = local_50[1];
        puVar2[2] = local_50[2];
        puVar2[3] = local_50[3];
        puVar2 = puVar2 + 4;
      } while (iVar8 != 0);
    }
    *puVar1 = local_50[0];
    puVar1[1] = local_50[4];
    puVar1[2] = local_50[8];
    puVar1[3] = local_50[0xc];
    puVar1[4] = local_50[1];
    puVar1[5] = local_50[5];
    puVar1[6] = local_50[9];
    puVar1[7] = local_50[0xd];
    puVar1[8] = local_50[2];
    puVar1[9] = local_50[6];
    puVar1[10] = local_50[10];
    puVar1[0xb] = local_50[0xe];
  }
  return;
}

