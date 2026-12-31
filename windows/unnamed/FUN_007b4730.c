// FUN_007b4730  Windows 0x7b4730

void FUN_007b4730(undefined4 param_1,uint *param_2,int param_3,float *param_4,float *param_5,
                 float *param_6,int *param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  undefined2 *puVar8;
  byte local_6c;
  undefined4 local_68;
  uint local_64;
  
  local_64 = param_2[1];
  uVar3 = *param_2;
  while ((int)uVar3 < 0) {
    puVar7 = (uint *)((*param_2 & 0x7ffffffc) + (int)param_2);
    uVar3 = uVar3 & 3;
    param_2 = puVar7 + 2;
    if (((float)(local_64 & 0xffff) / 65535.0) * param_4[uVar3] + param_5[uVar3] <=
        param_6[uVar3 + 4]) {
      if (param_6[uVar3] <= ((float)(local_64 >> 0x10) / 65535.0) * param_4[uVar3] + param_5[uVar3])
      {
        FUN_007b4730(param_1,puVar7,param_3,param_4,param_5,param_6,param_7);
      }
    }
    else {
      param_2 = puVar7;
    }
    local_64 = param_2[1];
    uVar3 = *param_2;
  }
  if ((uVar3 != 0x7fffffff) && (0 < (int)local_64)) {
    puVar8 = (undefined2 *)(uVar3 * 0x10 + 0xe + param_3);
    do {
      local_68 = CONCAT22(*puVar8,puVar8[-4]);
      local_6c = 8;
      if (*param_5 + (float)(ushort)puVar8[-3] * *param_4 * DAT_0086bab0 < *param_6) {
        local_6c = 0;
      }
      if (param_5[1] + (float)(ushort)puVar8[-2] * param_4[1] * DAT_0086bab4 < param_6[1]) {
        bVar4 = 0;
      }
      else {
        bVar4 = 4;
      }
      if (param_4[2] * DAT_0086bab8 * (float)(ushort)puVar8[-1] + param_5[2] < param_6[2]) {
        bVar1 = 0;
      }
      else {
        bVar1 = 2;
      }
      if (param_6[4] < *param_5 + *param_4 * DAT_0086bab0 * (float)(ushort)puVar8[-7]) {
        bVar6 = 0;
      }
      else {
        bVar6 = 8;
      }
      if (param_6[5] < param_5[1] + param_4[1] * DAT_0086bab4 * (float)(ushort)puVar8[-6]) {
        bVar5 = 0;
      }
      else {
        bVar5 = 4;
      }
      if (param_6[6] < param_5[2] + param_4[2] * DAT_0086bab8 * (float)(ushort)puVar8[-5]) {
        bVar2 = 0;
      }
      else {
        bVar2 = 2;
      }
      if ((byte)((bVar2 | bVar5 | bVar6) & (bVar1 | bVar4 | local_6c)) == 0xe) {
        if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
          FUN_00645410(param_7,4);
        }
        *(undefined4 *)(*param_7 + param_7[1] * 4) = local_68;
        param_7[1] = param_7[1] + 1;
      }
      puVar8 = puVar8 + 8;
      local_64 = local_64 - 1;
    } while (local_64 != 0);
  }
  return;
}

