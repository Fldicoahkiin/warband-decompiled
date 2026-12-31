// Agent::handle_channel_progress()  Windows 0x4b9d40

void __fastcall FUN_004b9d40(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  float *pfVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float local_104;
  float local_100;
  undefined1 local_f9;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4 [4];
  float local_d4;
  undefined4 *local_d0 [9];
  float local_ac [4];
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_7c;
  float local_78;
  undefined4 *local_6c [9];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  local_d4 = *(float *)(param_1 + 0x700);
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
  local_104 = *(float *)(iVar4 + 0x20);
  fVar5 = 1.0;
  if ((*(int *)(iVar4 + 0x9c) != 0x14) && (1.0 <= local_104)) {
    if (*(int *)(iVar4 + 0x9c) == 0x16) {
      *(undefined4 *)(iVar4 + 0xa0) = 0;
    }
    local_104 = 1.0;
  }
  *(float *)(param_1 + 0x6d0) = local_104;
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
  fVar1 = *(float *)(iVar4 + 0xe8);
  if (*(int *)(iVar4 + 0x164) == 0x14) {
    fVar5 = fVar1;
  }
  else if (1.0 <= fVar1) {
    if (*(int *)(iVar4 + 0x164) == 0x16) {
      *(undefined4 *)(iVar4 + 0x168) = 0;
    }
  }
  else {
    fVar5 = fVar1;
  }
  *(float *)(param_1 + 0x700) = fVar5;
  local_104 = *(float *)(param_1 + 0x700);
  if (((-1 < *(int *)(param_1 + 0x6e4)) && (-1 < *(int *)(param_1 + 0x6ec))) &&
     ((*(uint *)(*(int *)(**(int **)(param_1 + 0x714) + 0x90 + *(int *)(param_1 + 0x6e4) * 0x134) +
                 4 + *(int *)(param_1 + 0x6ec) * 0x13c) & 0x200) != 0)) {
    local_f8 = 0.0;
    do {
      fVar5 = local_f8;
      iVar4 = *(int *)(param_1 + 0x6e4);
      pfVar6 = (float *)(*(int *)(iVar4 * 0x134 + 0x90 + DAT_01d9dfa0) + 8 +
                        (*(int *)(param_1 + 0x6ec) * 0x4f + (int)local_f8) * 4);
      if ((local_d4 <= *pfVar6) && (*pfVar6 < local_104)) {
        if (local_f8 == 0.0) {
          FUN_00452660(0);
          if (iVar4 < 200) {
            if (iVar4 == 199) goto LAB_004b9fe0;
            if (iVar4 == 0xb2) {
              iVar4 = *(int *)(param_1 + 0x868);
              fVar10 = (float10)FUN_004043b0();
              local_f4 = (float)(fVar10 * (float10)0.20000000298023224 + (float10)0.8999999761581421
                                );
              puVar2 = (undefined4 *)FUN_004a1cb0(local_24,(undefined4 *)(iVar4 + 0x88),local_f4);
              pfVar6 = &local_ec;
              ppuVar7 = local_d0;
              ppuVar8 = local_d0;
              for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
                *ppuVar8 = (undefined4 *)*puVar2;
                puVar2 = puVar2 + 1;
                ppuVar8 = ppuVar8 + 1;
              }
              local_ec = 0.0;
              uVar3 = 0x2e;
              goto LAB_004ba118;
            }
            if (iVar4 - 0xb8U < 2) {
              iVar4 = *(int *)(param_1 + 0x868);
              *(undefined4 *)(param_1 + 0x60fc) = 0xffffffff;
              fVar10 = (float10)FUN_004043b0();
              local_f4 = (float)(fVar10 * (float10)0.20000000298023224 + (float10)0.8999999761581421
                                );
              puVar2 = (undefined4 *)FUN_004a1cb0(local_48,(undefined4 *)(iVar4 + 0x88),local_f4);
              ppuVar7 = local_d0;
              for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
                *ppuVar7 = (undefined4 *)*puVar2;
                puVar2 = puVar2 + 1;
                ppuVar7 = ppuVar7 + 1;
              }
              local_e4[2] = 0.0;
              local_d0[0] = (undefined4 *)(param_1 + 0x60fc);
              FUN_004e0f00(0x2b,local_d0,local_e4 + 2);
              fVar5 = local_f8;
            }
          }
          else if (iVar4 == 0x1d9) {
LAB_004b9fe0:
            iVar4 = *(int *)(param_1 + 0x868);
            fVar10 = (float10)FUN_004043b0();
            local_f4 = (float)(fVar10 * (float10)0.20000000298023224 + (float10)0.8999999761581421);
            puVar2 = (undefined4 *)FUN_004a1cb0(local_ac,(undefined4 *)(iVar4 + 0x88),local_f4);
            ppuVar7 = local_d0;
            for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
              *ppuVar7 = (undefined4 *)*puVar2;
              puVar2 = puVar2 + 1;
              ppuVar7 = ppuVar7 + 1;
            }
            pfVar6 = local_e4;
            ppuVar7 = local_d0;
            *(undefined4 *)(param_1 + 0x60fc) = 0xffffffff;
            local_e4[0] = 0.0;
            uVar3 = 0x2b;
            local_d0[0] = (undefined4 *)(param_1 + 0x60fc);
            goto LAB_004ba118;
          }
        }
        else if (local_f8 == 1.4013e-45) {
          if (iVar4 == 0xb2) {
            iVar4 = *(int *)(param_1 + 0x868);
            fVar10 = (float10)FUN_004043b0();
            local_f4 = (float)(fVar10 * (float10)0.20000000298023224 + (float10)0.8999999761581421);
            FUN_004a1cb0(local_6c,(undefined4 *)(iVar4 + 0x88),local_f4);
            pfVar6 = &local_100;
            ppuVar7 = local_6c;
            local_100 = 0.0;
            uVar3 = 0x2d;
          }
          else {
            if ((iVar4 < 0xb8) || (0xb9 < iVar4)) goto LAB_004ba122;
            iVar4 = *(int *)(param_1 + 0x868);
            *(undefined4 *)(param_1 + 0x60fc) = 0xffffffff;
            fVar10 = (float10)FUN_004043b0();
            local_f4 = (float)(fVar10 * (float10)0.4000000059604645 + (float10)0.800000011920929);
            FUN_004a1cb0(local_d0,(undefined4 *)(iVar4 + 0x88),local_f4);
            pfVar6 = local_e4 + 1;
            ppuVar7 = local_d0;
            local_e4[1] = 0.0;
            uVar3 = 0x2c;
            local_d0[0] = (undefined4 *)(param_1 + 0x60fc);
          }
LAB_004ba118:
          FUN_004e0f00(uVar3,ppuVar7,pfVar6);
        }
      }
