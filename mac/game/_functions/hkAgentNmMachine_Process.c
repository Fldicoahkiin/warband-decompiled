// _hkAgentNmMachine_Process  macOS 0x10089ad20

void FUN_10089ad20(long *param_1,long *param_2,long *param_3,long *param_4,ulong *param_5,
                  ulong *param_6)

{
  int *piVar1;
  byte *pbVar2;
  float fVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  ulong uVar17;
  bool bVar18;
  char cVar19;
  byte bVar20;
  int iVar21;
  void *pvVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  byte *pbVar30;
  byte *pbVar31;
  uint uVar32;
  float *pfVar33;
  uint uVar34;
  bool bVar35;
  int iVar36;
  undefined4 *puVar37;
  byte *pbVar38;
  long **pplVar39;
  bool bVar40;
  int iVar41;
  uint *puVar42;
  bool bVar43;
  float fVar44;
  long local_1118;
  uint *local_10b8;
  int local_10ac;
  byte *local_10a8;
  uint *local_1070;
  undefined1 local_1068 [8];
  byte local_1060 [8];
  long local_1058;
  undefined4 local_1050;
  long local_1038;
  undefined4 local_1030;
  long local_f98;
  undefined4 local_f90;
  long local_f78;
  undefined4 local_f70;
  long local_ed8;
  undefined4 local_ed0;
  undefined8 local_ec8;
  long local_ec0;
  long local_eb8;
  undefined4 local_eb0;
  undefined8 local_ea8;
  long local_ea0;
  undefined1 local_e98 [8];
  long *local_e90;
  undefined8 local_e88;
  long local_e80;
  long local_e78;
  float local_e28;
  float local_e18;
  float local_e14;
  float local_e10;
  float local_e0c;
  undefined1 local_e08 [16];
  undefined8 local_df8;
  long *local_d78 [2];
  undefined8 local_d68;
  byte local_ce8 [4];
  undefined4 uStack_ce4;
  undefined8 uStack_ce0;
  byte local_c68 [16];
  undefined8 local_c58;
  undefined1 local_bf8 [16];
  undefined8 local_be8;
  undefined1 local_b88 [128];
  undefined1 local_b08 [128];
  undefined1 local_a88 [704];
  undefined1 local_7c8 [704];
  undefined1 local_508 [512];
  undefined1 local_308 [512];
  long *local_108;
  long *local_100;
  ulong *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long *local_c8;
  long *plStack_c0;
  long local_b8;
  long *plStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plStack_b0 = (long *)param_2[3];
  local_b8 = param_2[2];
  local_a8 = param_2[4];
  lStack_a0 = param_2[5];
  local_98 = param_2[6];
  lStack_90 = param_2[7];
  local_88 = param_2[8];
  lStack_80 = param_2[9];
  local_78 = param_2[10];
  lStack_70 = param_2[0xb];
  local_68 = param_2[0xc];
  lStack_60 = param_2[0xd];
  local_58 = param_2[0xe];
  lStack_50 = param_2[0xf];
  local_48 = param_2[0x10];
  uStack_40 = param_2[0x11];
  local_108 = param_3;
  local_100 = param_4;
  local_f8 = param_5;
  local_e8 = 0xffffffffffffffff;
  local_f0 = 0xffffffffffffffff;
  lVar5 = *plStack_b0;
  local_ea0 = param_2[1];
  local_ea8 = *(undefined8 *)(param_2[1] + 0x10);
  plStack_c0 = &local_eb8;
  local_ec0 = *param_2;
  local_ec8 = *(undefined8 *)(*param_2 + 0x10);
  local_c8 = &local_ed8;
  local_10b8 = *(uint **)*param_1;
  piVar23 = (int *)plStack_b0[0xf];
  if (piVar23 == (int *)0x0) {
    pvVar22 = _pthread_getspecific(DAT_103b88b88);
    piVar23 = (int *)(**(code **)(**(long **)((long)pvVar22 + 0x58) + 0x10))
                               (*(long **)((long)pvVar22 + 0x58),0x200);
    *piVar23 = 0;
  }
  plStack_b0[0xf] = 0;
  local_be8 = 0;
  local_c58 = 0;
  puVar42 = local_10b8 + 4;
  pbVar38 = (byte *)(piVar23 + 4);
  local_10ac = 1;
  local_1118 = 0;
  iVar36 = 0;
  bVar18 = false;
  bVar40 = false;
  bVar35 = false;
  iVar26 = 0;
  local_1070 = (uint *)((long)local_10b8 + (ulong)*local_10b8 + 0x10);
  do {
    local_10a8 = (byte *)(piVar23 + 0x80);
    piVar1 = piVar23 + 4;
LAB_10089afbb:
    do {
      do {
        plStack_c0 = &local_eb8;
        local_c8 = &local_ed8;
        local_98 = param_2[6];
        lStack_90 = param_2[7];
        local_88 = param_2[8];
        lStack_80 = param_2[9];
        local_78 = param_2[10];
        lStack_70 = param_2[0xb];
        local_68 = param_2[0xc];
        lStack_60 = param_2[0xd];
        cVar9 = (char)pbVar38;
        pbVar30 = pbVar38;
        if (param_5 == (ulong *)0x0) {
          bVar20 = *(byte *)((long)puVar42 + 3);
          uVar25 = (uint)(bVar20 >> 4);
          lVar29 = 0;
          do {
            pbVar31 = (byte *)((long)puVar42 + lVar29);
            uVar11 = *(undefined4 *)(pbVar31 + 4);
            uVar12 = *(undefined4 *)(pbVar31 + 8);
            uVar13 = *(undefined4 *)(pbVar31 + 0xc);
            pbVar2 = pbVar38 + lVar29;
            *(undefined4 *)pbVar2 = *(undefined4 *)pbVar31;
            *(undefined4 *)(pbVar2 + 4) = uVar11;
            *(undefined4 *)(pbVar2 + 8) = uVar12;
            *(undefined4 *)(pbVar2 + 0xc) = uVar13;
            uVar25 = uVar25 - 1;
            lVar29 = lVar29 + 0x10;
          } while (0 < (int)uVar25);
          puVar42 = (uint *)((long)puVar42 + (ulong)bVar20);
          goto LAB_10089b460;
        }
        local_f0 = *local_f8;
        uVar25 = puVar42[2];
        uVar34 = (uint)(local_f0 >> 0x20);
        uVar32 = (uint)local_f0;
        if ((uVar34 == uVar25) && (uVar32 == puVar42[1])) {
          bVar20 = *(byte *)((long)puVar42 + 3);
          uVar25 = (uint)(bVar20 >> 4);
          lVar29 = 0;
          do {
            pbVar31 = (byte *)((long)puVar42 + lVar29);
            uVar11 = *(undefined4 *)(pbVar31 + 4);
            uVar12 = *(undefined4 *)(pbVar31 + 8);
            uVar13 = *(undefined4 *)(pbVar31 + 0xc);
            pbVar2 = pbVar38 + lVar29;
            *(undefined4 *)pbVar2 = *(undefined4 *)pbVar31;
            *(undefined4 *)(pbVar2 + 4) = uVar11;
            *(undefined4 *)(pbVar2 + 8) = uVar12;
            *(undefined4 *)(pbVar2 + 0xc) = uVar13;
            uVar25 = uVar25 - 1;
            lVar29 = lVar29 + 0x10;
          } while (0 < (int)uVar25);
          puVar42 = (uint *)((long)puVar42 + (ulong)bVar20);
          local_f8 = local_f8 + 1;
          goto LAB_10089b460;
        }
        if ((uVar34 <= uVar25) && ((uVar34 != uVar25 || (uVar32 <= puVar42[1])))) {
          cVar19 = (**(code **)(*(long *)plStack_b0[3] + 0x40))
                             ((long *)plStack_b0[3],plStack_b0,*param_2,param_2[1],local_108,
                              local_100,uVar32,uVar34);
          if (cVar19 == '\0') {
            pbVar38[0] = 0;
            pbVar38[1] = 0;
            pbVar38[2] = 0;
            pbVar38[3] = 0;
            *(uint *)(pbVar38 + 8) = uVar34;
            *(uint *)(pbVar38 + 4) = uVar32;
            pbVar38[3] = 0x10;
          }
          else {
            if (DAT_103b8a920 == 1) {
              local_f8 = local_f8 + 1;
              goto switchD_10089b516_caseD_7;
            }
            if ((int)local_e8 == (int)local_f0) {
              iVar21 = (int)((ulong)local_e8 >> 0x20);
            }
            else {
              local_ed8 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
              local_ed0 = (undefined4)local_f0;
              local_e8 = CONCAT44(local_e8._4_4_,local_ed0);
              iVar21 = local_e8._4_4_;
              local_e0 = local_ed8;
            }
            if (iVar21 != (int)(local_f0 >> 0x20)) {
              local_eb8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
              local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
              local_eb0 = local_f0._4_4_;
              local_d8 = local_eb8;
            }
            local_1060[0] = 0;
            plStack_c0 = (long *)FUN_1008bc7d0(plStack_c0,local_b08,local_7c8,4,local_1060);
            lVar29 = *plStack_c0;
            local_c8 = (long *)FUN_1008bc7d0(local_c8,local_b88,local_a88,4,local_1060);
            lVar6 = *local_c8;
            FUN_100804800((float *)&local_98,(float *)local_c8[2],(float *)plStack_c0[2]);
            *(uint *)(pbVar38 + 8) = uVar34;
            *(uint *)(pbVar38 + 4) = uVar32;
            if ((int)plStack_b0[5] == 0) {
              pbVar31 = (byte *)((ulong)*(byte *)(lVar29 + 0xc) + 0x1650 +
                                (ulong)*(byte *)(lVar6 + 0xc) * 0x23 + lVar5);
            }
            else {
              pbVar31 = (byte *)((ulong)*(byte *)(lVar29 + 0xc) + 0x1b20 +
                                (ulong)*(byte *)(lVar6 + 0xc) * 0x23 + lVar5);
            }
            pbVar38[1] = *pbVar31;
            pbVar38[2] = 0;
            local_d68 = 0;
            bVar20 = pbVar38[1];
            bVar43 = *(int *)(lVar5 + 0x204c + (ulong)bVar20 * 0x60) != 2;
            if (bVar43) {
              pplVar39 = &local_c8;
            }
            else {
              pplVar39 = local_d78;
              FUN_1008bf590(&local_c8,pplVar39);
              bVar20 = pbVar38[1];
            }
            bVar8 = local_1060[0] | !bVar43;
            if (*(long *)(lVar5 + 0x2038 + (ulong)bVar20 * 0x60) == 0) {
              *pbVar38 = bVar8 | 2;
              pbVar31 = pbVar38 + 0x10;
            }
            else {
              *pbVar38 = bVar8 | 4;
              pbVar38[0xc] = 0;
              pbVar38[0xd] = 0;
              pbVar38[0xe] = 0x80;
              pbVar38[0xf] = 0xbf;
              pbVar38[0x18] = 0;
              pbVar38[0x19] = 0;
              pbVar38[0x1a] = 0;
              pbVar38[0x1b] = 0;
              pbVar38[0x1c] = 0;
              pbVar38[0x1d] = 0;
              pbVar38[0x1e] = 0;
              pbVar38[0x1f] = 0;
              pbVar38[0x10] = 0;
              pbVar38[0x11] = 0;
              pbVar38[0x12] = 0;
              pbVar38[0x13] = 0;
              pbVar38[0x14] = 0;
              pbVar38[0x15] = 0;
              pbVar38[0x16] = 0;
              pbVar38[0x17] = 0;
              pbVar31 = pbVar38 + 0x20;
            }
            cVar19 = (**(code **)(lVar5 + 0x1ff0 + (ulong)bVar20 * 0x60))(pplVar39,pbVar38,pbVar31);
            pbVar38[3] = cVar19 - cVar9;
          }
          local_f8 = local_f8 + 1;
LAB_10089b460:
          bVar20 = *pbVar38;
          bVar43 = true;
LAB_10089b504:
          iVar41 = (int)local_e8;
          iVar21 = (int)((ulong)local_e8 >> 0x20);
          iVar28 = (int)local_f0;
          switch(bVar20) {
          case 0:
          case 1:
            pbVar30 = pbVar38 + 0x10;
            break;
          case 2:
            if (iVar41 != iVar28) {
              local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
              local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
              local_ed8 = local_e0;
              local_ed0 = (int)local_f0;
              iVar21 = local_e8._4_4_;
            }
            if (iVar21 != (int)(local_f0 >> 0x20)) {
              local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
              local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
              local_eb8 = local_d8;
              local_eb0 = local_f0._4_4_;
            }
            pbVar30 = (byte *)(**(code **)(lVar5 + 0x2040 + (ulong)pbVar38[1] * 0x60))
                                        (&local_c8,pbVar38,pbVar38 + 0x10,0,param_6);
            pbVar38[3] = (char)pbVar30 - cVar9;
            break;
          case 3:
            local_df8 = 0;
            FUN_1008bf590(&local_c8,local_e08);
            if ((int)local_e8 == (int)local_f0) {
              iVar21 = (int)((ulong)local_e8 >> 0x20);
            }
            else {
              local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
              local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
              local_ed8 = local_e0;
              local_ed0 = (int)local_f0;
              iVar21 = local_e8._4_4_;
            }
            if (iVar21 != (int)(local_f0 >> 0x20)) {
              local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
              local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
              local_eb8 = local_d8;
              local_eb0 = local_f0._4_4_;
            }
            fVar44 = *(float *)(param_6 + 0x606);
            pfVar33 = (float *)*param_6;
            pbVar30 = (byte *)(**(code **)(lVar5 + 0x2040 + (ulong)pbVar38[1] * 0x60))
                                        (local_e08,pbVar38,pbVar38 + 0x10,0,param_6);
            pbVar38[3] = (char)pbVar30 - cVar9;
            if (pfVar33 < (float *)*param_6) {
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
              } while (pfVar33 < (float *)*param_6);
            }
            if ((fVar44 != *(float *)(param_6 + 0x606)) ||
               (NAN(fVar44) || NAN(*(float *)(param_6 + 0x606)))) {
LAB_10089be79:
              *(uint *)(param_6 + 0x604) = (uint)param_6[0x604] ^ 0x80000000;
              *(uint *)((long)param_6 + 0x3024) = *(uint *)((long)param_6 + 0x3024) ^ 0x80000000;
              *(uint *)(param_6 + 0x605) = (uint)param_6[0x605] ^ 0x80000000;
              pbVar38 = (byte *)((long)param_6 + 0x304a);
              *pbVar38 = *pbVar38 << 4 | *pbVar38 >> 4;
              uVar17 = param_6[0x609];
              bVar20 = *(byte *)((long)param_6 + 0x3049);
              *(byte *)(param_6 + 0x609) = bVar20;
              *(byte *)((long)param_6 + 0x3049) = (byte)uVar17;
              lVar29 = (ulong)(byte)uVar17 + (ulong)bVar20;
              uVar17 = param_6[0x608];
              *(undefined2 *)(param_6 + 0x608) =
                   *(undefined2 *)((long)param_6 + lVar29 * 2 + 0x303e);
              *(short *)((long)param_6 + lVar29 * 2 + 0x303e) = (short)uVar17;
              if ((*(byte *)((long)param_6 + 0x3049) & (byte)param_6[0x609]) == 2) {
                uVar4 = *(undefined2 *)((long)param_6 + 0x3042);
                *(undefined2 *)((long)param_6 + 0x3042) = *(undefined2 *)((long)param_6 + 0x3044);
                *(undefined2 *)((long)param_6 + 0x3044) = uVar4;
              }
            }
            break;
          case 4:
            fVar44 = *(float *)(pbVar38 + 0xc);
            if (((fVar44 == *(float *)(plStack_b0 + 0xc)) &&
                (!NAN(fVar44) && !NAN(*(float *)(plStack_b0 + 0xc)))) ||
               (*(float *)((long)plStack_b0 + 100) <= fVar44)) {
LAB_10089c08e:
              *(int *)(pbVar38 + 0xc) = *(int *)((long)plStack_b0 + 100);
              fVar44 = *(float *)(pbVar38 + 0x1c) -
                       ((float)uStack_40 * *(float *)(pbVar38 + 0x18) +
                        local_48._4_4_ * *(float *)(pbVar38 + 0x14) +
                        (float)local_48 * *(float *)(pbVar38 + 0x10) + uStack_40._4_4_);
              if (*(float *)(plStack_b0 + 2) <= fVar44) {
                *(float *)(pbVar38 + 0x1c) = fVar44;
                if (pbVar38[2] == 0) goto LAB_10089c177;
                bVar20 = pbVar38[1];
                lVar29 = local_a8;
LAB_10089c13f:
                pbVar30 = (byte *)(**(code **)(lVar5 + 0x2000 + (ulong)bVar20 * 0x60))
                                            (pbVar38,pbVar38 + 0x20,lVar29,param_6[1]);
                pbVar38[3] = (char)pbVar30 - cVar9;
                iVar26 = iVar26 + 1;
                break;
              }
            }
            else {
              lVar29 = plStack_b0[0xe];
              if (*(int *)(lVar29 + 0x10) != 0) {
                if (!bVar35) {
                  FUN_1008bf4e0(&local_c8,&local_f98,local_bf8);
                  bVar35 = bVar43;
                }
                if ((int)local_e8 == (int)local_f0) {
                  iVar21 = (int)((ulong)local_e8 >> 0x20);
                }
                else {
                  local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
                  local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
                  local_ed8 = local_e0;
                  local_ed0 = (int)local_f0;
                  iVar21 = local_e8._4_4_;
                }
                if (iVar21 != (int)(local_f0 >> 0x20)) {
                  local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
                  local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
                  local_eb8 = local_d8;
                  local_eb0 = local_f0._4_4_;
                }
                local_f78 = *plStack_c0;
                local_f70 = (undefined4)plStack_c0[1];
                local_f98 = *local_c8;
                local_f90 = (undefined4)local_c8[1];
                (**(code **)(lVar5 + 0x2038 + (ulong)pbVar38[1] * 0x60))
                          (local_bf8,pbVar38,pbVar38 + 0x20,pbVar38 + 0x10);
                goto LAB_10089c08e;
              }
              *(float *)(pbVar38 + 0xc) = *(float *)((long)plStack_b0 + 100);
              fVar44 = *(float *)(lVar29 + 0x18) * 0.1;
              pbVar38[0x10] = 0;
              pbVar38[0x11] = 0;
              pbVar38[0x12] = 0;
              pbVar38[0x13] = 0;
              pbVar38[0x14] = 0;
              pbVar38[0x15] = 0;
              pbVar38[0x16] = 0;
              pbVar38[0x17] = 0;
              pbVar38[0x18] = 0;
              pbVar38[0x19] = 0;
              pbVar38[0x1a] = 0;
              pbVar38[0x1b] = 0;
              *(float *)(pbVar38 + 0x1c) = fVar44;
            }
            local_58 = CONCAT44(local_58._4_4_,fVar44);
            if ((int)local_e8 == (int)local_f0) {
              iVar21 = (int)((ulong)local_e8 >> 0x20);
            }
            else {
              local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
              local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
              local_ed8 = local_e0;
              local_ed0 = (int)local_f0;
              iVar21 = local_e8._4_4_;
            }
            if (iVar21 != (int)(local_f0 >> 0x20)) {
              local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
              local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
              local_eb8 = local_d8;
              local_eb0 = local_f0._4_4_;
            }
            pbVar30 = (byte *)(**(code **)(lVar5 + 0x2040 + (ulong)pbVar38[1] * 0x60))
                                        (&local_c8,pbVar38,pbVar38 + 0x20,pbVar38 + 0x10,param_6);
            pbVar38[3] = (char)pbVar30 - cVar9;
            break;
          case 5:
            local_e88 = 0;
            FUN_1008bf590(&local_c8,local_e98);
            if ((*(float *)(pbVar38 + 0xc) != *(float *)(local_e80 + 0x60)) ||
               (!(!NAN(*(float *)(pbVar38 + 0xc)) && !NAN(*(float *)(local_e80 + 0x60))))) {
              lVar29 = *(long *)(local_e80 + 0x70);
              if (*(int *)(lVar29 + 0x10) != 0) {
                if (!bVar40) {
                  FUN_1008bf4e0(local_e98,&local_1058,local_c68);
                  local_1038 = *local_e90;
                  local_1030 = (undefined4)local_e90[1];
                  bVar40 = bVar43;
                }
                if ((int)local_e8 == (int)local_f0) {
                  iVar21 = (int)((ulong)local_e8 >> 0x20);
                }
                else {
                  local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
                  local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
                  local_ed8 = local_e0;
                  local_ed0 = (int)local_f0;
                  iVar21 = local_e8._4_4_;
                }
                if (iVar21 != (int)(local_f0 >> 0x20)) {
                  local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
                  local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
                  local_eb8 = local_d8;
                  local_eb0 = local_f0._4_4_;
                }
                local_1058 = *plStack_c0;
                local_1050 = (undefined4)plStack_c0[1];
                local_1038 = *local_c8;
                local_1030 = (undefined4)local_c8[1];
                (**(code **)(lVar5 + 0x2038 + (ulong)pbVar38[1] * 0x60))
                          (local_c68,pbVar38,pbVar38 + 0x20,pbVar38 + 0x10);
                goto LAB_10089bc35;
              }
              *(int *)(pbVar38 + 0xc) = *(int *)(local_e80 + 100);
              fVar44 = *(float *)(lVar29 + 0x18) * 0.5;
              pbVar38[0x10] = 0;
              pbVar38[0x11] = 0;
              pbVar38[0x12] = 0;
              pbVar38[0x13] = 0;
              pbVar38[0x14] = 0;
              pbVar38[0x15] = 0;
              pbVar38[0x16] = 0;
              pbVar38[0x17] = 0;
              pbVar38[0x18] = 0;
              pbVar38[0x19] = 0;
              pbVar38[0x1a] = 0;
              pbVar38[0x1b] = 0;
              *(float *)(pbVar38 + 0x1c) = fVar44;
LAB_10089bc95:
              local_e28 = fVar44;
              if ((int)local_e8 == (int)local_f0) {
                iVar21 = (int)((ulong)local_e8 >> 0x20);
              }
              else {
                local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
                local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
                local_ed8 = local_e0;
                local_ed0 = (int)local_f0;
                iVar21 = local_e8._4_4_;
              }
              if (iVar21 != (int)(local_f0 >> 0x20)) {
                local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
                local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
                local_eb8 = local_d8;
                local_eb0 = local_f0._4_4_;
              }
              pfVar33 = (float *)*param_6;
              fVar44 = *(float *)(param_6 + 0x606);
              pbVar30 = (byte *)(**(code **)(lVar5 + 0x2040 + (ulong)pbVar38[1] * 0x60))
                                          (local_e98,pbVar38,pbVar38 + 0x20,pbVar38 + 0x10,param_6);
              pbVar38[3] = (char)pbVar30 - cVar9;
              if (pfVar33 < (float *)*param_6) {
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
                } while (pfVar33 < (float *)*param_6);
              }
              if ((fVar44 != *(float *)(param_6 + 0x606)) ||
                 (NAN(fVar44) || NAN(*(float *)(param_6 + 0x606)))) goto LAB_10089be79;
            }
            else {
LAB_10089bc35:
              *(int *)(pbVar38 + 0xc) = *(int *)(local_e80 + 100);
              fVar44 = *(float *)(pbVar38 + 0x1c) -
                       (local_e10 * *(float *)(pbVar38 + 0x18) +
                        local_e14 * *(float *)(pbVar38 + 0x14) +
                        local_e18 * *(float *)(pbVar38 + 0x10) + local_e0c);
              if (fVar44 < *(float *)(local_e80 + 0x10)) goto LAB_10089bc95;
              *(float *)(pbVar38 + 0x1c) = fVar44;
              if (pbVar38[2] != 0) {
                bVar20 = pbVar38[1];
                lVar29 = local_e78;
                goto LAB_10089c13f;
              }
LAB_10089c177:
              pbVar30 = pbVar38 + pbVar38[3];
              iVar26 = iVar26 + 1;
            }
            break;
          case 6:
            if (iVar41 != iVar28) {
              local_e0 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
              local_e8 = CONCAT44(local_e8._4_4_,(int)local_f0);
              local_ed8 = local_e0;
              local_ed0 = (int)local_f0;
              iVar21 = local_e8._4_4_;
            }
            if (iVar21 != (int)(local_f0 >> 0x20)) {
              local_d8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
              local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
              local_eb8 = local_d8;
              local_eb0 = local_f0._4_4_;
            }
            (**(code **)(**(long **)(pbVar38 + 0x10) + 0x40))
                      (*(long **)(pbVar38 + 0x10),local_c8,plStack_c0,plStack_b0,param_6);
            pbVar30 = pbVar38 + 0x20;
            break;
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
            goto switchD_10089b516_caseD_a;
          }
          goto switchD_10089b516_caseD_7;
        }
        lVar29 = 0x10;
        if ((*puVar42 & 6) == 4) {
          lVar29 = 0x20;
        }
        bVar20 = *(byte *)((long)puVar42 + 3);
        (**(code **)(lVar5 + 0x1ff8 + (ulong)*(byte *)((long)puVar42 + 1) * 0x60))
                  (puVar42,(byte *)(lVar29 + (long)puVar42),local_a8,param_6[1]);
        puVar42 = (uint *)((ulong)bVar20 + (long)puVar42);
switchD_10089b516_caseD_7:
        iVar41 = (int)pbVar30;
        iVar21 = (int)local_1118;
        if (puVar42 == local_1070) {
          if (plStack_b0[0xf] == 0) {
            plStack_b0[0xf] = (long)local_10b8;
          }
          else if (local_10b8 != (uint *)0x0) {
            pvVar22 = _pthread_getspecific(DAT_103b88b88);
            (**(code **)(**(long **)((long)pvVar22 + 0x58) + 0x18))
                      (*(long **)((long)pvVar22 + 0x58),local_10b8,0x200);
          }
          if ((int)param_1[1] <= local_10ac) {
            if (bVar18) {
              pbVar38 = local_ce8;
              iVar41 = iVar41 - (int)pbVar38;
              puVar37 = (undefined4 *)((long)piVar1 + (long)iVar36);
              iVar28 = iVar41 >> 4;
              do {
                uVar11 = *(undefined4 *)(pbVar38 + 4);
                uVar12 = *(undefined4 *)(pbVar38 + 8);
                uVar13 = *(undefined4 *)(pbVar38 + 0xc);
                *puVar37 = *(undefined4 *)pbVar38;
                puVar37[1] = uVar11;
                puVar37[2] = uVar12;
                puVar37[3] = uVar13;
                puVar37 = puVar37 + 4;
                pbVar38 = pbVar38 + 0x10;
                iVar28 = iVar28 + -1;
              } while (0 < iVar28);
              iVar41 = iVar41 + iVar36;
            }
            else {
              iVar41 = iVar41 - (int)piVar1;
            }
            *piVar23 = iVar41;
            iVar36 = iVar21 + 1;
            uVar25 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
            if ((int)uVar25 < iVar36) {
              iVar41 = uVar25 * 2;
              if (iVar41 < iVar36) {
                iVar41 = iVar36;
              }
              FUN_1007fb270(&DAT_103b87f60,param_1,iVar41,8);
            }
            *(int *)(param_1 + 1) = iVar36;
            *(int **)(*param_1 + (long)iVar21 * 8) = piVar23;
            if (iVar26 != 0) {
              pvVar22 = _pthread_getspecific(DAT_103b87b40);
              puVar7 = *(undefined8 **)((long)pvVar22 + 8);
              if (puVar7 < *(undefined8 **)((long)pvVar22 + 0x18)) {
                *puVar7 = "MinumTim";
                *(float *)(puVar7 + 1) = (float)iVar26;
                *(undefined8 **)((long)pvVar22 + 8) = puVar7 + 2;
              }
            }
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
              ___stack_chk_fail();
            }
            return;
          }
          local_10b8 = *(uint **)(*param_1 + (long)local_10ac * 8);
          puVar42 = local_10b8 + 4;
          local_1070 = (uint *)((long)local_10b8 + (ulong)*local_10b8 + 0x10);
          local_10ac = local_10ac + 1;
        }
        pbVar38 = pbVar30;
      } while (pbVar30 + 0x80 <= local_10a8);
      if (!bVar18) {
        iVar36 = iVar41 - (int)piVar1;
        bVar18 = true;
        local_10a8 = local_c68;
        pbVar38 = local_ce8;
        goto LAB_10089afbb;
      }
      pbVar38 = local_ce8;
      iVar41 = iVar41 - (int)pbVar38;
      iVar28 = iVar41 >> 4;
      if (0x1f0 - iVar36 < iVar41) goto LAB_10089c3d2;
      piVar24 = (int *)((long)iVar36 + (long)piVar1);
      pbVar30 = pbVar38;
      iVar27 = iVar28;
      do {
        iVar10 = *(int *)(pbVar30 + 4);
        iVar14 = *(int *)(pbVar30 + 8);
        iVar15 = *(int *)(pbVar30 + 0xc);
        *piVar24 = *(int *)pbVar30;
        piVar24[1] = iVar10;
        piVar24[2] = iVar14;
        piVar24[3] = iVar15;
        piVar24 = piVar24 + 4;
        pbVar30 = pbVar30 + 0x10;
        iVar27 = iVar27 + -1;
      } while (0 < iVar27);
      iVar36 = iVar36 + iVar41;
    } while (iVar36 < 0x1f0);
    bVar18 = false;
