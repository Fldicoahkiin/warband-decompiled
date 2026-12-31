// FUN_00505870  Windows 0x505870

void __thiscall FUN_00505870(int param_1,int param_2,int param_3,char param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  float fStack_118;
  int iStack_110;
  float fStack_108;
  int local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  int *local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (*(int *)(param_2 + 4) == 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 8) * 0xa4;
    uVar2 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(undefined4 *)(param_2 + 4) = uVar2;
  }
  piVar8 = (int *)(param_3 * 0xa4 + *(int *)(param_2 + 4));
  iVar6 = *piVar8 * 0xa8 + DAT_008b8574;
  if (((DAT_008b8270 == 0) || (DAT_0086196c != 2)) && (local_104 = 0, 0 < piVar8[0x27])) {
    piVar7 = piVar8 + 0x1b;
    local_e4 = piVar8;
    do {
      if ((*(byte *)(*(int *)(*piVar7 + 0x134) + 0xa4) & 0x40) != 0) {
        fStack_118 = 1.0;
        if (((*(uint *)(iVar6 + 0x90) & 0x80000) != 0) &&
           (-1 < *(int *)(*(int *)(**(int **)(*(int *)(&DAT_00f9203c + param_1) + 100) +
                                  piVar8[1] * 4) + 8 + (piVar8[3] + piVar8[2] * 4) * 4))) {
          fStack_d0 = -*(float *)(&DAT_00f93098 + param_1);
          fStack_cc = -*(float *)(&DAT_00f9309c + param_1);
          fStack_c8 = -*(float *)(&DAT_00f930a0 + param_1);
          fStack_118 = (float)piVar8[0xf] * fStack_c8 +
                       (float)piVar8[0xd] * fStack_d0 + (float)piVar8[0xe] * fStack_cc;
          if (fStack_118 < 0.0) {
            fStack_118 = 0.0;
          }
        }
        if ((DAT_008b8270 == 0) || (DAT_0086196c == 0)) {
          iVar3 = *(int *)(iVar6 + 0xa4);
          iVar5 = piVar8[0x19] * 0xbc;
          fStack_60 = *(float *)(iVar3 + 0xac + iVar5) + *(float *)(iVar3 + 0x9c + iVar5);
          fStack_5c = *(float *)(iVar3 + 0xb0 + iVar5) + *(float *)(iVar3 + 0xa0 + iVar5);
          fStack_58 = *(float *)(iVar3 + iVar5 + 0xb4) + *(float *)(iVar3 + iVar5 + 0xa4);
          fStack_e0 = fStack_60 * 0.5;
          fStack_dc = fStack_5c * 0.5;
          fStack_d8 = fStack_58 * 0.5;
          if (fStack_d8 < 0.3) {
            fStack_d8 = 0.3;
          }
          fStack_a0 = fStack_e0 + (float)piVar8[0x11];
          fStack_9c = (float)piVar8[0x12] + fStack_dc;
          fStack_98 = (float)piVar8[0x13] + fStack_d8;
          if (fStack_d8 < 1.5) {
            fStack_70 = *(float *)(&DAT_00f93098 + param_1) * 1000.0;
            fStack_6c = *(float *)(&DAT_00f9309c + param_1) * 1000.0;
            fStack_68 = *(float *)(&DAT_00f930a0 + param_1) * 1000.0;
            fStack_40 = fStack_a0 - fStack_70;
            fStack_3c = fStack_9c - fStack_6c;
            fStack_38 = fStack_98 - fStack_68;
            fStack_80 = *(float *)(&DAT_00f93098 + param_1) * 0.05;
            fStack_7c = *(float *)(&DAT_00f9309c + param_1) * 0.05;
            fStack_78 = *(float *)(&DAT_00f930a0 + param_1) * 0.05;
            fStack_20 = fStack_a0 - fStack_80;
            fStack_1c = fStack_9c - fStack_7c;
            fStack_18 = fStack_98 - fStack_78;
            if (param_4 == '\0') {
              cVar9 = FUN_004356f0(&fStack_20,&fStack_40);
            }
            else {
              iVar3 = FUN_00436040(&fStack_20,&fStack_40,0x42480000,0);
              cVar9 = iVar3 != 0;
            }
            if (cVar9 == '\0') {
              fStack_118 = fStack_118 * 0.1;
            }
          }
        }
        iStack_110 = piVar7[4];
        if (iStack_110 < piVar7[8]) {
          uStack_24 = 0x3f800000;
          iVar3 = iStack_110 * 0x48;
          do {
            fStack_108 = fStack_118;
            if ((DAT_008b8270 != 0) && (DAT_0086196c == 1)) {
              uVar4 = (uint)*(ushort *)(*(int *)(*piVar7 + 0x19c) + 0x38 + iVar3);
              iVar5 = *(int *)(*piVar7 + 0x1bc);
              fStack_fc = *(float *)(iVar5 + uVar4 * 0x18);
              iVar5 = iVar5 + uVar4 * 0x18;
              fStack_f8 = *(float *)(iVar5 + 4);
              fStack_f4 = *(float *)(iVar5 + 8);
              iVar5 = *piVar7;
              fStack_f0 = fStack_f8 * *(float *)(iVar5 + 0x228) +
                          fStack_fc * *(float *)(iVar5 + 0x218) +
                          fStack_f4 * *(float *)(iVar5 + 0x238) + *(float *)(iVar5 + 0x248);
              fStack_ec = *(float *)(iVar5 + 0x23c) * fStack_f4 +
                          *(float *)(iVar5 + 0x21c) * fStack_fc +
                          *(float *)(iVar5 + 0x22c) * fStack_f8 + *(float *)(iVar5 + 0x24c);
              fStack_e8 = fStack_f4 * *(float *)(iVar5 + 0x240) +
                          *(float *)(iVar5 + 0x230) * fStack_f8 +
                          *(float *)(iVar5 + 0x220) * fStack_fc + *(float *)(iVar5 + 0x250);
              fStack_10 = fStack_f0;
              fStack_c = fStack_ec;
              fStack_8 = fStack_e8;
              FUN_00503f30(&fStack_10,&fStack_100);
              fStack_108 = fStack_100 * fStack_118;
            }
            iVar5 = *(int *)(*piVar7 + 0x19c) + iVar3;
            fStack_90 = (float)*(byte *)(*(int *)(*piVar7 + 0x19c) + 0x42 + iVar3) / 255.0;
            fStack_8c = (float)*(byte *)(iVar5 + 0x41) / 255.0;
            fStack_88 = (float)*(byte *)(iVar5 + 0x40) / 255.0;
            fStack_c0 = fStack_108 * *(float *)(&DAT_00f930d8 + param_1);
            fStack_bc = *(float *)(&DAT_00f930dc + param_1) * fStack_108;
            fStack_b8 = fStack_108 * *(float *)(&DAT_00f930e0 + param_1);
            fStack_50 = *(float *)(&DAT_00f930b8 + param_1) * 1.5;
            fStack_4c = *(float *)(&DAT_00f930bc + param_1) * 1.5;
            fStack_48 = *(float *)(&DAT_00f930c0 + param_1) * 1.5;
            fStack_b0 = fStack_50 + fStack_c0;
            fStack_ac = fStack_4c + fStack_bc;
            fStack_a8 = fStack_48 + fStack_b8;
            fStack_30 = fStack_b0 * fStack_90;
            fStack_2c = fStack_ac * fStack_8c;
            fStack_28 = fStack_a8 * fStack_88;
            uVar2 = FUN_0041ea90(&fStack_30);
            *(undefined4 *)(iVar5 + 0x3c) = uVar2;
            iStack_110 = iStack_110 + 1;
            iVar3 = iVar3 + 0x48;
          } while (iStack_110 < piVar7[8]);
          piVar8 = local_e4;
        }
        *(undefined1 *)(*piVar7 + 0x26c) = 1;
      }
      local_104 = local_104 + 1;
      piVar7 = piVar7 + 1;
    } while (local_104 < piVar8[0x27]);
  }
  return;
}

