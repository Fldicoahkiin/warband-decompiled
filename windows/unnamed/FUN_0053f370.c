// FUN_0053f370  Windows 0x53f370

void __thiscall FUN_0053f370(int *param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  uint local_4;
  
  if (-1 < *param_1) {
    uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar4;
    if (0.1 <= (float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
      local_8 = 1.0;
      local_c = 1.0;
      local_10 = -1;
      fVar5 = (float10)FUN_0053f2b0(&local_c,&local_8,param_2);
      local_14 = (float)fVar5;
      local_8 = *(float *)(*param_1 * 0xc38 + 0xbe8 + DAT_008b8554);
      local_4 = *(uint *)(*param_1 * 0xc38 + 0xbec + DAT_008b8554);
      puVar2 = &DAT_0085f3a8;
      puVar1 = &DAT_01d9af0c;
      local_c = local_14;
      do {
        if (((uint)local_8 & *puVar2) != 0 || (local_4 & puVar2[1]) != 0) {
          fVar5 = (float10)FUN_0053f2b0(puVar1,puVar1 + -4,param_2);
          local_14 = (float)(fVar5 + (float10)local_14);
        }
        puVar2 = puVar2 + 2;
        puVar1 = puVar1 + 0x128;
      } while ((int)puVar2 < 0x85f500);
      DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
      local_8 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_14;
      if (local_c < local_8) {
        local_14 = local_c;
        iVar3 = 0;
        puVar1 = &DAT_01d9af0c;
        do {
          if (local_10 != -1) break;
          if ((*(uint *)(*param_1 * 0xc38 + 0xbe8 + DAT_008b8554) & (&DAT_0085f3a8)[iVar3 * 2]) != 0
              || (*(uint *)(*param_1 * 0xc38 + 0xbec + DAT_008b8554) & (&DAT_0085f3ac)[iVar3 * 2])
                 != 0) {
            fVar5 = (float10)FUN_0053f2b0(puVar1,puVar1 + -4,param_2);
            local_14 = (float)(fVar5 + (float10)local_14);
            if (local_8 < local_14) {
              local_10 = iVar3;
            }
          }
          iVar3 = iVar3 + 1;
          puVar1 = puVar1 + 0x128;
        } while (iVar3 < 0x2b);
        if (-1 < local_10) {
          FUN_004e1760(local_10);
          return;
        }
      }
    }
  }
  return;
}

