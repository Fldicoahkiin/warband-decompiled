// Agent::leave_items_to_ground()  macOS 0x100aa7c9a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aa7c9a(long param_1)

{
  char cVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_150;
  undefined8 local_148;
  float local_140;
  undefined4 uStack_13c;
  undefined8 local_110;
  undefined8 local_108;
  float local_100;
  float local_fc;
  long local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  float local_58;
  undefined4 uStack_54;
  long local_50;
  float local_48;
  float local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_34;
  
  if (((*(int *)(param_1 + 0xa10) == 0) && (-1 < (long)*(int *)(param_1 + 0xa04))) &&
     (lVar5 = (long)*(int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa04) * 8), -1 < lVar5)) {
    iVar3 = FUN_100a76e90(lVar5 * 0xd28 + DAT_1028261e8);
    lVar5 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
    if (*(char *)(lVar5 + 0x8c) == '\0') {
      FUN_1008e1a3c(lVar5);
    }
    FUN_1008e1484(&local_b8,param_1 + 200,*(long *)(lVar5 + 8) + 0x88 + (long)iVar3 * 0x248);
    local_f0 = local_80;
    local_f8 = local_88;
    FUN_1009a86dc(*DAT_1018450c8,&local_f8,&local_78,&local_140);
    local_f0 = CONCAT44(local_f0._4_4_,(float)local_78);
    if (((float)local_78 + 0.4 < (float)local_80) || ((float)local_80 < (float)local_78 + 0.02)) {
      local_88 = local_f8;
      local_80 = CONCAT44(local_f0._4_4_,(float)local_78 + 0.1);
    }
    if ((((float)local_78 < 1000.0) && (-30.0 <= (float)local_78)) &&
       (CONCAT44(uStack_13c,local_140) != 0)) {
      local_180 = CONCAT44(local_180._4_4_,8);
      local_68 = CONCAT44(local_68._4_4_,(float)_DAT_1014b36ac);
      FUN_100a18d44(DAT_1018450c8,&local_180,param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa04) * 8,
                    param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa04) * 8,&local_b8,param_1 + 0xc,
                    &local_68);
    }
  }
  lVar5 = DAT_1028261e8;
  if ((-1 < (long)*(int *)(param_1 + 0xa00)) &&
     (lVar4 = (long)*(int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa00) * 8), -1 < lVar4)) {
    lVar4 = lVar4 * 0xd28;
    if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar4) == '\n') {
      local_b8 = 0x3f800000;
      local_b0 = 0;
      local_a8 = 0x3f80000000000000;
      local_a0 = 0;
      local_98 = 0;
      local_90 = 0x3f800000;
      local_88 = 0;
      local_80 = local_80 & 0xffffffff00000000;
      local_40 = 0;
      if ((*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar4) & 0x7f0000000) != 0) {
        FUN_100a33ec0(DAT_1028261e8 + lVar4,&local_b8,&local_40,&local_f8);
      }
      lVar5 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
      if (*(char *)(lVar5 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar5);
      }
      FUN_1008e1484(&local_f8,param_1 + 200,*(long *)(lVar5 + 8) + 0x88 + (long)local_40 * 0x248);
      FUN_1008e1484(&local_140,&local_f8,&local_b8);
      FUN_100994f1a(&local_140);
      local_178 = local_108;
      local_180 = local_110;
      FUN_1009a86dc(*DAT_1018450c8,&local_180,&local_48,&local_68);
      local_178 = CONCAT44(local_178._4_4_,local_48);
      if ((local_48 + 0.4 < local_c0) || (local_c0 < local_48 + 0.02)) {
        local_110 = local_180;
        local_108 = CONCAT44(local_178._4_4_,local_48 + 0.1);
      }
      if (((local_48 < 1000.0) && (-30.0 <= local_48)) && (local_68 != 0)) {
        pfVar9 = (float *)&local_78;
        local_78 = CONCAT44(local_78._4_4_,8);
        piVar8 = (int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa00) * 8);
        piVar6 = (int *)(param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8);
        local_58 = (float)_DAT_1014b36ac;
        pfVar12 = &local_58;
        pfVar10 = &local_140;
