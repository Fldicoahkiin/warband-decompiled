// hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData*, hkpConstraintQueryIn const*, hkpSimpleContactConstraintAtom*, hkpContactPointEvent::Type)  macOS 0x1007b6f00

void FUN_1007b6f00(long param_1,float *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined *puVar15;
  ushort uVar16;
  long lVar17;
  float *pfVar18;
  byte bVar19;
  float fVar20;
  int iVar21;
  float *pfVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  undefined1 local_f0 [8];
  int local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  char local_d0;
  undefined4 local_c8 [2];
  long local_c0;
  long local_b8;
  long local_b0;
  undefined4 local_a8;
  long local_a0;
  float *local_98;
  byte local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  float *local_88;
  undefined8 local_80;
  float *local_78;
  long local_70;
  long local_68;
  float local_5c;
  undefined2 local_58;
  undefined2 local_56;
  undefined8 local_50;
  float *local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar17 = *(long *)(lVar3 + 0x60);
  bVar19 = *(byte *)(lVar17 + 0x22);
  if (*(ushort *)(param_3 + 4) != 0) {
    lVar17 = *(long *)(lVar3 + 0x28);
    lVar4 = *(long *)(lVar3 + 0x30);
    lVar5 = *(long *)(lVar17 + 0x10);
    lVar6 = *(long *)(param_2 + 0xc);
    lVar7 = *(long *)(param_2 + 0xe);
    bVar2 = *(byte *)(param_3 + 10);
    lVar23 = 0;
    iVar21 = *(ushort *)(param_3 + 4) - 1;
    pfVar18 = (float *)0x0;
    pfVar22 = (float *)((ulong)*(ushort *)(param_3 + 6) * 0x20 + param_3 + 0x30);
    iVar11 = iVar21;
    do {
      lVar1 = param_3 + 0x30 + lVar23;
      if ((*(byte *)((long)pfVar22 + 0x13) & 1) == 0) {
        if ((bVar19 & 8) != 0) {
          local_78 = pfVar22 + 6;
          local_8f = (int)lVar23 == 0;
          local_c8[0] = 2;
          local_90 = 1;
          local_8e = iVar11 == 0;
          local_80 = 0;
          local_88 = (float *)0x0;
          local_c0 = lVar17;
          local_b8 = lVar4;
          local_b0 = param_1 + -0x20;
          local_a8 = param_4;
          local_a0 = lVar1;
          local_98 = pfVar22;
          local_70 = lVar6;
          local_68 = lVar7;
          FUN_1007cfa80(lVar5,local_c8);
          local_c8[0] = 0;
          if (*(short *)(lVar17 + 0x298) != 0) {
            FUN_1007c43e0(lVar17,local_c8);
          }
          local_c8[0] = 1;
          if (*(short *)(lVar4 + 0x298) != 0) {
            FUN_1007c43e0(lVar4,local_c8);
          }
          if ((iVar11 < iVar21) && (*(char *)((long)pfVar18 + 0x12) != '\0')) {
            *(byte *)((long)pfVar22 + 0x13) = *(byte *)((long)pfVar22 + 0x13) & 0xfd;
          }
        }
      }
      else {
        local_5c = (float)FUN_1007e92b0(lVar17,lVar4,*(long *)(param_2 + 0xc) + 0x70,
                                        *(long *)(param_2 + 0xe) + 0x70);
        local_78 = pfVar22 + 6;
        local_8f = (int)lVar23 == 0;
        local_c8[0] = 2;
        local_8e = iVar11 == 0;
        local_88 = &local_5c;
        local_80 = 0;
        local_c0 = lVar17;
        local_b8 = lVar4;
        local_b0 = param_1 + -0x20;
        local_a8 = param_4;
        local_a0 = lVar1;
        local_98 = pfVar22;
        local_90 = (bVar19 & 8) >> 3;
        local_70 = lVar6;
        local_68 = lVar7;
        FUN_1007cfa80(lVar5,local_c8);
        local_c8[0] = 0;
        if (*(short *)(lVar17 + 0x298) != 0) {
          FUN_1007c43e0(lVar17,local_c8);
        }
        local_c8[0] = 1;
        if (*(short *)(lVar4 + 0x298) != 0) {
          FUN_1007c43e0(lVar4,local_c8);
        }
        fVar20 = local_5c;
        if ((iVar11 < iVar21) && (*(char *)((long)pfVar18 + 0x12) != '\0')) {
          *(byte *)((long)pfVar22 + 0x13) = *(byte *)((long)pfVar22 + 0x13) & 0xfd;
        }
        bVar14 = false;
        bVar8 = false;
        if ((*(float *)(lVar6 + 0x34) != 0.0) || (NAN(*(float *)(lVar6 + 0x34)))) {
          bVar8 = true;
        }
        if ((*(float *)(lVar6 + 0x38) != 0.0) || (NAN(*(float *)(lVar6 + 0x38)))) {
          bVar14 = true;
        }
        bVar12 = false;
        bVar13 = false;
        if ((*(float *)(lVar6 + 0x3c) != 0.0) || (NAN(*(float *)(lVar6 + 0x3c)))) {
          bVar13 = true;
        }
        if ((*(float *)(lVar7 + 0x34) != 0.0) || (NAN(*(float *)(lVar7 + 0x34)))) {
          bVar12 = true;
        }
        bVar9 = false;
        bVar10 = false;
        if ((*(float *)(lVar7 + 0x38) != 0.0) || (NAN(*(float *)(lVar7 + 0x38)))) {
          bVar10 = true;
        }
        if ((*(float *)(lVar7 + 0x3c) != 0.0) || (NAN(*(float *)(lVar7 + 0x3c)))) {
          bVar9 = true;
        }
        if (((!(((((((bVar8 || *(float *)(lVar6 + 0x30) != 0.0) || bVar14) || bVar13) ||
                  *(float *)(lVar7 + 0x30) != 0.0) || bVar12) || bVar10) || bVar9)) ||
            ((*(byte *)((long)pfVar22 + 0x13) & 8) != 0)) ||
           ((*(short **)(param_1 + 0x70) != (short *)0x0 && (**(short **)(param_1 + 0x70) == 0x23)))
           ) {
          pfVar22[0] = 0.0;
          pfVar22[1] = 0.0;
          pfVar22[5] = 0.0;
          *(byte *)((long)pfVar22 + 0x13) = *(byte *)((long)pfVar22 + 0x13) & 0xfe;
        }
        else {
          fVar25 = (float)*(byte *)((long)pfVar22 + 0x11) * 0.0078125;
          if ((-*(float *)(*(long *)(*(long *)(lVar5 + 0xb8) + 0x80) + 0x70) <= local_5c) ||
             (fVar25 <= 0.3)) {
            fVar24 = *(float *)(lVar17 + 0x22c) + *(float *)(lVar4 + 0x22c) + 1e-10;
            fVar20 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                            0x7f000000U - (int)fVar24);
            fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
            fVar20 = (2.0 - fVar24 * fVar20) * fVar20;
            *pfVar22 = (fVar25 + 1.0) * (2.0 - fVar24 * fVar20) * fVar20 * -0.2 * local_5c;
            fVar20 = local_5c * fVar25 * *param_2 * -1.3;
            pfVar22[1] = fVar20;
            pfVar22[5] = (float)(~-(uint)(fVar25 <= 0.0) &
                                (uint)(*(float *)(param_3 + 0x4c + lVar23) - fVar20));
            *(byte *)((long)pfVar22 + 0x13) = *(byte *)((long)pfVar22 + 0x13) & 0xfe;
          }
          else {
            uVar16 = FUN_1007f1350(*(undefined1 *)(pfVar22 + 4));
            local_e8 = 0;
            if (uVar16 != 0) {
              local_e8 = (uint)uVar16 * 0x1000 + 0x3b800000;
            }
            local_d8 = 0;
            local_d4 = 0;
            local_dc = fVar20;
            local_e0 = 0x7f7fffee;
            local_e4 = fVar25;
            if (*(char *)((long)pfVar22 + 0x12) != '\0') {
              uVar16 = FUN_1007f1350(*(char *)((long)pfVar22 + 0x12));
              local_e0 = 0;
              if (uVar16 != 0) {
                local_e0 = (uint)uVar16 * 0x1000 + 0x3b800000;
              }
            }
            FUN_1007e1640(param_1,lVar1,&local_e8,lVar17,lVar4,*(undefined8 *)(param_2 + 0xc),
                          *(undefined8 *)(param_2 + 0xe),local_f0);
            if (local_d0 != '\0') {
              local_50 = *(undefined8 *)(param_2 + 0x18);
              local_58 = 1;
              local_56 = 1;
              local_48 = pfVar22;
              local_40 = lVar1;
              FUN_1007d0c80(lVar5,&local_58,1);
            }
            *pfVar22 = 0.0;
            pfVar22[5] = 0.0;
            *(byte *)((long)pfVar22 + 0x13) = *(byte *)((long)pfVar22 + 0x13) & 0xfe;
          }
        }
      }
      lVar23 = lVar23 + 0x20;
      bVar8 = 0 < iVar11;
      pfVar18 = pfVar22;
      pfVar22 = (float *)((long)pfVar22 + (ulong)bVar2);
      iVar11 = iVar11 + -1;
    } while (bVar8);
    lVar17 = *(long *)(lVar3 + 0x60);
    bVar19 = *(byte *)(lVar17 + 0x22);
  }
  puVar15 = PTR____stack_chk_guard_100c10798;
  *(byte *)(lVar17 + 0x22) = bVar19 & 0xf6;
  if (*(long *)puVar15 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