LAB_004ba122:
      local_f8 = (float)((int)fVar5 + 1);
    } while ((int)local_f8 < 4);
  }
  *(undefined4 *)(param_1 + 0x5fac) = *(undefined4 *)(param_1 + 0x5fa8);
  *(undefined4 *)(param_1 + 0x5fa8) = *(undefined4 *)(param_1 + 0x6d0);
  local_100 = *(float *)(param_1 + 700) * *(float *)(param_1 + 700) +
              *(float *)(param_1 + 0x2c0) * *(float *)(param_1 + 0x2c0);
  fVar10 = (float10)FUN_00623ff0();
  local_100 = (float)fVar10;
  if (((-1 < *(int *)(param_1 + 0x6b4)) &&
      (fVar5 = *(float *)(*(int *)(**(int **)(param_1 + 0x714) + 0x90 +
                                  *(int *)(param_1 + 0x6b4) * 0x134) + 4 +
                         *(int *)(param_1 + 0x6bc) * 0x13c), *(int *)(param_1 + 0x610c) == 0)) &&
     (((uint)fVar5 & 0x300) != 0)) {
    local_104 = 0.0;
    local_f8 = local_100;
    local_e4[0] = fVar5;
    do {
      fVar1 = local_104;
      pfVar6 = (float *)(*(int *)(*(int *)(param_1 + 0x6b4) * 0x134 + 0x90 + DAT_01d9dfa0) + 8 +
                        (*(int *)(param_1 + 0x6bc) * 0x4f + (int)local_104) * 4);
      if ((*(float *)(param_1 + 0x5fac) <= *pfVar6) && (*pfVar6 < *(float *)(param_1 + 0x5fa8))) {
        if ((((uint)fVar5 & 0x200) != 0) && (local_104 == 0.0)) {
          switch(*(int *)(param_1 + 0x6b4)) {
          case 0x1ac:
          case 0x1ad:
          case 0x1ae:
          case 0x1af:
          case 0x1b0:
          case 0x1b1:
          case 0x1b2:
          case 0x1b3:
          case 0x1b4:
          case 0x1b5:
          case 0x1b6:
          case 0x1b8:
          case 0x238:
          case 0x239:
            iVar4 = *(int *)(param_1 + 0x868);
            fVar10 = (float10)FUN_004043b0();
            local_100 = (float)(fVar10 * (float10)0.4000000059604645 + (float10)0.800000011920929);
            FUN_004a1cb0(local_6c,(undefined4 *)(iVar4 + 0x88),local_100);
            local_e4[1] = 0.0;
            FUN_004e0f00(0x5a,local_6c,local_e4 + 1);
          }
        }
        if (((uint)fVar5 & 0x100) != 0) {
          if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)(param_1 + 0x48)) {
            local_f9 = 0;
            FUN_004b7570(&local_104,&local_f9);
          }
          else if (((*(int *)(param_1 + 0x28) == 0) || (fVar1 == 4.2039e-45)) ||
                  (fVar1 == 5.60519e-45)) {
            local_100 = *(float *)(DAT_008b829c + 0xc5e4) - *(float *)(param_1 + 0x48);
            FUN_004a2260(local_100);
          }
          if ((*(int *)(param_1 + 0x7a0) != 0) && (0.0 < local_f8)) {
            if (*(float *)(param_1 + 0x48) < *(float *)(DAT_008b829c + 0xc5e4)) {
              local_104 = 0.2;
              if (*(int *)(param_1 + 0x28) == 1) {
                local_104 = 0.9;
              }
              FUN_004146c0(local_ac);
              local_e8 = *(float *)(param_1 + 0x2c0);
              local_ec = *(float *)(param_1 + 700);
              FUN_00433480();
              local_9c = *(float *)(param_1 + 700);
              local_e4[2] = local_104 * local_ec;
              local_e4[3] = local_104 * local_e8;
              local_98 = *(undefined4 *)(param_1 + 0x2c0);
              local_94 = 0;
              local_7c = local_e4[2];
              local_78 = local_e4[3];
              FUN_0040f340(&local_9c);
              FUN_00410c90(local_ac);
              pfVar6 = local_ac;
              pfVar9 = (float *)(*(int *)(param_1 + 0x7a0) + 0x134);
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar9 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                pfVar9 = pfVar9 + 1;
              }
              pfVar6 = local_ac;
              pfVar9 = (float *)(*(int *)(param_1 + 0x7a4) + 0x134);
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar9 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                pfVar9 = pfVar9 + 1;
              }
              if (*(int *)(param_1 + 0x28) == 1) {
                local_104 = local_f8 * 10.0 + 20.0;
              }
              else {
                local_104 = local_f8 * 3.0 + 5.0;
              }
              iVar4 = *(int *)(param_1 + 0x7a0);
              *(uint *)(iVar4 + 0xe8) = *(uint *)(iVar4 + 0xe8) & 0xfffffffe;
              uVar3 = FUN_00624870();
              *(undefined4 *)(iVar4 + 0x1a4) = 0;
              *(undefined4 *)(iVar4 + 0x1a0) = uVar3;
              *(undefined4 *)(iVar4 + 0x19c) = uVar3;
              iVar4 = *(int *)(param_1 + 0x7a4);
              *(uint *)(iVar4 + 0xe8) = *(uint *)(iVar4 + 0xe8) & 0xfffffffe;
              uVar3 = FUN_00624870();
              *(float *)(iVar4 + 0x1a4) = (float)extraout_ST0;
              *(undefined4 *)(iVar4 + 0x1a0) = uVar3;
              *(undefined4 *)(iVar4 + 0x19c) = uVar3;
              local_f4 = local_ec * 0.7;
              local_f0 = local_e8 * 0.7;
              local_7c = local_f4 + local_7c;
              local_78 = local_78 + local_f0;
              pfVar6 = local_ac;
              pfVar9 = (float *)(*(int *)(param_1 + 0x7a8) + 0x134);
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar9 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                pfVar9 = pfVar9 + 1;
              }
              FUN_00449080(1);
              fVar5 = local_e4[0];
            }
            else if ((*(int *)(param_1 + 0x79c) != 0) &&
                    (local_104 = 0.0, *(int *)(param_1 + 0x28) == 1)) {
              if ((5.5 < local_f8) &&
                 ((*(int *)(param_1 + 0x334) != 0 &&
                  ((*(uint *)(*(int *)(param_1 + 0x334) + 8) & 0x4000) != 0)))) {
                local_104 = local_f8 + 10.0;
              }
              if (*(int *)(*(int *)(param_1 + 0x79c) + 0x1a8) != DAT_00a6f42c) {
                local_104 = local_104 * 3.0;
              }
              iVar4 = FUN_00624870();
              if (0 < iVar4) {
                FUN_00449080(iVar4);
              }
            }
          }
        }
      }
      local_104 = (float)((int)fVar1 + 1);
    } while ((int)local_104 < 4);
  }
  return;
}