LAB_100aa846c:
        FUN_100a18d44(DAT_1018450c8,pfVar9,piVar8,piVar6,pfVar10,param_1 + 0xc,pfVar12);
      }
    }
    else {
      iVar3 = FUN_100a76e90(DAT_1028261e8 + lVar4);
      local_50 = param_1 + 200;
      lVar2 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
      if (*(char *)(lVar2 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar2);
      }
      FUN_1008e1484(&local_b8,local_50,*(long *)(lVar2 + 8) + 0x88 + (long)iVar3 * 0x248);
      FUN_100994f1a(&local_b8);
      local_60 = local_80;
      local_68 = local_88;
      FUN_1009a86dc(*DAT_1018450c8,&local_68,&local_44,&local_58);
      local_60 = CONCAT44(local_60._4_4_,local_44);
      if ((local_44 + 0.4 < (float)local_80) || ((float)local_80 < local_44 + 0.02)) {
        local_88 = local_68;
        local_80 = CONCAT44(local_60._4_4_,local_44 + 0.1);
      }
      if (((local_44 < 1000.0) && (-30.0 <= local_44)) && (CONCAT44(uStack_54,local_58) != 0)) {
        local_f8 = CONCAT44(local_f8._4_4_,8);
        local_140 = (float)_DAT_1014b36ac;
        FUN_100a18d44(DAT_1018450c8,&local_f8,param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa00) * 8,
                      param_1 + 0x9a8 + (long)*(int *)(param_1 + 0xa00) * 8,&local_b8,param_1 + 0xc,
                      &local_140);
      }
      uVar7 = *(ulong *)(lVar5 + 0xcb0 + lVar4);
      if (((byte)uVar7 < 0x12) && ((0x30700UL >> (uVar7 & 0x3f) & 1) != 0)) {
        uVar11 = (uint)uVar7 & 0xff;
        piVar8 = (int *)(param_1 + 0x9a4);
        uVar7 = 0xffffffffffffffff;
        do {
          if ((long)*piVar8 != -1) {
            lVar5 = (long)*piVar8 * 0xd28;
            cVar1 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar5);
            if (((cVar1 == '\x05' && uVar11 == 8) || (cVar1 == '\x06' && uVar11 == 9)) ||
               (cVar1 == '\x12' && (uVar11 | 1) == 0x11)) {
              local_f8 = 0x3f800000;
              local_f0 = local_f0 & 0xffffffff00000000;
              local_e8 = 0x3f80000000000000;
              local_e0 = 0;
              local_d8 = 0;
              local_d0 = 0x3f800000;
              local_c8 = 0;
              local_c0 = 0.0;
              local_34 = 0;
              if ((*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar5) & 0x7f0000000) != 0) {
                FUN_100a33ec0(DAT_1028261e8 + lVar5,&local_f8,&local_34,&local_140);
              }
              lVar5 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338);
              if (*(char *)(lVar5 + 0x8c) == '\0') {
                FUN_1008e1a3c(lVar5);
              }
              FUN_1008e1484(&local_140,local_50,*(long *)(lVar5 + 8) + 0x88 + (long)local_34 * 0x248
                           );
              FUN_1008e1484(&local_180,&local_140,&local_f8);
              FUN_100994f1a(&local_180);
              local_70 = local_148;
              local_78 = local_150;
              FUN_1009a86dc(*DAT_1018450c8,&local_78,&local_fc,&local_40);
              local_70 = CONCAT44(local_70._4_4_,local_fc);
              if ((local_fc + 0.4 < (float)local_80) || ((float)local_80 < local_fc + 0.02)) {
                local_150 = local_78;
                local_148 = CONCAT44(local_70._4_4_,local_fc + 0.1);
              }
              if (((local_fc < 1000.0) && (-30.0 <= local_fc)) &&
                 (CONCAT44(uStack_3c,local_40) != 0)) {
                pfVar9 = &local_48;
                local_48 = 1.12104e-44;
                local_100 = (float)_DAT_1014b36ac;
                pfVar12 = &local_100;
                pfVar10 = (float *)&local_180;
                piVar6 = piVar8 + 1;
                goto LAB_100aa846c;
              }
              break;
            }
          }
          piVar8 = piVar8 + 2;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 3);
      }
    }
  }
  lVar5 = 0;
  do {
    lVar4 = *(long *)(param_1 + 0x8b8 + lVar5 * 8);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x108) = 0;
    }
    lVar4 = *(long *)(param_1 + 0x8d8 + lVar5 * 8);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x108) = 0;
    }
    lVar4 = *(long *)(param_1 + 0x8f8 + lVar5 * 8);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x108) = 0;
    }
    *(undefined4 *)(param_1 + 0x9a4 + lVar5 * 8) = 0xffffffff;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  return;
}

