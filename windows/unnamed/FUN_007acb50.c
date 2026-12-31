// FUN_007acb50  Windows 0x7acb50

int FUN_007acb50(undefined4 param_1,int param_2,int param_3,int param_4,float *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  float *pfVar5;
  undefined1 *puVar6;
  float local_250;
  int local_24c;
  int local_248;
  int local_244;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 local_f0 [32];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined1 local_c0 [48];
  undefined1 local_90 [16];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [32];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [60];
  
  puVar6 = (undefined1 *)((uint)*(ushort *)(param_2 + 4) * 0x80 + param_3);
  puVar4 = (undefined1 *)((uint)*(ushort *)(param_2 + 6) * 0x80 + param_3);
  local_248 = 0;
  local_244 = 1;
  local_24c = 2;
  iVar2 = 1;
  iVar3 = 0;
  pfVar5 = (float *)(param_2 + 0x10);
  do {
    cVar1 = *(char *)pfVar5;
    switch(cVar1) {
    case '\0':
    case '\x01':
    case '\x16':
    case '\x17':
    case '\x18':
      return iVar3;
    case '\x02':
      pfVar5 = (float *)((int)pfVar5 + (int)pfVar5[1]);
      break;
    case '\x03':
    case '\b':
    case '\t':
    case '\n':
    case '\f':
    case '\r':
    case '\x0e':
    case '\x0f':
    case '\x19':
    case '\x1a':
      do {
        pfVar5 = (float *)((int)pfVar5 + (uint)(byte)(&DAT_0086ba00)[*(char *)pfVar5]);
      } while (*(char *)pfVar5 == cVar1);
      iVar3 = local_248;
      break;
    case '\x05':
    case '\x06':
      if (param_4 < iVar2) {
        return iVar3;
      }
      local_24c = local_24c + 1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      *param_5 = pfVar5[1] * (*(float *)(puVar6 + 0x14) - *(float *)(puVar4 + 0x14)) +
                 *(float *)(puVar4 + 0x24) * pfVar5[9] + *(float *)(puVar6 + 0x24) * pfVar5[5] +
                 (*(float *)(puVar6 + 0x10) - *(float *)(puVar4 + 0x10)) * *pfVar5 +
                 *(float *)(puVar4 + 0x20) * pfVar5[8] + *(float *)(puVar6 + 0x20) * pfVar5[4] +
                 pfVar5[2] * (*(float *)(puVar6 + 0x18) - *(float *)(puVar4 + 0x18)) +
                 *(float *)(puVar4 + 0x28) * pfVar5[10] + *(float *)(puVar6 + 0x28) * pfVar5[6];
      pfVar5 = pfVar5 + 0xc;
      param_5 = param_5 + 1;
      local_248 = iVar3;
      local_244 = iVar2;
      break;
    case '\a':
      if (param_4 < iVar2) {
        return iVar3;
      }
      local_24c = local_24c + 1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      *param_5 = pfVar5[1] * (*(float *)(puVar6 + 0x14) - *(float *)(puVar4 + 0x14)) +
                 *(float *)(puVar4 + 0x24) * pfVar5[9] + *(float *)(puVar6 + 0x24) * pfVar5[5] +
                 (*(float *)(puVar6 + 0x10) - *(float *)(puVar4 + 0x10)) * *pfVar5 +
                 *(float *)(puVar4 + 0x20) * pfVar5[8] + *(float *)(puVar6 + 0x20) * pfVar5[4] +
                 pfVar5[2] * (*(float *)(puVar6 + 0x18) - *(float *)(puVar4 + 0x18)) +
                 *(float *)(puVar4 + 0x28) * pfVar5[10] + *(float *)(puVar6 + 0x28) * pfVar5[6];
      pfVar5 = pfVar5 + 0x10;
      param_5 = param_5 + 1;
      local_248 = iVar3;
      local_244 = iVar2;
      break;
    case '\x10':
    case '\x11':
    case '\x12':
    case '\x13':
      if (param_4 < iVar2) {
        return iVar3;
      }
      local_24c = local_24c + 1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      local_250 = pfVar5[1] * (*(float *)(puVar6 + 0x14) - *(float *)(puVar4 + 0x14)) +
                  *(float *)(puVar4 + 0x24) * pfVar5[9] + *(float *)(puVar6 + 0x24) * pfVar5[5] +
                  *pfVar5 * (*(float *)(puVar6 + 0x10) - *(float *)(puVar4 + 0x10)) +
                  *(float *)(puVar4 + 0x20) * pfVar5[8] + *(float *)(puVar6 + 0x20) * pfVar5[4] +
                  pfVar5[2] * (*(float *)(puVar6 + 0x18) - *(float *)(puVar4 + 0x18)) +
                  *(float *)(puVar4 + 0x28) * pfVar5[10] + *(float *)(puVar6 + 0x28) * pfVar5[6];
      if (0.0 < local_250) {
        local_250 = 0.0;
      }
      *param_5 = local_250;
      pfVar5 = pfVar5 + 0xc;
      param_5 = param_5 + 1;
      local_248 = iVar3;
      local_244 = iVar2;
      break;
    case '\x14':
    case '\x15':
      if (param_4 < local_24c) {
        return iVar3;
      }
      local_24c = local_24c + 2;
      iVar3 = iVar3 + 2;
      iVar2 = iVar2 + 2;
      local_250 = pfVar5[1] * (*(float *)(puVar6 + 0x14) - *(float *)(puVar4 + 0x14)) +
                  *(float *)(puVar4 + 0x24) * pfVar5[9] + *(float *)(puVar6 + 0x24) * pfVar5[5] +
                  *pfVar5 * (*(float *)(puVar6 + 0x10) - *(float *)(puVar4 + 0x10)) +
                  *(float *)(puVar4 + 0x20) * pfVar5[8] + *(float *)(puVar6 + 0x20) * pfVar5[4] +
                  pfVar5[2] * (*(float *)(puVar6 + 0x18) - *(float *)(puVar4 + 0x18)) +
                  *(float *)(puVar4 + 0x28) * pfVar5[10] + *(float *)(puVar6 + 0x28) * pfVar5[6];
      if (0.0 < local_250) {
        local_250 = 0.0;
      }
      *param_5 = local_250;
      local_250 = pfVar5[0xd] * (*(float *)(puVar6 + 0x14) - *(float *)(puVar4 + 0x14)) +
                  *(float *)(puVar4 + 0x24) * pfVar5[0x15] +
                  *(float *)(puVar6 + 0x24) * pfVar5[0x11] +
                  (*(float *)(puVar6 + 0x10) - *(float *)(puVar4 + 0x10)) * pfVar5[0xc] +
                  *(float *)(puVar4 + 0x20) * pfVar5[0x14] +
                  *(float *)(puVar6 + 0x20) * pfVar5[0x10] +
                  pfVar5[0xe] * (*(float *)(puVar6 + 0x18) - *(float *)(puVar4 + 0x18)) +
                  *(float *)(puVar4 + 0x28) * pfVar5[0x16] +
                  *(float *)(puVar6 + 0x28) * pfVar5[0x12];
      if (0.0 < local_250) {
        local_250 = 0.0;
      }
      param_5[1] = local_250;
      pfVar5 = pfVar5 + 0x1c;
      param_5 = param_5 + 2;
      local_248 = iVar3;
      local_244 = iVar2;
      break;
    case '\x1b':
      FUN_006d7de0(puVar6);
      puVar6 = local_110;
      FUN_006d7de0(puVar4);
      puVar4 = local_90;
      FUN_006462f0(pfVar5,local_f0);
      FUN_006462f0(pfVar5 + 0xc,local_70);
      FUN_006462f0(pfVar5,local_c0);
      FUN_006462f0(pfVar5 + 0xc,local_40);
      local_100 = local_100 + local_150;
      local_fc = local_fc + local_14c;
      local_f8 = local_148 + local_f8;
      local_f4 = local_144 + local_f4;
      local_d0 = local_d0 + local_130;
      local_cc = local_cc + local_12c;
      local_c8 = local_c8 + local_128;
      local_c4 = local_c4 + local_124;
      local_80 = local_120 + local_80;
      local_7c = local_11c + local_7c;
      local_78 = local_118 + local_78;
      local_74 = local_114 + local_74;
      local_50 = local_50 + local_140;
      local_4c = local_4c + local_13c;
      local_48 = local_138 + local_48;
      local_44 = local_134 + local_44;
      iVar2 = local_244;
      iVar3 = local_248;
      pfVar5 = pfVar5 + 0x18;
    }
  } while( true );
}

