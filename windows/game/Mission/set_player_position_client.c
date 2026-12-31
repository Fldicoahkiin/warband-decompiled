// Mission::set_player_position_client(int)  Windows 0x4ea8d0

void __thiscall FUN_004ea8d0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_81;
  int *local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  uint local_48;
  int iStack_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((-1 < (int)param_2) && ((int)param_2 < *(int *)(DAT_008b829c + 8))) {
    iVar6 = (param_2 & 0xf) * 0x6200;
    iVar7 = (param_2 >> 4) * 4;
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar7) + 4 + iVar6) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x20) + iVar7) + iVar6;
      if (*(int *)(iVar6 + 0x868) != 0) {
        local_30 = *(float *)(iVar6 + 0x40);
        local_4c = *(float *)(iVar6 + 0x20);
        local_2c = *(float *)(iVar6 + 0x44);
        local_54 = *(undefined4 *)(iVar6 + 0x268);
        local_28 = *(float *)(iVar6 + 0x48);
        local_50 = *(undefined4 *)(iVar6 + 0x26c);
        local_24 = *(undefined4 *)(iVar6 + 0x4c);
        local_70 = *(undefined4 *)(iVar6 + 0x61d0);
        local_40 = *(float *)(iVar6 + 0x5f58);
        local_3c = *(float *)(iVar6 + 0x5f5c);
        local_38 = *(float *)(iVar6 + 0x5f60);
        local_34 = *(undefined4 *)(iVar6 + 0x5f64);
        local_64 = *(undefined4 *)(iVar6 + 0x6b4);
        local_60 = *(undefined4 *)(iVar6 + 0x6bc);
        local_5c = *(undefined4 *)(iVar6 + 0x6c8);
        local_58 = *(undefined4 *)(iVar6 + 0x6e4);
        iVar7 = *(int *)(*(int *)(iVar6 + 0x868) + 0x2d4);
        local_6c = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(iVar6 + 0x130) * 2] -
                                             *(int *)(iVar6 + 0x13c)) -
                                             (uint)((uint)(&DAT_008b84c8)
                                                          [*(int *)(iVar6 + 0x130) * 2] <
                                                   *(uint *)(iVar6 + 0x138)),
                                             (&DAT_008b84c8)[*(int *)(iVar6 + 0x130) * 2] -
                                             *(uint *)(iVar6 + 0x138)) / (float10)100000.0);
        local_68 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(iVar6 + 0x6068) * 2] -
                                             *(int *)(iVar6 + 0x6074)) -
                                             (uint)((uint)(&DAT_008b84c8)
                                                          [*(int *)(iVar6 + 0x6068) * 2] <
                                                   *(uint *)(iVar6 + 0x6070)),
                                             (&DAT_008b84c8)[*(int *)(iVar6 + 0x6068) * 2] -
                                             *(uint *)(iVar6 + 0x6070)) / (float10)100000.0);
        local_7c = 0;
        if (1 < *(int *)(iVar7 + 0x54)) {
          local_7c = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 200);
        }
        if (*(int *)(param_1 + 0x50924) != 0) {
          local_74 = param_1 + 0xc920;
          uVar1 = *(int *)(param_1 + 0x50920) + *(int *)(param_1 + 0x50924) & 0x800003ff;
          if ((int)uVar1 < 0) {
            uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
          }
          local_48 = uVar1 + 0x3ff & 0x800003ff;
          if ((int)local_48 < 0) {
            local_48 = (local_48 - 1 | 0xfffffc00) + 1;
          }
          while (local_48 != *(uint *)(param_1 + 0x50920)) {
            piVar3 = (int *)(local_74 + local_48 * 0x110);
            if ((piVar3[0xd] < DAT_01d9a4ac) ||
               (((piVar3[0xd] <= DAT_01d9a4ac && ((uint)piVar3[0xc] <= DAT_01d9a4a8)) ||
                (*piVar3 != *(int *)(iVar6 + 0x28))))) break;
            local_48 = local_48 + 0x3ff & 0x800003ff;
            if ((int)local_48 < 0) {
              local_48 = (local_48 - 1 | 0xfffffc00) + 1;
            }
          }
          piVar3 = (int *)(local_48 * 0x110 + local_74);
          if (*(int *)(iVar6 + 0x28) == *piVar3) {
            *(undefined4 *)(iVar6 + 0x40) = DAT_01d9a484;
            *(undefined4 *)(iVar6 + 0x44) = DAT_01d9a488;
            *(undefined4 *)(iVar6 + 0x48) = DAT_01d9a48c;
            *(undefined4 *)(iVar6 + 0x4c) = DAT_01d9a490;
            *(undefined4 *)(iVar6 + 700) = DAT_01d9a494;
            *(undefined4 *)(iVar6 + 0x2c0) = DAT_01d9a498;
            local_80 = piVar3;
            local_78 = param_1;
            iStack_44 = local_74;
            FUN_004a17a0(&DAT_01d9a49c);
            uVar1 = local_48;
            iVar7 = local_74;
            *(int *)(iVar6 + 0x128) = piVar3[0x16];
            *(int *)(iVar6 + 0x2d0) = piVar3[0x17];
            *(int *)(iVar6 + 0x334) = piVar3[0x18];
            piVar3 = piVar3 + 0x19;
            piVar8 = (int *)(*(int *)(iVar6 + 0x868) + 0x58);
            for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar8 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar8 = piVar8 + 1;
            }
            *(int *)(iVar6 + 0x2ac) = local_80[0x29];
            *(int *)(iVar6 + 0x2b0) = local_80[0x2a];
            *(int *)(iVar6 + 0x2b4) = local_80[0x2b];
            *(int *)(iVar6 + 0x2b8) = local_80[0x2c];
            *(int *)(iVar6 + 0x5f68) = local_80[0x31];
            *(int *)(iVar6 + 0x5f6c) = local_80[0x32];
            *(int *)(iVar6 + 0x5f70) = local_80[0x33];
            *(int *)(iVar6 + 0x5f74) = local_80[0x34];
            *(int *)(iVar6 + 0x268) = local_80[0x35];
            *(int *)(iVar6 + 0x26c) = local_80[0x36];
            *(int *)(iVar6 + 0x5fb0) = local_80[0x15];
            *(int *)(iVar6 + 0x6198) = local_80[0x40];
            *(int *)(iVar6 + 0x33c) = local_80[0x42];
            *(int *)(iVar6 + 0x294) = local_80[0x43];
            iStack_44 = local_74;
            if (*(int *)(iVar6 + 0x6b0) != 0) {
              uVar2 = FUN_004265c0(&local_20,(undefined4 *)(iVar6 + 0x5f68));
              FUN_0073d1b0(uVar2);
              FUN_00426940(*(undefined4 *)(iVar6 + 0x6b0),*(undefined4 *)(iVar6 + 0x40),
                           *(undefined4 *)(iVar6 + 0x44),*(undefined4 *)(iVar6 + 0x48),
                           *(undefined4 *)(iVar6 + 0x4c),1);
            }
            while( true ) {
              uVar5 = *(int *)(local_78 + 0x50920) + *(int *)(local_78 + 0x50924) & 0x800003ff;
              if ((int)uVar5 < 0) {
                uVar5 = (uVar5 - 1 | 0xfffffc00) + 1;
              }
              if ((iVar7 == local_78 + 0xc920) && (uVar1 == uVar5)) break;
              local_80 = *(int **)(iVar7 + 0x2c + uVar1 * 0x110);
              iVar7 = iVar7 + uVar1 * 0x110;
              if (1e-06 < (float)local_80) {
                *(undefined4 *)(iVar6 + 0x61d0) = *(undefined4 *)(iVar7 + 0x20);
                *(undefined4 *)(iVar6 + 0x61d4) = *(undefined4 *)(iVar7 + 0x24);
                local_20 = *(undefined4 *)(iVar7 + 8);
                local_1c = *(undefined4 *)(iVar7 + 0xc);
                local_18 = *(undefined4 *)(iVar7 + 0x10);
                local_14 = *(undefined4 *)(iVar7 + 0x14);
                FUN_00490ea0(&local_20);
                *(undefined4 *)(iVar6 + 0x5f58) = *(undefined4 *)(iVar7 + 0xb4);
                *(undefined4 *)(iVar6 + 0x5f5c) = *(undefined4 *)(iVar7 + 0xb8);
                *(undefined4 *)(iVar6 + 0x5f60) = *(undefined4 *)(iVar7 + 0xbc);
                *(undefined4 *)(iVar6 + 0x5f64) = *(undefined4 *)(iVar7 + 0xc0);
                uVar1 = *(uint *)(iVar7 + 0xdc);
                uVar5 = (&DAT_008b84c8)[*(int *)(iVar6 + 0x130) * 2];
                iVar4 = (&DAT_008b84cc)[*(int *)(iVar6 + 0x130) * 2];
                *(uint *)(iVar6 + 0x138) = uVar5 - uVar1;
                *(uint *)(iVar6 + 0x13c) = (iVar4 - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
                uVar1 = *(uint *)(iVar7 + 0xe0);
                uVar5 = (&DAT_008b84c8)[*(int *)(iVar6 + 0x6068) * 2];
                iVar4 = (&DAT_008b84cc)[*(int *)(iVar6 + 0x6068) * 2];
                *(uint *)(iVar6 + 0x6070) = uVar5 - uVar1;
                *(uint *)(iVar6 + 0x6074) = (iVar4 - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
                *(undefined4 *)(iVar6 + 0x6b4) = *(undefined4 *)(iVar7 + 0xe4);
                *(undefined4 *)(iVar6 + 0x6bc) = *(undefined4 *)(iVar7 + 0xe8);
                *(undefined4 *)(iVar6 + 0x6c8) = *(undefined4 *)(iVar7 + 0xec);
                *(undefined4 *)(iVar6 + 0x6e4) = *(undefined4 *)(iVar7 + 0xf0);
                iVar4 = *(int *)(*(int *)(iVar6 + 0x868) + 0x2d4);
                if (1 < *(int *)(iVar4 + 0x54)) {
                  *(undefined4 *)(*(int *)(iVar4 + 0x50) + 200) = *(undefined4 *)(iVar7 + 0xf4);
                }
                *(float *)(iVar6 + 0x860) = (float)*(int *)(iVar7 + 0xf8);
                *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar7 + 0xfc);
                local_81 = 1;
                FUN_004cef90(&local_80,&local_81);
                FUN_004a7af0(&local_80);
                local_81 = 1;
                FUN_004d30b0(&local_80,&local_81);
                FUN_004ba650();
                uVar1 = local_48;
              }
              uVar1 = uVar1 + 0x401 & 0x800003ff;
              if ((int)uVar1 < 0) {
                uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
              }
              iVar7 = iStack_44;
              local_48 = uVar1;
            }
            *(float *)(iVar6 + 0x5f58) = local_40;
            *(undefined4 *)(iVar6 + 0x61d0) = local_70;
            *(float *)(iVar6 + 0x5f5c) = local_3c;
            *(float *)(iVar6 + 0x5f60) = local_38;
            *(undefined4 *)(iVar6 + 0x5f64) = local_34;
            FUN_00448e50(local_6c);
            FUN_00448e50(local_68);
            *(undefined4 *)(iVar6 + 0x6b4) = local_64;
            *(undefined4 *)(iVar6 + 0x6bc) = local_60;
            *(undefined4 *)(iVar6 + 0x6c8) = local_5c;
            *(undefined4 *)(iVar6 + 0x6e4) = local_58;
            iVar7 = *(int *)(*(int *)(iVar6 + 0x868) + 0x2d4);
            if (1 < *(int *)(iVar7 + 0x54)) {
              *(undefined4 *)(*(int *)(iVar7 + 0x50) + 200) = local_7c;
            }
            *(undefined4 *)(iVar6 + 0x268) = local_54;
            *(undefined4 *)(iVar6 + 0x26c) = local_50;
            local_40 = local_30 - *(float *)(iVar6 + 0x40);
            local_3c = local_2c - *(float *)(iVar6 + 0x44);
            local_38 = local_28 - *(float *)(iVar6 + 0x48);
            *(float *)(iVar6 + 0x50) = *(float *)(iVar6 + 0x50) + local_40;
            *(float *)(iVar6 + 0x54) = *(float *)(iVar6 + 0x54) + local_3c;
            *(float *)(iVar6 + 0x58) = local_38 + *(float *)(iVar6 + 0x58);
            local_80 = (int *)(local_4c - *(float *)(iVar6 + 0x20));
            if (3.1415927 < (float)local_80) {
              do {
                local_80 = (int *)((float)local_80 - 6.2831855);
              } while (3.1415927 < (float)local_80);
            }
            if ((float)local_80 < -3.1415927) {
              do {
                local_80 = (int *)((float)local_80 + 6.2831855);
              } while ((float)local_80 < -3.1415927);
            }
            *(float *)(iVar6 + 0x70) = (float)local_80 + *(float *)(iVar6 + 0x70);
            FUN_004ba650();
            if ((*(int *)(iVar6 + 0x28) == 1) && (-1 < *(int *)(iVar6 + 0x118))) {
              FUN_004a9ad0();
            }
          }
        }
      }
    }
  }
  return;
}

