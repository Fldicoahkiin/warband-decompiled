// _hkAgent1nMachine_Process  macOS 0x100899470

void FUN_100899470(long *param_1,undefined8 *param_2,long *param_3,uint *param_4,ulong *param_5)

{
  int *piVar1;
  byte *pbVar2;
  float fVar3;
  undefined2 uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  int iVar15;
  ulong uVar16;
  char cVar17;
  char cVar18;
  byte bVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  void *pvVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  undefined1 **ppuVar27;
  undefined4 *puVar28;
  long lVar29;
  byte *pbVar30;
  ulong *puVar31;
  long lVar32;
  float *pfVar33;
  bool bVar34;
  ulong *puVar35;
  byte *pbVar36;
  long **pplVar37;
  int iVar38;
  undefined4 *puVar39;
  bool bVar40;
  uint *puVar41;
  int iVar42;
  byte *pbVar43;
  bool bVar44;
  float fVar45;
  long local_2ba8;
  uint *local_2b58;
  int local_2b4c;
  byte *local_2b38;
  uint *local_2b00;
  undefined1 local_2af8 [8];
  byte local_2af0 [8];
  long local_2ae8;
  undefined4 local_2ae0;
  undefined8 local_2ac8;
  undefined4 local_2ac0;
  undefined1 local_2a28 [32];
  long local_2a08;
  undefined4 local_2a00;
  long local_2968;
  uint local_2960;
  undefined8 local_2958;
  long local_2950;
  undefined1 *local_2948;
  undefined1 *local_2940;
  undefined1 local_2938 [2048];
  undefined1 local_2138 [6144];
  undefined1 local_938 [8];
  undefined8 *local_930;
  undefined8 local_928;
  long local_920;
  undefined8 local_918;
  float local_8c8;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  undefined1 local_8a8 [16];
  undefined8 local_898;
  long *local_818 [2];
  undefined8 local_808;
  byte local_788 [4];
  undefined4 uStack_784;
  undefined8 uStack_780;
  byte local_708 [16];
  undefined8 local_6f8;
  undefined1 local_698 [16];
  undefined8 local_688;
  undefined1 local_628 [128];
  undefined1 local_5a8 [704];
  undefined1 local_2e8 [512];
  long *local_e8;
  uint *local_e0;
  uint local_d8;
  long *local_c8;
  long *plStack_c0;
  undefined8 local_b8;
  long *plStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar5 = param_5[0x612];
  ppuVar27 = (undefined1 **)0x0;
  if (uVar5 == 0) {
    cVar17 = (**(code **)(*param_3 + 0x38))(param_3);
    ppuVar27 = (undefined1 **)0x0;
    if (cVar17 != '\0') {
      local_2948 = local_2138;
      local_2940 = local_2938;
      ppuVar27 = &local_2948;
    }
  }
  param_5[0x612] = (ulong)ppuVar27;
  local_c8 = (long *)*param_2;
  plStack_b0 = (long *)param_2[3];
  local_b8 = param_2[2];
  local_a8 = param_2[4];
  uStack_a0 = param_2[5];
  local_98 = param_2[6];
  uStack_90 = param_2[7];
  local_88 = param_2[8];
  uStack_80 = param_2[9];
  local_78 = param_2[10];
  uStack_70 = param_2[0xb];
  local_68 = param_2[0xc];
  uStack_60 = param_2[0xd];
  local_58 = param_2[0xe];
  uStack_50 = param_2[0xf];
  local_48 = param_2[0x10];
  uStack_40 = param_2[0x11];
  local_e8 = param_3;
  local_e0 = param_4;
  local_d8 = 0xffffffff;
  lVar32 = *plStack_b0;
  local_2950 = param_2[1];
  local_2958 = *(undefined8 *)(param_2[1] + 0x10);
  plStack_c0 = &local_2968;
  local_2b58 = *(uint **)*param_1;
  piVar24 = (int *)plStack_b0[0xf];
  if (piVar24 == (int *)0x0) {
    pvVar23 = _pthread_getspecific(DAT_103b88b88);
    piVar24 = (int *)(**(code **)(**(long **)((long)pvVar23 + 0x58) + 0x10))
                               (*(long **)((long)pvVar23 + 0x58),0x200);
    *piVar24 = 0;
  }
  plStack_b0[0xf] = 0;
  local_688 = 0;
  local_6f8 = 0;
  puVar41 = local_2b58 + 4;
  pbVar36 = (byte *)(piVar24 + 4);
  local_2b4c = 1;
  local_2ba8 = 0;
  iVar38 = 0;
  bVar34 = false;
  bVar20 = false;
  bVar40 = false;
  iVar15 = 0;
  local_2b00 = (uint *)((long)local_2b58 + (ulong)*local_2b58 + 0x10);
  do {
    local_2b38 = (byte *)(piVar24 + 0x80);
    piVar1 = piVar24 + 4;
LAB_10089972e:
    do {
      do {
        plStack_c0 = &local_2968;
        local_98 = param_2[6];
        uStack_90 = param_2[7];
        local_88 = param_2[8];
        uStack_80 = param_2[9];
        local_78 = param_2[10];
        uStack_70 = param_2[0xb];
        local_68 = param_2[0xc];
        uStack_60 = param_2[0xd];
        cVar17 = (char)pbVar36;
        pbVar43 = pbVar36;
        if (param_4 == (uint *)0x0) {
          bVar19 = *(byte *)((long)puVar41 + 3);
          uVar25 = (uint)(bVar19 >> 4);
          lVar29 = 0;
          do {
            pbVar2 = (byte *)((long)puVar41 + lVar29);
            uVar11 = *(undefined4 *)(pbVar2 + 4);
            uVar12 = *(undefined4 *)(pbVar2 + 8);
            uVar13 = *(undefined4 *)(pbVar2 + 0xc);
            pbVar30 = pbVar36 + lVar29;
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar30 + 4) = uVar11;
            *(undefined4 *)(pbVar30 + 8) = uVar12;
            *(undefined4 *)(pbVar30 + 0xc) = uVar13;
            uVar25 = uVar25 - 1;
            lVar29 = lVar29 + 0x10;
          } while (0 < (int)uVar25);
          puVar41 = (uint *)((long)puVar41 + (ulong)bVar19);
          goto LAB_100899b50;
        }
        uVar25 = *local_e0;
        local_d8 = uVar25;
        if (uVar25 == puVar41[2]) {
          bVar19 = *(byte *)((long)puVar41 + 3);
          uVar25 = (uint)(bVar19 >> 4);
          lVar29 = 0;
          do {
            pbVar2 = (byte *)((long)puVar41 + lVar29);
            uVar11 = *(undefined4 *)(pbVar2 + 4);
            uVar12 = *(undefined4 *)(pbVar2 + 8);
            uVar13 = *(undefined4 *)(pbVar2 + 0xc);
            pbVar30 = pbVar36 + lVar29;
            *(undefined4 *)pbVar30 = *(undefined4 *)pbVar2;
            *(undefined4 *)(pbVar30 + 4) = uVar11;
            *(undefined4 *)(pbVar30 + 8) = uVar12;
            *(undefined4 *)(pbVar30 + 0xc) = uVar13;
            uVar25 = uVar25 - 1;
            lVar29 = lVar29 + 0x10;
          } while (0 < (int)uVar25);
          puVar41 = (uint *)((long)puVar41 + (ulong)bVar19);
          local_e0 = local_e0 + 1;
          goto LAB_100899b50;
        }
        if (uVar25 <= puVar41[2]) {
          cVar18 = (**(code **)(*(long *)plStack_b0[3] + 0x38))
                             ((long *)plStack_b0[3],plStack_b0,*param_2,param_2[1],local_e8,uVar25);
          if (cVar18 == '\0') {
            pbVar36[0] = 0;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            pbVar36[4] = 0xff;
            pbVar36[5] = 0xff;
            pbVar36[6] = 0xff;
            pbVar36[7] = 0xff;
            *(uint *)(pbVar36 + 8) = uVar25;
            pbVar36[3] = 0x10;
          }
          else {
            if (DAT_103b8a920 == 1) {
              local_e0 = local_e0 + 1;
              goto switchD_100899c05_caseD_7;
            }
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            lVar29 = *local_c8;
            local_2af0[0] = 0;
            plStack_c0 = (long *)FUN_1008bc7d0(plStack_c0,local_628,local_5a8,4,local_2af0);
            lVar6 = *plStack_c0;
            FUN_100804800((float *)&local_98,(float *)local_c8[2],(float *)plStack_c0[2]);
            pbVar36[4] = 0xff;
            pbVar36[5] = 0xff;
            pbVar36[6] = 0xff;
            pbVar36[7] = 0xff;
            *(uint *)(pbVar36 + 8) = uVar25;
            if ((int)plStack_b0[5] == 0) {
              pbVar30 = (byte *)((ulong)*(byte *)(lVar6 + 0xc) + 0x1650 +
                                (ulong)*(byte *)(lVar29 + 0xc) * 0x23 + lVar32);
            }
            else {
              pbVar30 = (byte *)((ulong)*(byte *)(lVar6 + 0xc) + 0x1b20 +
                                (ulong)*(byte *)(lVar29 + 0xc) * 0x23 + lVar32);
            }
            pbVar36[1] = *pbVar30;
            pbVar36[2] = 0;
            local_808 = 0;
            bVar19 = pbVar36[1];
            bVar44 = *(int *)(lVar32 + 0x204c + (ulong)bVar19 * 0x60) != 2;
            if (bVar44) {
              pplVar37 = &local_c8;
            }
            else {
              pplVar37 = local_818;
              FUN_1008bf590(&local_c8,pplVar37);
              bVar19 = pbVar36[1];
            }
            bVar9 = local_2af0[0] | !bVar44;
            if (*(long *)(lVar32 + 0x2038 + (ulong)bVar19 * 0x60) == 0) {
              *pbVar36 = bVar9 | 2;
              pbVar30 = pbVar36 + 0x10;
            }
            else {
              *pbVar36 = bVar9 | 4;
              pbVar36[0xc] = 0;
              pbVar36[0xd] = 0;
              pbVar36[0xe] = 0x80;
              pbVar36[0xf] = 0xbf;
              pbVar36[0x18] = 0;
              pbVar36[0x19] = 0;
              pbVar36[0x1a] = 0;
              pbVar36[0x1b] = 0;
              pbVar36[0x1c] = 0;
              pbVar36[0x1d] = 0;
              pbVar36[0x1e] = 0;
              pbVar36[0x1f] = 0;
              pbVar36[0x10] = 0;
              pbVar36[0x11] = 0;
              pbVar36[0x12] = 0;
              pbVar36[0x13] = 0;
              pbVar36[0x14] = 0;
              pbVar36[0x15] = 0;
              pbVar36[0x16] = 0;
              pbVar36[0x17] = 0;
              pbVar30 = pbVar36 + 0x20;
            }
            cVar18 = (**(code **)(lVar32 + 0x1ff0 + (ulong)bVar19 * 0x60))(pplVar37,pbVar36,pbVar30)
            ;
            pbVar36[3] = cVar18 - cVar17;
          }
          local_e0 = local_e0 + 1;
LAB_100899b50:
          bVar19 = *pbVar36;
          bVar44 = true;
LAB_100899bf3:
          switch(bVar19) {
          case 0:
          case 1:
            pbVar43 = pbVar36 + 0x10;
            break;
          case 2:
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            pbVar43 = (byte *)(**(code **)(lVar32 + 0x2040 + (ulong)pbVar36[1] * 0x60))
                                        (&local_c8,pbVar36,pbVar36 + 0x10,0,param_5);
            pbVar36[3] = (char)pbVar43 - cVar17;
            break;
          case 3:
            local_898 = 0;
            FUN_1008bf590(&local_c8,local_8a8);
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            fVar45 = *(float *)(param_5 + 0x606);
            pfVar33 = (float *)*param_5;
            pbVar43 = (byte *)(**(code **)(lVar32 + 0x2040 + (ulong)pbVar36[1] * 0x60))
                                        (local_8a8,pbVar36,pbVar36 + 0x10,0,param_5);
            pbVar36[3] = (char)pbVar43 - cVar17;
            if (pfVar33 < (float *)*param_5) {
              do {
                fVar3 = pfVar33[7];
                *pfVar33 = pfVar33[4] * fVar3 + *pfVar33;
                pfVar33[1] = pfVar33[5] * fVar3 + pfVar33[1];
                pfVar33[2] = pfVar33[6] * fVar3 + pfVar33[2];
                pfVar33[3] = fVar3 * fVar3 + pfVar33[3];
                pfVar33[4] = -pfVar33[4];
                pfVar33[5] = -pfVar33[5];
                pfVar33[6] = -pfVar33[6];
                pfVar33 = pfVar33 + 0xc;
              } while (pfVar33 < (float *)*param_5);
            }
            if ((fVar45 != *(float *)(param_5 + 0x606)) ||
               (NAN(fVar45) || NAN(*(float *)(param_5 + 0x606)))) {
LAB_10089a495:
              *(uint *)(param_5 + 0x604) = (uint)param_5[0x604] ^ 0x80000000;
              *(uint *)((long)param_5 + 0x3024) = *(uint *)((long)param_5 + 0x3024) ^ 0x80000000;
              *(uint *)(param_5 + 0x605) = (uint)param_5[0x605] ^ 0x80000000;
              pbVar36 = (byte *)((long)param_5 + 0x304a);
              *pbVar36 = *pbVar36 << 4 | *pbVar36 >> 4;
              uVar16 = param_5[0x609];
              bVar19 = *(byte *)((long)param_5 + 0x3049);
              *(byte *)(param_5 + 0x609) = bVar19;
              *(byte *)((long)param_5 + 0x3049) = (byte)uVar16;
              lVar29 = (ulong)(byte)uVar16 + (ulong)bVar19;
              uVar16 = param_5[0x608];
              *(undefined2 *)(param_5 + 0x608) =
                   *(undefined2 *)((long)param_5 + lVar29 * 2 + 0x303e);
              *(short *)((long)param_5 + lVar29 * 2 + 0x303e) = (short)uVar16;
              if ((*(byte *)((long)param_5 + 0x3049) & (byte)param_5[0x609]) == 2) {
                uVar4 = *(undefined2 *)((long)param_5 + 0x3042);
                *(undefined2 *)((long)param_5 + 0x3042) = *(undefined2 *)((long)param_5 + 0x3044);
                *(undefined2 *)((long)param_5 + 0x3044) = uVar4;
              }
            }
            break;
          case 4:
            fVar45 = *(float *)(pbVar36 + 0xc);
            if (((fVar45 == *(float *)(plStack_b0 + 0xc)) &&
                (!NAN(fVar45) && !NAN(*(float *)(plStack_b0 + 0xc)))) ||
               (*(float *)((long)plStack_b0 + 100) <= fVar45)) {
LAB_10089a157:
              *(int *)(pbVar36 + 0xc) = *(int *)((long)plStack_b0 + 100);
              fVar45 = *(float *)(pbVar36 + 0x1c) -
                       ((float)uStack_40 * *(float *)(pbVar36 + 0x18) +
                        local_48._4_4_ * *(float *)(pbVar36 + 0x14) +
                        (float)local_48 * *(float *)(pbVar36 + 0x10) + uStack_40._4_4_);
              if (*(float *)(plStack_b0 + 2) <= fVar45) {
                *(float *)(pbVar36 + 0x1c) = fVar45;
                if (pbVar36[2] == 0) {
                  pbVar43 = pbVar36 + pbVar36[3];
                }
                else {
                  pbVar43 = (byte *)(**(code **)(lVar32 + 0x2000 + (ulong)pbVar36[1] * 0x60))
                                              (pbVar36,pbVar36 + 0x20,local_a8,param_5[1]);
                  pbVar36[3] = (char)pbVar43 - cVar17;
                }
                iVar15 = iVar15 + 1;
                break;
              }
            }
            else {
              lVar29 = plStack_b0[0xe];
              if (*(int *)(lVar29 + 0x10) != 0) {
                if (!bVar40) {
                  FUN_1008bf4e0(&local_c8,local_2a28,local_698);
                  bVar40 = bVar44;
                }
                local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
                local_2960 = local_d8;
                local_2a08 = *plStack_c0;
                local_2a00 = (undefined4)plStack_c0[1];
                (**(code **)(lVar32 + 0x2038 + (ulong)pbVar36[1] * 0x60))
                          (local_698,pbVar36,pbVar36 + 0x20,pbVar36 + 0x10);
                goto LAB_10089a157;
              }
              *(float *)(pbVar36 + 0xc) = *(float *)((long)plStack_b0 + 100);
              fVar45 = *(float *)(lVar29 + 0x18) * 0.1;
              pbVar36[0x10] = 0;
              pbVar36[0x11] = 0;
              pbVar36[0x12] = 0;
              pbVar36[0x13] = 0;
              pbVar36[0x14] = 0;
              pbVar36[0x15] = 0;
              pbVar36[0x16] = 0;
              pbVar36[0x17] = 0;
              pbVar36[0x18] = 0;
              pbVar36[0x19] = 0;
              pbVar36[0x1a] = 0;
              pbVar36[0x1b] = 0;
              *(float *)(pbVar36 + 0x1c) = fVar45;
            }
            local_58 = CONCAT44(local_58._4_4_,fVar45);
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            pbVar43 = (byte *)(**(code **)(lVar32 + 0x2040 + (ulong)pbVar36[1] * 0x60))
                                        (&local_c8,pbVar36,pbVar36 + 0x20,pbVar36 + 0x10,param_5);
            pbVar36[3] = (char)pbVar43 - cVar17;
            break;
          case 5:
            local_928 = 0;
            FUN_1008bf590(&local_c8,local_938);
            if ((*(float *)(pbVar36 + 0xc) != *(float *)(local_920 + 0x60)) ||
               (NAN(*(float *)(pbVar36 + 0xc)) || NAN(*(float *)(local_920 + 0x60)))) {
              lVar29 = *(long *)(local_920 + 0x70);
              if (*(int *)(lVar29 + 0x10) != 0) {
                if (!bVar20) {
                  FUN_1008bf4e0(local_938,&local_2ae8,local_708);
                  local_2ac8 = *local_930;
                  local_2ac0 = *(undefined4 *)(local_930 + 1);
                  bVar20 = bVar44;
                }
                local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
                local_2960 = local_d8;
                local_2ae8 = *plStack_c0;
                local_2ae0 = (undefined4)plStack_c0[1];
                (**(code **)(lVar32 + 0x2038 + (ulong)pbVar36[1] * 0x60))
                          (local_708,pbVar36,pbVar36 + 0x20,pbVar36 + 0x10);
                goto LAB_10089a08a;
              }
              *(int *)(pbVar36 + 0xc) = *(int *)(local_920 + 100);
              fVar45 = *(float *)(lVar29 + 0x18) * 0.5;
              pbVar36[0x10] = 0;
              pbVar36[0x11] = 0;
              pbVar36[0x12] = 0;
              pbVar36[0x13] = 0;
              pbVar36[0x14] = 0;
              pbVar36[0x15] = 0;
              pbVar36[0x16] = 0;
              pbVar36[0x17] = 0;
              pbVar36[0x18] = 0;
              pbVar36[0x19] = 0;
              pbVar36[0x1a] = 0;
              pbVar36[0x1b] = 0;
              *(float *)(pbVar36 + 0x1c) = fVar45;
            }
            else {
LAB_10089a08a:
              *(int *)(pbVar36 + 0xc) = *(int *)(local_920 + 100);
              fVar45 = *(float *)(pbVar36 + 0x1c) -
                       (local_8b0 * *(float *)(pbVar36 + 0x18) +
                        local_8b4 * *(float *)(pbVar36 + 0x14) +
                        local_8b8 * *(float *)(pbVar36 + 0x10) + local_8ac);
              if (*(float *)(local_920 + 0x10) <= fVar45) {
                *(float *)(pbVar36 + 0x1c) = fVar45;
                if (pbVar36[2] == 0) {
                  pbVar43 = pbVar36 + pbVar36[3];
                }
                else {
                  pbVar43 = (byte *)(**(code **)(lVar32 + 0x2000 + (ulong)pbVar36[1] * 0x60))
                                              (pbVar36,pbVar36 + 0x20,local_918,param_5[1]);
                  pbVar36[3] = (char)pbVar43 - cVar17;
                }
                iVar15 = iVar15 + 1;
                break;
              }
            }
            local_8c8 = fVar45;
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            pfVar33 = (float *)*param_5;
            fVar45 = *(float *)(param_5 + 0x606);
            pbVar43 = (byte *)(**(code **)(lVar32 + 0x2040 + (ulong)pbVar36[1] * 0x60))
                                        (local_938,pbVar36,pbVar36 + 0x20,pbVar36 + 0x10,param_5);
            pbVar36[3] = (char)pbVar43 - cVar17;
            if (pfVar33 < (float *)*param_5) {
              do {
                fVar3 = pfVar33[7];
                *pfVar33 = pfVar33[4] * fVar3 + *pfVar33;
                pfVar33[1] = pfVar33[5] * fVar3 + pfVar33[1];
                pfVar33[2] = pfVar33[6] * fVar3 + pfVar33[2];
                pfVar33[3] = fVar3 * fVar3 + pfVar33[3];
                pfVar33[4] = -pfVar33[4];
                pfVar33[5] = -pfVar33[5];
                pfVar33[6] = -pfVar33[6];
                pfVar33 = pfVar33 + 0xc;
              } while (pfVar33 < (float *)*param_5);
            }
            if ((fVar45 != *(float *)(param_5 + 0x606)) ||
               (NAN(fVar45) || NAN(*(float *)(param_5 + 0x606)))) goto LAB_10089a495;
            break;
          case 6:
            local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
            local_2960 = local_d8;
            (**(code **)(**(long **)(pbVar36 + 0x10) + 0x40))
                      (*(long **)(pbVar36 + 0x10),local_c8,plStack_c0,plStack_b0,param_5);
            pbVar43 = pbVar36 + 0x20;
            break;
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
            goto switchD_100899c05_caseD_a;
          }
          goto switchD_100899c05_caseD_7;
        }
        lVar29 = 0x10;
        if ((*puVar41 & 6) == 4) {
          lVar29 = 0x20;
        }
        bVar19 = *(byte *)((long)puVar41 + 3);
        (**(code **)(lVar32 + 0x1ff8 + (ulong)*(byte *)((long)puVar41 + 1) * 0x60))
                  (puVar41,(byte *)(lVar29 + (long)puVar41),local_a8,param_5[1]);
        puVar41 = (uint *)((ulong)bVar19 + (long)puVar41);
switchD_100899c05_caseD_7:
        iVar42 = (int)pbVar43;
        iVar21 = (int)local_2ba8;
        if (puVar41 == local_2b00) {
          if (plStack_b0[0xf] == 0) {
            plStack_b0[0xf] = (long)local_2b58;
          }
          else if (local_2b58 != (uint *)0x0) {
            pvVar23 = _pthread_getspecific(DAT_103b88b88);
            (**(code **)(**(long **)((long)pvVar23 + 0x58) + 0x18))
                      (*(long **)((long)pvVar23 + 0x58),local_2b58,0x200);
          }
          if ((int)param_1[1] <= local_2b4c) {
            if (bVar34) {
              pbVar36 = local_788;
              iVar42 = iVar42 - (int)pbVar36;
              puVar39 = (undefined4 *)((long)piVar1 + (long)iVar38);
              iVar26 = iVar42 >> 4;
              puVar28 = puVar39;
              do {
                uVar11 = *(undefined4 *)(pbVar36 + 4);
                uVar12 = *(undefined4 *)(pbVar36 + 8);
                uVar13 = *(undefined4 *)(pbVar36 + 0xc);
                *puVar28 = *(undefined4 *)pbVar36;
                puVar28[1] = uVar11;
                puVar28[2] = uVar12;
                puVar28[3] = uVar13;
                puVar28 = puVar28 + 4;
                pbVar36 = pbVar36 + 0x10;
                iVar26 = iVar26 + -1;
              } while (0 < iVar26);
              puVar7 = (ulong *)param_5[0x612];
              if ((puVar7 != (ulong *)0x0) && (puVar31 = (ulong *)*puVar7, puVar7 + 0x102 < puVar31)
                 ) {
                lVar32 = puVar31[-2] - (long)local_788;
                if ((-1 < lVar32) && (lVar32 < iVar42)) {
                  puVar31[-2] = lVar32 + (long)puVar39;
                  puVar31[-1] = (long)puVar39 + (puVar31[-1] - (long)local_788);
                }
              }
              iVar38 = iVar38 + iVar42;
            }
            else {
              iVar38 = iVar42 - (int)piVar1;
            }
            *piVar24 = iVar38;
            iVar38 = iVar21 + 1;
            uVar25 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
            if ((int)uVar25 < iVar38) {
              iVar42 = uVar25 * 2;
              if (iVar42 < iVar38) {
                iVar42 = iVar38;
              }
              FUN_1007fb270(&DAT_103b87f60,param_1,iVar42,8);
            }
            *(int *)(param_1 + 1) = iVar38;
            *(int **)(*param_1 + (long)iVar21 * 8) = piVar24;
            if (iVar15 != 0) {
              pvVar23 = _pthread_getspecific(DAT_103b87b40);
              puVar8 = *(undefined8 **)((long)pvVar23 + 8);
              if (puVar8 < *(undefined8 **)((long)pvVar23 + 0x18)) {
                *puVar8 = "MinumTim";
                *(float *)(puVar8 + 1) = (float)iVar15;
                *(undefined8 **)((long)pvVar23 + 8) = puVar8 + 2;
              }
            }
            plStack_c0 = (long *)param_2[1];
            local_98 = param_2[6];
            uStack_90 = param_2[7];
            local_88 = param_2[8];
            uStack_80 = param_2[9];
            local_78 = param_2[10];
            uStack_70 = param_2[0xb];
            local_68 = param_2[0xc];
            uStack_60 = param_2[0xd];
            puVar7 = (ulong *)param_5[0x612];
            if ((puVar7 != (ulong *)0x0) && (puVar7 + 0x102 < (ulong *)*puVar7)) {
              FUN_1008be600(&local_c8,param_3,param_5);
            }
            param_5[0x612] = uVar5;
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
              ___stack_chk_fail();
            }
            return;
          }
          local_2b58 = *(uint **)(*param_1 + (long)local_2b4c * 8);
          puVar41 = local_2b58 + 4;
          local_2b00 = (uint *)((long)local_2b58 + (ulong)*local_2b58 + 0x10);
          local_2b4c = local_2b4c + 1;
        }
        pbVar36 = pbVar43;
      } while (pbVar43 + 0x80 <= local_2b38);
      if (!bVar34) {
        iVar38 = iVar42 - (int)piVar1;
        bVar34 = true;
        local_2b38 = local_708;
        pbVar36 = local_788;
        goto LAB_10089972e;
      }
      pbVar36 = local_788;
      iVar42 = iVar42 - (int)pbVar36;
      iVar26 = iVar42 >> 4;
      if (0x1f0 - iVar38 < iVar42) goto LAB_10089a753;
      puVar39 = (undefined4 *)((long)iVar38 + (long)piVar1);
      puVar28 = puVar39;
      iVar22 = iVar26;
      do {
        uVar11 = *(undefined4 *)(pbVar36 + 4);
        uVar12 = *(undefined4 *)(pbVar36 + 8);
        uVar13 = *(undefined4 *)(pbVar36 + 0xc);
        *puVar28 = *(undefined4 *)pbVar36;
        puVar28[1] = uVar11;
        puVar28[2] = uVar12;
        puVar28[3] = uVar13;
        puVar28 = puVar28 + 4;
        pbVar36 = pbVar36 + 0x10;
        iVar22 = iVar22 + -1;
      } while (0 < iVar22);
      puVar7 = (ulong *)param_5[0x612];
      if (puVar7 != (ulong *)0x0) {
        puVar31 = puVar7 + 0x102;
        puVar35 = (ulong *)*puVar7;
        if (puVar31 < puVar35) {
          do {
            lVar29 = puVar31[1] - (long)local_788;
            if ((-1 < lVar29) && (lVar29 < iVar42)) {
              puVar31[1] = lVar29 + (long)puVar39;
              puVar31[2] = (long)puVar39 + (puVar31[2] - (long)local_788);
              puVar35 = (ulong *)*puVar7;
            }
            puVar31 = puVar31 + 3;
          } while (puVar31 < puVar35);
        }
      }
      iVar38 = iVar38 + iVar42;
      pbVar36 = local_788;
    } while (iVar38 < 0x1f0);
    bVar34 = false;
