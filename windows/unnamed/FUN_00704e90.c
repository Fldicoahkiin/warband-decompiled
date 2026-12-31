// FUN_00704e90  Windows 0x704e90

int FUN_00704e90(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int *param_9,int param_10)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  uint local_8;
  int local_4;
  
  pbVar4 = param_1;
  local_4 = 4;
  if (param_1[2] == 4) {
    local_4 = FUN_00704350();
    if (local_4 == 4) {
      return 5;
    }
    (**(code **)(*param_9 + 0x14))
              (*(undefined2 *)(param_1 + local_4 * 8 + 6),*(undefined4 *)(param_5 + 4));
    if (local_4 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
    }
    FUN_00702a70();
    uVar3 = (**(code **)(*param_9 + 0xc))(unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
    if (uVar3 == 0xffff) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      bVar1 = param_1[2];
      iVar7 = bVar1 - 1;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x20);
      param_1[2] = (byte)iVar7;
      pbVar4 = param_1 + iVar7 * 8 + 4;
      iVar7 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
      if (-1 < iVar7) {
        iVar10 = ((uint)bVar1 * 8 + 4) - (int)pbVar4;
        do {
          *(undefined4 *)pbVar4 = *(undefined4 *)(pbVar4 + (int)(param_1 + iVar10));
          pbVar4 = pbVar4 + 4;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      FUN_006fcb90(param_8 + 0x90);
      return 6;
    }
    *(uint *)(param_7 + 0x20) = (uint)uVar3;
    FUN_006fcb90(param_7);
  }
  else {
    if ((param_10 == 0) || (*(char *)(param_6 + 9) == '\x03')) {
      uVar3 = (**(code **)(*param_9 + 0xc))(param_2,param_3,param_4,param_5,param_6,param_7);
      uVar5 = (uint)uVar3;
      if (uVar3 == 0xffff) {
        return 5;
      }
    }
    else {
      uVar5 = 0xffff;
    }
    uVar3 = (ushort)uVar5;
    *(uint *)(param_7 + 0x20) = uVar5;
    uVar5 = (uint)param_1[2];
    iVar7 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
    pbVar6 = param_1 + (iVar7 + (uVar5 + 1) * 2) * 4 + 4;
    pbVar9 = param_1 + (iVar7 + uVar5 * 2) * 4 + 4;
    for (; -1 < iVar7; iVar7 = iVar7 + -1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar9;
      pbVar6 = pbVar6 + -4;
      pbVar9 = pbVar9 + -4;
    }
    local_8._0_1_ = (byte)(uVar5 + 1);
    *(undefined4 *)(param_1 + uVar5 * 8 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + uVar5 * 8 + 8) = *(undefined4 *)(param_1 + 8);
    param_1[2] = (byte)local_8;
    param_4 = param_6;
  }
  param_1[4] = *(byte *)(param_4 + 8);
  param_1[5] = *(byte *)(param_4 + 9);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(ushort *)(param_1 + 6) = uVar3;
  bVar1 = param_1[2];
  iVar7 = (uint)bVar1 * 8 + 4;
  param_1 = (byte *)0x0;
  local_8 = 0;
  if (*(char *)(param_4 + 8) != '\0') {
    do {
      sVar2 = *(short *)(param_4 + local_8 * 2);
      uVar5 = 0;
      if (*pbVar4 != 0) {
        do {
          if (*(short *)(pbVar4 + uVar5 * 2 + iVar7) == sVar2) goto LAB_007050eb;
          uVar5 = uVar5 + 1;
        } while (uVar5 < *pbVar4);
      }
      for (uVar8 = (uint)pbVar4[1] + (uint)*pbVar4; uVar5 < uVar8; uVar8 = uVar8 - 1) {
        *(undefined2 *)(pbVar4 + uVar8 * 2 + iVar7) =
             *(undefined2 *)(pbVar4 + uVar8 * 2 + (uint)bVar1 * 8 + 2);
      }
      *(short *)(pbVar4 + uVar5 * 2 + iVar7) = sVar2;
      *pbVar4 = *pbVar4 + 1;
      param_1 = (byte *)((int)param_1 + 0x10);
LAB_007050eb:
      pbVar4[local_8 + 8] = (char)uVar5 << 4;
      local_8 = local_8 + 1;
    } while ((int)local_8 < (int)(uint)*(byte *)(param_4 + 8));
    if (param_1 != (byte *)0x0) {
      pbVar6 = pbVar4 + 0xc;
      local_8 = 1;
      if (1 < pbVar4[2]) {
        do {
          uVar5 = (uint)*pbVar6;
          if (uVar5 < pbVar6[1] + uVar5) {
            do {
              pbVar6[uVar5 + 4] = pbVar6[uVar5 + 4] + (char)param_1;
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)*pbVar6 + (uint)pbVar6[1]);
          }
          local_8 = local_8 + 1;
          pbVar6 = pbVar6 + 8;
        } while (local_8 < pbVar4[2]);
      }
    }
  }
  iVar10 = 0;
  if (*(char *)(param_4 + 9) != '\0') {
    do {
      sVar2 = *(short *)(param_4 + ((uint)*(byte *)(param_4 + 8) + iVar10) * 2);
      uVar5 = (uint)*pbVar4;
      uVar8 = pbVar4[1] + uVar5;
      if (uVar5 < uVar8) {
        do {
          if (*(short *)(pbVar4 + uVar5 * 2 + iVar7) == sVar2) goto LAB_0070518c;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < (int)uVar8);
      }
      *(short *)(pbVar4 + uVar5 * 2 + iVar7) = sVar2;
      pbVar4[1] = pbVar4[1] + 1;
LAB_0070518c:
      pbVar4[(uint)*(byte *)(param_4 + 8) + iVar10 + 8] = (char)uVar5 << 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(byte *)(param_4 + 9));
  }
  return local_4;
}