LAB_10089c3d2:
    *piVar23 = iVar36;
    if (local_10ac <= iVar21) {
      iVar27 = (int)param_1[1];
      iVar21 = iVar27 + 1;
      uVar25 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar25 <= iVar27) {
        iVar10 = uVar25 * 2;
        if (iVar10 < iVar21) {
          iVar10 = iVar21;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1,iVar10,8);
      }
      FUN_10080f170(*param_1 + 8 + (long)local_10ac * 8,*param_1 + (long)local_10ac * 8,
                    (iVar27 - local_10ac) * 8);
      *(int *)(param_1 + 1) = iVar21;
      local_10ac = local_10ac + 1;
    }
    *(int **)(*param_1 + local_1118 * 8) = piVar23;
    piVar23 = (int *)plStack_b0[0xf];
    if (piVar23 == (int *)0x0) {
      pvVar22 = _pthread_getspecific(DAT_103b88b88);
      piVar23 = (int *)(**(code **)(**(long **)((long)pvVar22 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar22 + 0x58),0x200);
      *piVar23 = 0;
    }
    local_1118 = local_1118 + 1;
    plStack_b0[0xf] = 0;
    pbVar38 = (byte *)(piVar23 + 4);
    if (bVar18) {
      pbVar30 = local_ce8;
      pbVar31 = pbVar38;
      do {
        uVar16 = *(undefined8 *)(pbVar30 + 8);
        *(undefined8 *)pbVar31 = *(undefined8 *)pbVar30;
        *(undefined8 *)(pbVar31 + 8) = uVar16;
        pbVar31 = pbVar31 + 0x10;
        pbVar30 = pbVar30 + 0x10;
        iVar28 = iVar28 + -1;
      } while (0 < iVar28);
      pbVar38 = pbVar38 + iVar41;
      bVar18 = false;
    }
  } while( true );