LAB_10089a753:
    *piVar24 = iVar38;
    if (local_2b4c <= iVar21) {
      iVar22 = (int)param_1[1];
      iVar21 = iVar22 + 1;
      uVar25 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar25 <= iVar22) {
        iVar10 = uVar25 * 2;
        if (iVar10 < iVar21) {
          iVar10 = iVar21;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1,iVar10,8);
      }
      FUN_10080f170(*param_1 + 8 + (long)local_2b4c * 8,*param_1 + (long)local_2b4c * 8,
                    (iVar22 - local_2b4c) * 8);
      *(int *)(param_1 + 1) = iVar21;
      local_2b4c = local_2b4c + 1;
    }
    *(int **)(*param_1 + local_2ba8 * 8) = piVar24;
    piVar24 = (int *)plStack_b0[0xf];
    if (piVar24 == (int *)0x0) {
      pvVar23 = _pthread_getspecific(DAT_103b88b88);
      piVar24 = (int *)(**(code **)(**(long **)((long)pvVar23 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar23 + 0x58),0x200);
      *piVar24 = 0;
    }
    local_2ba8 = local_2ba8 + 1;
    plStack_b0[0xf] = 0;
    pbVar36 = (byte *)(piVar24 + 4);
    if (bVar34) {
      pbVar43 = local_788;
      pbVar30 = pbVar36;
      do {
        uVar14 = *(undefined8 *)(pbVar43 + 8);
        *(undefined8 *)pbVar30 = *(undefined8 *)pbVar43;
        *(undefined8 *)(pbVar30 + 8) = uVar14;
        pbVar30 = pbVar30 + 0x10;
        pbVar43 = pbVar43 + 0x10;
        iVar26 = iVar26 + -1;
      } while (0 < iVar26);
      puVar7 = (ulong *)param_5[0x612];
      if (puVar7 != (ulong *)0x0) {
        puVar31 = puVar7 + 0x102;
        puVar35 = (ulong *)*puVar7;
        if (puVar31 < puVar35) {
          do {
            lVar29 = puVar31[1] - (long)local_788;
            if ((-1 < lVar29) && (lVar29 < iVar42)) {
              puVar31[1] = (ulong)(pbVar36 + lVar29);
              puVar31[2] = (ulong)(pbVar36 + (puVar31[2] - (long)local_788));
              puVar35 = (ulong *)*puVar7;
            }
            puVar31 = puVar31 + 3;
          } while (puVar31 < puVar35);
        }
      }
      pbVar36 = pbVar36 + iVar42;
      bVar34 = false;
    }
  } while( true );
switchD_100899c05_caseD_a:
  local_2968 = (**(code **)(*local_e8 + 0x30))(local_e8,local_d8,local_2e8);
  local_2960 = local_d8;
  local_2af8[0] = 0;
  plStack_c0 = (long *)FUN_1008bc7d0(plStack_c0,local_628,local_5a8,4,local_2af8);
  FUN_100804800((float *)&local_98,(float *)local_c8[2],(float *)plStack_c0[2]);
  bVar19 = bVar19 & 0xf7;
  bVar44 = false;
  bVar20 = false;
  bVar40 = false;
  goto LAB_100899bf3;
}

