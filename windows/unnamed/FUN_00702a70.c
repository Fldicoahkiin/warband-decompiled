// FUN_00702a70  Windows 0x702a70

void __fastcall FUN_00702a70(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint local_64;
  char local_60 [16];
  uint auStack_50 [19];
  
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  bVar5 = param_2[2];
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  if (bVar5 != 0) {
    local_64 = (uint)param_2[2];
    pbVar7 = param_2;
    do {
      bVar1 = pbVar7[5];
      bVar2 = pbVar7[4];
      local_60[pbVar7[8] >> 4] = '\x01';
      local_60[pbVar7[9] >> 4] = '\x01';
      if (2 < (uint)bVar2 + (uint)bVar1) {
        local_60[pbVar7[10] >> 4] = '\x01';
      }
      if ((uint)bVar2 + (uint)bVar1 == 4) {
        local_60[pbVar7[0xb] >> 4] = '\x01';
      }
      local_64 = local_64 - 1;
      pbVar7 = pbVar7 + 8;
    } while (local_64 != 0);
  }
  bVar1 = *param_2;
  iVar4 = (uint)bVar5 * 8 + 4;
  bVar5 = param_2[1];
  iVar6 = 0;
  iVar8 = 0;
  local_64 = 0;
  if ((uint)bVar5 + (uint)bVar1 != 0) {
    do {
      cVar3 = local_60[iVar6];
      auStack_50[iVar6] = local_64;
      if (cVar3 != '\0') {
        *(undefined2 *)(param_2 + iVar8 * 2 + iVar4) = *(undefined2 *)(param_2 + iVar6 * 2 + iVar4);
        iVar8 = iVar8 + 1;
        local_64 = local_64 + 0x10;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)((uint)bVar5 + (uint)bVar1));
  }
  bVar5 = (byte)(auStack_50[*param_2] >> 4);
  uVar9 = 0;
  *param_2 = bVar5;
  param_2[1] = (char)iVar8 - bVar5;
  if (param_2[2] != 0) {
    pbVar7 = param_2 + 9;
    do {
      pbVar7[-1] = (byte)auStack_50[pbVar7[-1] >> 4];
      *pbVar7 = (byte)auStack_50[*pbVar7 >> 4];
      pbVar7[1] = (byte)auStack_50[pbVar7[1] >> 4];
      pbVar7[2] = (byte)auStack_50[pbVar7[2] >> 4];
      uVar9 = uVar9 + 1;
      pbVar7 = pbVar7 + 8;
    } while (uVar9 < param_2[2]);
  }
  return;
}

