// hkpCompressedMeshShape::getNextKey(unsigned int) const  macOS 0x1008c4d00

uint FUN_1008c4d00(long *param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 local_240 [2];
  undefined4 local_238 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar17 = 0xffffffff;
  if (param_2 != 0xffffffff) {
    bVar7 = (byte)param_1[5];
    uVar20 = param_2 >> (bVar7 & 0x1f);
    uVar17 = param_2 & *(uint *)(param_1 + 6);
    if (uVar20 != 0) {
LAB_1008c4ddc:
      uVar10 = (1 << (0x20 - bVar7 & 0x1f)) - 1;
      if ((uVar20 != uVar10) && ((int)uVar20 <= (int)param_1[0x15])) {
        iVar3 = uVar20 - 1;
LAB_1008c4e36:
        lVar13 = param_1[0x14];
        lVar9 = (long)iVar3 * 0x60;
        iVar3 = iVar3 + 1;
        do {
          uVar5 = (ulong)*(ushort *)(lVar13 + 0x54 + lVar9);
          uVar20 = 0;
          if (uVar5 == 0xffff) {
            uVar11 = 0;
            if (-1 < (int)uVar17) {
              uVar20 = uVar17 + 1;
              iVar4 = *(int *)(lVar13 + 0x38 + lVar9);
              iVar8 = 0;
              uVar19 = 0;
              uVar15 = 0;
              if (iVar4 != 0) {
                puVar2 = *(ushort **)(lVar13 + 0x30 + lVar9);
                uVar1 = *puVar2;
                uVar19 = (uint)uVar1;
                iVar8 = 0;
                lVar6 = 1;
                uVar15 = 0;
                uVar11 = 0;
                if ((int)(uint)uVar1 <= (int)uVar20) {
                  do {
                    uVar12 = uVar19;
                    iVar8 = (int)lVar6;
                    uVar15 = uVar11;
                    uVar19 = uVar12;
                    if (iVar4 <= iVar8) break;
                    uVar19 = puVar2[lVar6] + uVar12;
                    lVar6 = lVar6 + 1;
                    uVar15 = uVar12;
                    uVar11 = uVar12;
                  } while ((int)uVar19 <= (int)uVar20);
                }
              }
              if (iVar8 < iVar4) {
                uVar11 = 0;
                uVar17 = uVar19;
                if ((int)uVar20 < (int)(uVar19 - 2)) {
                  uVar11 = uVar20 - uVar15 & 1;
                  uVar17 = uVar20;
                }
              }
              else {
                do {
                  iVar4 = (1 - uVar19) + uVar17;
                  uVar17 = uVar17 + 1;
                  uVar11 = 0;
                } while (iVar4 != (iVar4 / 3) * 3);
              }
              if (*(int *)(lVar13 + 0x28 + lVar9) <= (int)uVar17) goto LAB_1008c50d0;
LAB_1008c5062:
              uVar20 = uVar17;
              if (uVar17 == 0xffffffff) goto LAB_1008c50d0;
            }
          }
          else {
            uVar11 = 0;
            if (-1 < (int)uVar17) {
              lVar6 = param_1[0x14];
              uVar20 = uVar17 + 1;
              lVar16 = uVar5 * 0x60;
              iVar4 = *(int *)(lVar6 + 0x38 + lVar16);
              iVar8 = 0;
              uVar19 = 0;
              uVar15 = 0;
              if (iVar4 != 0) {
                puVar2 = *(ushort **)(lVar6 + 0x30 + lVar16);
                uVar1 = *puVar2;
                uVar19 = (uint)uVar1;
                uVar12 = 0;
                iVar8 = 0;
                lVar14 = 1;
                uVar15 = 0;
                uVar11 = (uint)uVar1;
                if ((int)(uint)uVar1 <= (int)uVar20) {
                  do {
                    uVar18 = uVar11;
                    iVar8 = (int)lVar14;
                    uVar15 = uVar12;
                    uVar19 = uVar18;
                    if (iVar4 <= iVar8) break;
                    uVar19 = puVar2[lVar14] + uVar18;
                    lVar14 = lVar14 + 1;
                    uVar15 = uVar18;
                    uVar11 = uVar19;
                    uVar12 = uVar18;
                  } while ((int)uVar19 <= (int)uVar20);
                }
              }
              if (iVar8 < iVar4) {
                uVar11 = 0;
                uVar17 = uVar19;
                if ((int)uVar20 < (int)(uVar19 - 2)) {
                  uVar11 = uVar20 - uVar15 & 1;
                  uVar17 = uVar20;
                }
              }
              else {
                do {
                  iVar4 = (1 - uVar19) + uVar17;
                  uVar17 = uVar17 + 1;
                  uVar11 = 0;
                } while (iVar4 != (iVar4 / 3) * 3);
              }
              if ((int)uVar17 < *(int *)(lVar6 + 0x28 + lVar16)) goto LAB_1008c5062;
              goto LAB_1008c50d0;
            }
          }
          uVar17 = uVar20;
          uVar20 = *(uint *)((long)param_1 + 0x2c) & uVar17 |
                   uVar11 << (*(byte *)((long)param_1 + 0x24) & 0x1f) |
                   iVar3 << (*(byte *)(param_1 + 5) & 0x1f);
          lVar6 = (**(code **)(*param_1 + 0xc0))(param_1,uVar20,local_238);
          local_240[0] = DAT_1012c0e90;
          iVar4 = FUN_1007a58e0(lVar6 + 0x20,lVar6 + 0x30,lVar6 + 0x40,local_240);
          if (iVar4 == 0) goto LAB_1008c50e8;
        } while( true );
      }
LAB_1008c4e06:
      uVar20 = 0xffffffff;
      if ((int)(uVar17 + 1) < (int)param_1[0x17]) {
        uVar20 = uVar10 << (*(byte *)(param_1 + 5) & 0x1f) | uVar17 + 1;
      }
      goto LAB_1008c50e8;
    }
  }
  lVar13 = (long)(int)uVar17 * 0x10 + 0x14;
  uVar20 = uVar17;
  do {
    uVar20 = uVar20 + 1;
    if ((int)param_1[0x13] <= (int)uVar20) {
      bVar7 = (byte)param_1[5];
      uVar20 = 1;
      uVar17 = 0xffffffff;
      goto LAB_1008c4ddc;
    }
    lVar9 = param_1[0x10];
    lVar6 = param_1[0x12];
    local_238[0] = DAT_1012c0e90;
    iVar3 = FUN_1007a58e0((ulong)*(ushort *)(lVar6 + -4 + lVar13) * 0x10 + lVar9,
                          (ulong)*(ushort *)(lVar6 + -2 + lVar13) * 0x10 + lVar9,
                          (ulong)*(ushort *)(lVar6 + lVar13) * 0x10 + lVar9,local_238);
    lVar13 = lVar13 + 0x10;
  } while (iVar3 != 0);
LAB_1008c50e8:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar20;
LAB_1008c50d0:
  uVar17 = 0xffffffff;
  if ((int)param_1[0x15] <= iVar3) goto LAB_1008c4e06;
  goto LAB_1008c4e36;
}

