// Server_network::server_produce_outputs_to_multiplayer_all()  macOS 0x100a51066

/* WARNING: Removing unreachable block (ram,0x000100a51467) */
/* WARNING: Removing unreachable block (ram,0x000100a51499) */
/* WARNING: Removing unreachable block (ram,0x000100a514a0) */
/* WARNING: Removing unreachable block (ram,0x000100a514a4) */
/* WARNING: Removing unreachable block (ram,0x000100a514a7) */
/* WARNING: Removing unreachable block (ram,0x000100a514c6) */
/* WARNING: Removing unreachable block (ram,0x000100a514e4) */
/* WARNING: Removing unreachable block (ram,0x000100a5152c) */
/* WARNING: Removing unreachable block (ram,0x000100a5150d) */
/* WARNING: Removing unreachable block (ram,0x000100a5153a) */
/* WARNING: Removing unreachable block (ram,0x000100a5157b) */
/* WARNING: Removing unreachable block (ram,0x000100a51593) */
/* WARNING: Removing unreachable block (ram,0x000100a51598) */

void FUN_100a51066(void)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  undefined1 auVar18 [12];
  float fVar19;
  double dVar20;
  undefined *local_6d8;
  undefined1 local_6d0;
  double local_6c8;
  double local_6c0;
  double local_6b8;
  undefined8 local_6b0;
  int local_69c;
  double local_698;
  undefined8 *local_688;
  ulong local_680 [5];
  short local_656;
  int local_654;
  undefined8 local_650;
  undefined4 local_648;
  undefined4 local_644;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_6d8 = &DAT_10145c148;
  local_6d0 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  dVar17 = (double)FUN_100906ccc(5);
  local_654 = 1;
  local_6c8 = dVar17;
  local_698 = dVar17;
  do {
    lVar9 = (long)local_654;
    lVar14 = lVar9 * 0x103c8;
    iVar8 = local_654;
    if ((&DAT_101846f28)[lVar9 * 0x40f2] != 0) {
      fVar19 = 0.1;
      if ((&DAT_101846f28)[lVar9 * 0x40f2] == 2) {
        if (*(char *)(lVar14 + 0x1018562a8) == '\0') {
          fVar19 = *(float *)(&DAT_101856460 + lVar14);
        }
        else {
          fVar19 = ((float)(ushort)(&DAT_10185643e)[lVar9 * 0x81e4] / 0.001) * 0.7;
          auVar18 = ZEXT812(0x3dcccccd);
          if (fVar19 <= auVar18._0_4_) {
            auVar18._4_8_ = auVar18._4_8_;
            auVar18._0_4_ = fVar19;
          }
          fVar19 = *(float *)(&DAT_101856460 + lVar14);
          if (fVar19 <= auVar18._0_4_) {
            fVar19 = auVar18._0_4_;
          }
        }
      }
      dVar20 = dVar17 - (double)fVar19;
      if (*(double *)(&DAT_101856470 + lVar14) <= dVar20) {
        local_6c0 = (double)fVar19;
        local_6b8 = dVar20;
        uVar10 = FUN_1008da654();
        if (DAT_102822390 < (int)uVar10 + 8000U) {
          piVar1 = &DAT_101846f28 + lVar9 * 0x40f2;
          lVar16 = (&DAT_101856348)[lVar9 * 0x2079];
          local_6b0 = uVar10;
          if (((&DAT_101856350)[lVar9 * 0x2079] != lVar16) &&
             (*(double *)(&DAT_101856360 + lVar14) <= local_698 &&
              local_698 != *(double *)(&DAT_101856360 + lVar14))) {
            lVar13 = 0;
            uVar15 = 0;
            do {
              FUN_1008e748c(piVar1,lVar16 + lVar13);
              uVar15 = uVar15 + 1;
              lVar16 = (&DAT_101856348)[lVar9 * 0x2079];
              lVar13 = lVar13 + 0x228;
            } while (uVar15 < (ulong)(((&DAT_101856350)[lVar9 * 0x2079] - lVar16 >> 3) *
                                     -0xed7303b5cc0ed73));
            (&DAT_101856350)[lVar9 * 0x2079] = lVar16;
            if (*piVar1 != 0) {
              lVar9 = (long)local_654;
              (&DAT_101846f48)[lVar9 * 0x103c8] = 1;
              (&DAT_101846f58)[lVar9 * 0x2079] =
                   (&DAT_101843d90)[(int)(&DAT_101846f50)[lVar9 * 0x40f2]] + 300000;
            }
          }
          local_640 = 0x2ee000000000;
          local_58 = (void *)0x0;
          local_50 = local_638;
          local_40 = 0;
          local_48 = 0;
          FUN_1008da43a(&local_640);
          iVar8 = (&DAT_101856288)[(long)local_654 * 0x40f2];
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          if (iVar8 == 0) {
            local_644 = (uint)local_644._2_2_ << 0x10;
            local_680[0] = CONCAT44(local_680[0]._4_4_,0x10);
            local_650 = (undefined4 *)((ulong)local_650._4_4_ << 0x20);
            FUN_1008da49c(&local_640,&local_644,local_680);
          }
          else {
            local_644 = CONCAT22(local_644._2_2_,
                                 (short)(iVar8 - 1U) + (short)((iVar8 - 1U) / 0xffdc) * 0x24 + 1);
            local_680[0] = CONCAT44(local_680[0]._4_4_,0x10);
            local_650 = (undefined4 *)((ulong)local_650._4_4_ << 0x20);
            FUN_1008da49c(&local_640,&local_644,local_680);
          }
          local_69c = (int)local_48;
          local_656 = 0;
          local_688 = (undefined8 *)(&DAT_101856368 + lVar14);
          puVar3 = (undefined8 *)*local_688;
          puVar11 = *(undefined8 **)(lVar14 + 0x101856370);
          if (puVar3 == puVar11) {
            local_650 = operator_new(0xc400);
            *local_650 = 0;
            *(undefined8 *)(local_650 + 4) = 0;
            *(undefined8 *)(local_650 + 2) = 0;
            if (*(undefined8 **)(lVar14 + 0x101856388) == *(undefined8 **)(lVar14 + 0x101856390)) {
              FUN_100909948(lVar14 + 0x101856380,&local_650);
            }
            else {
              **(undefined8 **)(lVar14 + 0x101856388) = local_650;
              *(long *)(lVar14 + 0x101856388) = *(long *)(lVar14 + 0x101856388) + 8;
            }
          }
          else {
            plVar12 = (long *)(lVar14 + 0x101856370);
            lVar9 = (long)puVar11 - (long)puVar3 >> 3;
            local_650 = (undefined4 *)puVar3[lVar9 + -1];
            if (lVar9 == 0) {
              if (*(long *)(lVar14 + 0x101856378) - (long)puVar11 != -8) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              lVar9 = 1;
              do {
                *puVar11 = 0;
                puVar11 = (undefined8 *)(*plVar12 + 8);
                *plVar12 = (long)puVar11;
                lVar9 = lVar9 + 1;
              } while (lVar9 != 0);
            }
            else {
              *plVar12 = (long)(puVar3 + lVar9 + -1);
            }
            if (*(undefined8 **)(lVar14 + 0x101856388) == *(undefined8 **)(lVar14 + 0x101856390)) {
              FUN_100909948(lVar14 + 0x101856380,&local_650);
            }
            else {
              **(undefined8 **)(lVar14 + 0x101856388) = local_650;
              *(long *)(lVar14 + 0x101856388) = *(long *)(lVar14 + 0x101856388) + 8;
            }
          }
          puVar5 = local_650;
          *local_650 = 0;
          *(undefined8 *)(local_650 + 4) = 0;
          *(undefined8 *)(local_650 + 2) = 0;
          bVar7 = FUN_1008da6c4(&local_654,&local_640,local_6b0,local_650,&local_6c8,&local_656);
          if ((*piVar1 == 1) && (local_656 == 0)) {
            lVar9 = *(long *)(lVar14 + 0x101856388) - *(long *)(lVar14 + 0x101856380);
            if (lVar9 != 0) {
              uVar15 = 0;
              do {
                if (*(undefined4 **)(*(long *)(lVar14 + 0x101856380) + uVar15 * 8) == puVar5) {
                  FUN_100a4ef3e(local_688);
                  break;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < (ulong)(lVar9 >> 3));
            }
          }
          else {
            *(byte *)(lVar14 + 0x1018562a8) = bVar7 ^ 1;
            *(int *)(lVar14 + 0x10185648c) = *(int *)(lVar14 + 0x10185648c) + 1;
            *puVar5 = (undefined4)local_640;
            *(double *)(puVar5 + 2) = local_698;
            *(int *)(lVar14 + 0x101856464) =
                 (int)((float)*(int *)(lVar14 + 0x101856464) * 0.9 +
                      (float)((int)local_48 - local_69c) * 0.1);
            if (0x578 < (int)((((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0))) {
              plVar12 = (long *)FUN_1008e045c(&DAT_10145cd20,"Packet size exceeded 1400 bytes: ");
              local_680[0] = CONCAT44(local_680[0]._4_4_,
                                      (((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0));
              (**(code **)(*plVar12 + 0x30))(plVar12,local_680);
            }
            lVar9 = (long)local_654;
            lVar16 = lVar9 * 0x103c8;
            local_680[0] = (DAT_101843da0 - *(long *)(lVar16 + 0x101856430)) +
                           *(long *)(lVar16 + 0x101856408);
            FUN_100a0850c(&local_640,local_680);
            if (((DAT_1018450c8 == 0) || (uVar2 = (&DAT_1018562ac)[lVar9 * 0x40f2], (int)uVar2 < 0))
               || (*(int *)(DAT_1018450c8 + 0xc) <= (int)uVar2)) {
LAB_100a51962:
              local_650 = (undefined4 *)((ulong)local_650._4_4_ << 0x20);
              local_644 = 1;
              local_648 = 0;
              FUN_1008dac90(&local_640,&local_650,&local_644,&local_648);
            }
            else {
              lVar9 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8);
              lVar13 = (ulong)(uVar2 & 0xf) * 0x94a0;
              if ((*(int *)(lVar9 + 8 + lVar13) == 0) || (*(int *)(lVar9 + 0x34 + lVar13) != 1))
              goto LAB_100a51962;
              local_650 = (undefined4 *)CONCAT44(local_650._4_4_,1);
              local_644 = 1;
              local_648 = 0;
              FUN_1008dac90(&local_640,&local_650,&local_644,&local_648);
              local_650 = *(undefined4 **)(lVar16 + 0x101856408);
              FUN_100a0850c(&local_640,&local_650);
              local_650._0_4_ = 0x11;
              local_644 = 0xc2480000;
              local_648 = 0x3c23d70a;
              FUN_1008ec11c(&local_640,&DAT_101856410 + lVar16,&local_650,&local_644,&local_648);
              local_650._0_4_ = 8;
              local_644 = 0xc0a00000;
              local_648 = 0x3d4ccccd;
              FUN_1008eb74c(&local_640,lVar16 + 0x101856420,&local_650,&local_644,&local_648);
              local_650._0_4_ = 10;
              local_644 = 0xc0a00000;
              local_648 = 0x3d4ccccd;
              FUN_1008eb74c(&local_640,lVar16 + 0x101856424,&local_650,&local_644,&local_648);
              local_650 = (undefined4 *)CONCAT44(local_650._4_4_,10);
              local_644 = -0x3f800000;
              local_648 = 0x3c23d70a;
              FUN_1008eb74c(&local_640,lVar16 + 0x101856428,&local_650,&local_644,&local_648);
            }
            if (0x578 < (int)((((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0))) {
              plVar12 = (long *)FUN_1008e045c(&DAT_10145cd20,"Packet size exceeded 1400 bytes: ");
              local_680[0] = CONCAT44(local_680[0]._4_4_,
                                      (((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0));
              (**(code **)(*plVar12 + 0x30))(plVar12,local_680);
            }
            if ((bVar7 == 0) || ((&DAT_1018562c0)[(long)local_654 * 0x40f2] != 1)) {
              bVar6 = true;
              do {
                bVar4 = bVar6;
                local_680[0] = local_680[0] & 0xffffffff00000000;
                FUN_100a0820a(&local_640,local_680);
                bVar6 = false;
              } while (bVar4);
            }
            else {
              FUN_100a603e8(&local_640,&local_654,puVar5);
            }
            if (0x578 < (int)((((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0))) {
              plVar12 = (long *)FUN_1008e045c(&DAT_10145cd20,"Packet size exceeded 1400 bytes: ");
              local_680[0] = CONCAT44(local_680[0]._4_4_,
                                      (((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0));
              (**(code **)(*plVar12 + 0x30))(plVar12,local_680);
            }
            FUN_1008eb418(&local_654,&local_640);
            fVar19 = (float)(local_6c0 + *(double *)(&DAT_101856470 + lVar14));
            if (fVar19 <= (float)local_6b8) {
              fVar19 = (float)local_6b8;
            }
            *(double *)(&DAT_101856470 + lVar14) = (double)fVar19;
          }
          if (local_58 != (void *)0x0) {
            operator_delete(local_58);
            local_58 = (void *)0x0;
          }
        }
        else {
          FUN_100a4954c(&local_654);
        }
        dVar17 = local_698;
        iVar8 = local_654;
      }
    }
    local_654 = iVar8 + 1;
    if (0xf8 < iVar8) {
      iVar8 = FUN_100a6c2c3(DAT_10145c1f8);
      if (iVar8 == -1) {
        FUN_1008e045c(&DAT_10145cd20,"Error sending outgoing packets\n");
      }
      FUN_1008df9c8(&local_6d8);
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

