// Agent::deliver_damage_to_shield(int, rglVec3 const&, rglVec3 const&)  Windows 0x4d0d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d0d20(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  undefined **ppuVar9;
  int local_11c;
  float local_118;
  undefined1 local_111;
  undefined *local_110;
  float local_10c;
  float local_108;
  undefined4 local_100 [4];
  undefined1 auStack_f0 [144];
  undefined4 local_60 [4];
  undefined1 local_50 [76];
  
  iVar3 = *(int *)(param_1 + 0x834);
  if (iVar3 < 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x7d4 + iVar3 * 8);
  if (*(int *)(param_1 + 0x7d4 + iVar3 * 8) < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x840) != 0) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*(char *)(*piVar1 * 0xc38 + 0xbd0 + DAT_008b8554) != '\a') {
    return;
  }
  iVar3 = FUN_004a13d0();
  local_118 = (float)(param_2 - iVar3);
  if (local_118 < 0.0) {
    local_118 = 0.0;
  }
  local_11c = 0x1a;
  local_11c = FUN_0048b5d0(param_1 + 0x298,&local_11c,1);
  local_11c = FUN_00624870();
  iVar3 = FUN_00624870();
  if ((float)iVar3 <= 0.0) {
    return;
  }
  if (*(char *)(param_1 + 0x6009) != '\0') {
    return;
  }
  uVar4 = (piVar1[1] & 0xffffU) - iVar3;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[1] = piVar1[1] | uVar4 & ((int)uVar4 < 0) - 1;
  if ((piVar1[1] & 0xffffU) != 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x834);
  local_11c = -1;
  local_118 = 1.4013e-45;
  FUN_004a5230(&local_118,&local_11c);
  FUN_004cec30();
  local_11c = 0x186;
  local_118 = 1.4013e-45;
  FUN_004abb90(&local_118,&local_11c);
  local_11c = 0;
  local_118 = 1.31722e-43;
  local_110 = (undefined *)0x5e;
  local_111 = 1;
  FUN_004b7730(&local_111,&local_110,&local_118,&local_11c);
  local_110 = (undefined *)0xc;
  uVar5 = FUN_004accb0(&local_110);
  FUN_00417920(local_50,uVar5);
  local_110 = (undefined *)(float)_DAT_00a6f23c;
  if (*piVar1 < 0) {
    local_11c = 0;
  }
  else {
    local_11c = (int)*(char *)((int)piVar1 + 7);
  }
  local_118 = 1.26117e-44;
  uVar4 = FUN_004ceaf0(&local_118,piVar1,&local_11c,local_50,param_1 + 8,&local_110);
  iVar7 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar4 >> 4) * 4) + 0x254 +
                  (uVar4 & 0xf) * 0x298);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x124) != 0)) {
    local_110 = (undefined *)(*param_4 * 10.0);
    local_10c = param_4[1] * 10.0;
    local_108 = param_4[2] * 10.0;
    uVar5 = FUN_004265c0(local_60,param_3);
    uVar6 = FUN_004265c0(local_100,&local_110);
    FUN_0049f290(uVar6,uVar5);
  }
  if (((((DAT_00dd8048 == 0) && (cVar2 = FUN_004a1f10(), cVar2 != '\0')) && (-1 < iVar3)) &&
      ((*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94) && (iVar3 < 10)))) &&
     (*(char *)(iVar3 + 0x824 + param_1) != '\0')) {
    iVar7 = *(int *)(param_1 + 0x7d4 + iVar3 * 8);
    piVar1 = (int *)(param_1 + 0x7d4 + iVar3 * 8);
    if ((-1 < iVar7) && (*(char *)(iVar7 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a')) {
      if (*(char *)((int)piVar1 + 7) == '\x01') {
        fVar8 = (float10)FUN_004043b0();
        if (fVar8 < (float10)0.20000000298023224) {
          local_110 = &DAT_00ddbbbb;
          FUN_00452e60("ui_shield_broken");
          ppuVar9 = &local_110;
          uVar5 = FUN_0045b0b0(auStack_f0);
          FUN_004a1f30(uVar5,ppuVar9);
          FUN_00452ed0();
          iVar7 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar3;
          if ((*piVar1 == *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + iVar7 * 8)) &&
             (*(int *)(param_1 + 0x7d8 + iVar3 * 8) ==
              *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf6c + iVar7 * 8))) {
            FUN_004e17b0(0xffffffff);
            FUN_004a1d90(piVar1,&local_110);
          }
        }
      }
      else {
        if (*(char *)((int)piVar1 + 7) == '\x05') {
          fVar8 = (float10)FUN_004043b0();
          if ((float10)0.20000000298023224 <= fVar8) goto LAB_004d129b;
          local_110 = &DAT_00ddbbbb;
          FUN_00452e60("ui_shield_cracked");
          ppuVar9 = &local_110;
          uVar5 = FUN_0045b0b0(auStack_f0);
          FUN_004a1f30(uVar5,ppuVar9);
          FUN_00452ed0();
          iVar7 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar3;
          if ((*piVar1 == *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + iVar7 * 8)) &&
             (*(int *)(param_1 + 0x7d8 + iVar3 * 8) ==
              *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf6c + iVar7 * 8))) {
            local_10c = (float)piVar1[1];
            local_110 = (undefined *)*piVar1;
            FUN_004e1760(1);
            FUN_004a1d90(piVar1,&local_110);
          }
          uVar5 = 1;
        }
        else {
          fVar8 = (float10)FUN_004043b0();
          if ((float10)0.20000000298023224 <= fVar8) goto LAB_004d129b;
          local_110 = &DAT_00ddbbbb;
          FUN_00452e60("ui_shield_deformed");
          ppuVar9 = &local_110;
          uVar5 = FUN_0045b0b0(auStack_f0);
          FUN_004a1f30(uVar5,ppuVar9);
          FUN_00452ed0();
          iVar7 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar3;
          if ((*piVar1 == *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + iVar7 * 8)) &&
             (*(int *)(param_1 + 0x7d8 + iVar3 * 8) ==
              *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf6c + iVar7 * 8))) {
            local_10c = (float)piVar1[1];
            local_110 = (undefined *)*piVar1;
            FUN_004e1760(5);
            FUN_004a1d90(piVar1,&local_110);
          }
          uVar5 = 5;
        }
        FUN_004e1760(uVar5);
      }
    }
  }
LAB_004d129b:
  *(undefined4 *)(param_1 + 0x7d4 + iVar3 * 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7d8 + iVar3 * 8) = 0;
  *(undefined1 *)(iVar3 + 0x824 + param_1) = 0;
  fVar8 = (float10)FUN_004a2d10();
  *(float *)(param_1 + 0x860) = (float)fVar8;
  return;
}