switchD_10089b516_caseD_a:
  if (iVar41 != iVar28) {
    local_ed8 = (**(code **)(*local_108 + 0x30))(local_108,local_f0,local_508);
    local_ed0 = (undefined4)local_f0;
    local_e8 = CONCAT44(local_e8._4_4_,local_ed0);
    iVar21 = local_e8._4_4_;
    local_e0 = local_ed8;
  }
  if (iVar21 != (int)(local_f0 >> 0x20)) {
    local_eb8 = (**(code **)(*local_100 + 0x30))(local_100,local_f0 >> 0x20,local_308);
    local_e8 = CONCAT44(local_f0._4_4_,(undefined4)local_e8);
    local_eb0 = local_f0._4_4_;
    local_d8 = local_eb8;
  }
  local_1068[0] = 0;
  plStack_c0 = (long *)FUN_1008bc7d0(plStack_c0,local_b08,local_7c8,4,local_1068);
  local_c8 = (long *)FUN_1008bc7d0(local_c8,local_b88,local_a88,4,local_1068);
  FUN_100804800((float *)&local_98,(float *)local_c8[2],(float *)plStack_c0[2]);
  bVar20 = bVar20 & 0xf7;
  bVar43 = false;
  bVar40 = false;
  bVar35 = false;
  goto LAB_10089b504;
}

