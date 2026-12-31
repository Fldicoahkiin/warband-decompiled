// FUN_00726de0  Windows 0x726de0

void __thiscall FUN_00726de0(int param_1,int param_2,int *param_3,char param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  ushort *puVar10;
  short *psVar11;
  short sVar12;
  undefined1 **ppuVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  undefined1 *puStack_418;
  uint uStack_414;
  uint uStack_410;
  undefined1 auStack_40c [512];
  undefined1 *puStack_20c;
  uint uStack_208;
  uint uStack_204;
  undefined1 auStack_200 [512];
  
  puStack_418 = auStack_40c;
  uStack_414 = 0;
  uStack_208 = 0;
  iVar2 = *(int *)(param_1 + 0xac);
  iVar3 = *(int *)(param_1 + 0xb0);
  pbVar17 = (byte *)(iVar2 + 4);
  puStack_20c = auStack_200;
  uStack_410 = 0x80000100;
  uStack_204 = 0x80000100;
  do {
    if ((byte *)(iVar2 + -4 + iVar3 * 4) <= pbVar17) {
      if (-1 < (int)uStack_204) {
        uVar5 = uStack_204 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_20c,uVar5 * 2,0x18);
      }
      if (-1 < (int)uStack_410) {
        uVar5 = uStack_410 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_418,uVar5 * 2,0x18);
      }
      return;
    }
    uVar1 = *(ushort *)(pbVar17 + 2);
    uVar5 = 1 << ((byte)uVar1 & 0x1f) & *(uint *)(param_2 + ((int)(uint)uVar1 >> 5) * 4);
    if ((*pbVar17 & 1) == 0) {
      piVar16 = (int *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 0xa0));
      iVar6 = 0;
      if (0 < (int)uStack_414) {
        do {
          iVar9 = *(int *)(param_1 + 0xa0);
          iVar14 = (uint)*(ushort *)(puStack_418 + iVar6 * 2) * 0x10;
          piVar15 = (int *)(iVar14 + iVar9);
          if (((*(int *)(iVar14 + 4 + iVar9) - *piVar16 | piVar16[1] - *(int *)(iVar14 + iVar9)) &
              0x80008000U) == 0) {
            piVar7 = piVar15;
            piVar8 = piVar16;
            if ((*(byte *)(piVar16 + 3) & 1) == 0) {
              if ((*(byte *)(piVar15 + 3) & 1) == 0) {
                if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                  FUN_00645410(param_3,8);
                }
                piVar7 = (int *)(*param_3 + param_3[1] * 8);
                param_3[1] = param_3[1] + 1;
                *piVar7 = piVar15[3];
                piVar7[1] = piVar16[3];
                goto LAB_00726fd1;
              }
              piVar7 = piVar16;
              piVar8 = piVar15;
            }
            iVar14 = (piVar8[3] & 0xfffffffeU) + *(int *)(param_1 + 0xd8);
            sVar12 = (short)((int)piVar7 - iVar9 >> 4);
            if (param_4 == '\0') {
              if (0 < *(int *)(iVar14 + 8)) {
                psVar11 = *(short **)(iVar14 + 4);
                iVar9 = 0;
                do {
                  if (*psVar11 == sVar12) goto LAB_00726fc0;
                  iVar9 = iVar9 + 1;
                  psVar11 = psVar11 + 1;
                } while (iVar9 < *(int *)(iVar14 + 8));
              }
              iVar9 = -1;
LAB_00726fc0:
              *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + -1;
              *(undefined2 *)(*(int *)(iVar14 + 4) + iVar9 * 2) =
                   *(undefined2 *)(*(int *)(iVar14 + 4) + *(int *)(iVar14 + 8) * 2);
            }
            else {
              if (*(uint *)(iVar14 + 8) == (*(uint *)(iVar14 + 0xc) & 0x3fffffff)) {
                FUN_00645410((int *)(iVar14 + 4),2);
              }
              *(short *)(*(int *)(iVar14 + 4) + *(int *)(iVar14 + 8) * 2) = sVar12;
              *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + 1;
            }
          }
LAB_00726fd1:
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uStack_414);
      }
      if (uVar5 == 0) {
        if (uStack_208 == (uStack_204 & 0x3fffffff)) {
          FUN_00645410(&puStack_20c,2);
        }
        *(ushort *)(puStack_20c + uStack_208 * 2) = uVar1;
        uStack_208 = uStack_208 + 1;
      }
      else {
        iVar6 = 0;
        if (0 < (int)uStack_208) {
          do {
            iVar9 = *(int *)(param_1 + 0xa0);
            iVar14 = (uint)*(ushort *)(puStack_20c + iVar6 * 2) * 0x10;
            piVar15 = (int *)(iVar14 + iVar9);
            if (((*(int *)(iVar14 + 4 + iVar9) - *piVar16 | piVar16[1] - *(int *)(iVar14 + iVar9)) &
                0x80008000U) == 0) {
              piVar7 = piVar15;
              piVar8 = piVar16;
              if ((*(byte *)(piVar16 + 3) & 1) == 0) {
                if ((*(byte *)(piVar15 + 3) & 1) == 0) {
                  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                    FUN_00645410(param_3,8);
                  }
                  piVar7 = (int *)(*param_3 + param_3[1] * 8);
                  param_3[1] = param_3[1] + 1;
                  *piVar7 = piVar15[3];
                  piVar7[1] = piVar16[3];
                  goto LAB_00727109;
                }
                piVar7 = piVar16;
                piVar8 = piVar15;
              }
              iVar14 = (piVar8[3] & 0xfffffffeU) + *(int *)(param_1 + 0xd8);
              sVar12 = (short)((int)piVar7 - iVar9 >> 4);
              if (param_4 == '\0') {
                iVar9 = 0;
                if (0 < *(int *)(iVar14 + 8)) {
                  psVar11 = *(short **)(iVar14 + 4);
                  do {
                    if (*psVar11 == sVar12) goto LAB_007270f8;
                    iVar9 = iVar9 + 1;
                    psVar11 = psVar11 + 1;
                  } while (iVar9 < *(int *)(iVar14 + 8));
                }
                iVar9 = -1;
LAB_007270f8:
                *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + -1;
                *(undefined2 *)(*(int *)(iVar14 + 4) + iVar9 * 2) =
                     *(undefined2 *)(*(int *)(iVar14 + 4) + *(int *)(iVar14 + 8) * 2);
              }
              else {
                if (*(uint *)(iVar14 + 8) == (*(uint *)(iVar14 + 0xc) & 0x3fffffff)) {
                  FUN_00645410((int *)(iVar14 + 4),2);
                }
                *(short *)(*(int *)(iVar14 + 4) + *(int *)(iVar14 + 8) * 2) = sVar12;
                *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + 1;
              }
            }
LAB_00727109:
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uStack_208);
        }
        if (uStack_414 == (uStack_410 & 0x3fffffff)) {
          FUN_00645410(&puStack_418,2);
        }
        *(ushort *)(puStack_418 + uStack_414 * 2) = uVar1;
        uStack_414 = uStack_414 + 1;
      }
    }
    else {
      ppuVar13 = &puStack_418;
      if (uVar5 == 0) {
        ppuVar13 = &puStack_20c;
      }
      puVar4 = ppuVar13[1];
      iVar6 = 0;
      if (0 < (int)puVar4) {
        puVar10 = (ushort *)*ppuVar13;
        do {
          if (*puVar10 == uVar1) goto LAB_00726ea6;
          iVar6 = iVar6 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar6 < (int)puVar4);
      }
      iVar6 = -1;
LAB_00726ea6:
      ppuVar13[1] = puVar4 + -1;
      *(undefined2 *)(*ppuVar13 + iVar6 * 2) = *(undefined2 *)(*ppuVar13 + (int)(puVar4 + -1) * 2);
    }
    pbVar17 = pbVar17 + 4;
  } while( true );
}

