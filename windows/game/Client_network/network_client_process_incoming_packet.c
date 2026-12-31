// Client_network::network_client_process_incoming_packet(int const&, Network_buffer&, bool const&)  Windows 0x473ca0

/* WARNING: Removing unreachable block (ram,0x00474103) */
/* WARNING: Removing unreachable block (ram,0x00474187) */

void __thiscall FUN_00473ca0(undefined8 *param_1,int *param_2,uint *param_3,char *param_4)

{
  int *piVar1;
  rsize_t rVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 local_18;
  uint local_14 [2];
  char *local_c;
  undefined4 local_8;
  int local_4;
  
  puVar14 = param_3;
  param_3[0x17c] = 0xb;
  local_14[0] = 0;
  local_18 = 1;
  iVar8 = FUN_0046e040(&local_18,local_14);
  puVar14[0x17c] = (-(uint)(iVar8 != 0) & 8) + 0x18;
  iVar8 = *param_2;
  iVar15 = iVar8 * 0x10210;
  local_18 = (&DAT_00de8fe8)[iVar8 * 0x4084];
  uVar9 = FUN_00474810(&local_18);
  *puVar14 = uVar9;
  local_14[0] = FUN_00474810(&DAT_01d9a468);
  *param_1 = *(undefined8 *)(puVar14 + 0x17e);
  if ((uint)(&DAT_00de8fe8)[iVar8 * 0x4084] < uVar9) {
    (&DAT_00de8fe8)[iVar8 * 0x4084] = uVar9;
    FUN_00475960(local_14);
    if (*(int *)(&DAT_00de90e0 + iVar15) - *(int *)(&DAT_00de90dc + iVar15) >> 2 != 0) {
      puVar16 = *(uint **)(&DAT_00de90dc + iVar15);
      uVar9 = 0;
      uVar12 = 0xffffffff;
      do {
        uVar10 = uVar9;
        if (*(uint *)(&DAT_00de8fec + iVar15) < *puVar16) break;
        puVar16 = puVar16 + 1;
        uVar9 = uVar10 + 1;
        uVar12 = uVar10;
      } while (uVar10 + 1 <
               (uint)(*(int *)(&DAT_00de90e0 + iVar15) - *(int *)(&DAT_00de90dc + iVar15) >> 2));
      if (-1 < (int)uVar12) {
        pvVar4 = *(void **)(&DAT_00de90cc + iVar15);
        local_14[0] = uVar12 * 4;
        pvVar3 = (void *)(local_14[0] + 4 + (int)pvVar4);
        if (pvVar4 != pvVar3) {
          iVar11 = *(int *)(&DAT_00de90d0 + iVar15) - (int)pvVar3 >> 2;
          rVar2 = iVar11 * 4;
          if (0 < iVar11) {
            _memmove_s(pvVar4,rVar2,pvVar3,rVar2);
          }
          *(void **)(&DAT_00de90d0 + iVar15) = (void *)(rVar2 + (int)pvVar4);
        }
        pvVar4 = *(void **)(&DAT_00de90dc + iVar15);
        pvVar3 = (void *)(local_14[0] + 4 + (int)pvVar4);
        if (pvVar4 != pvVar3) {
          iVar11 = *(int *)(&DAT_00de90e0 + iVar15) - (int)pvVar3 >> 2;
          rVar2 = iVar11 * 4;
          if (0 < iVar11) {
            _memmove_s(pvVar4,rVar2,pvVar3,rVar2);
          }
          *(void **)(&DAT_00de90e0 + iVar15) = (void *)(rVar2 + (int)pvVar4);
        }
      }
    }
    iVar11 = *(int *)(&DAT_00de90cc + iVar15);
    if (iVar11 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(int *)(&DAT_00de90d4 + iVar15) - iVar11 >> 2;
    }
    puVar5 = *(undefined4 **)(&DAT_00de90d0 + iVar15);
    if ((uint)((int)puVar5 - iVar11 >> 2) < uVar9) {
      *puVar5 = (&DAT_00de8fe8)[iVar8 * 0x4084];
      *(undefined4 **)(&DAT_00de90d0 + iVar15) = puVar5 + 1;
    }
    else {
      FUN_00438900(puVar5,1,&DAT_00de8fe8 + iVar8 * 0x4084);
    }
    local_14[0] = 0xffffffff;
    sVar7 = FUN_0046dfb0(&DAT_0087c2d8,local_14);
    local_4 = (int)sVar7;
    if (local_4 == -1) {
      FUN_00477670(puVar14);
      iVar8 = *(int *)(&DAT_00de90fc + iVar15);
      if (iVar8 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(int *)(&DAT_00de9104 + iVar15) - iVar8 >> 2;
      }
      puVar5 = *(undefined4 **)(&DAT_00de9100 + iVar15);
      if ((uint)((int)puVar5 - iVar8 >> 2) < uVar9) {
        *puVar5 = local_18;
        *(undefined4 **)(&DAT_00de9100 + iVar15) = puVar5 + 1;
        return;
      }
      FUN_00438900(puVar5,1,&local_18);
      return;
    }
    if (*param_4 != '\0') {
      iVar8 = *(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15) >> 0x1f;
      iVar11 = local_4;
      if (((*(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15)) / 0x600 + iVar8 !=
           iVar8) &&
         (iVar8 = *(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15) >> 0x1f,
         local_14[0] = 0,
         (*(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15)) / 0x600 + iVar8 !=
         iVar8)) {
        local_14[1] = 0xffffffff;
        local_8 = 4;
        iVar8 = 0;
        do {
          sVar7 = FUN_0046dfb0(&DAT_0087c2d8,local_14 + 1);
          iVar13 = (int)sVar7;
          iVar11 = *(int *)(&DAT_00de90ec + iVar15) + iVar8;
          local_c = (char *)0x0;
          param_4 = (char *)0x0;
          if (*(int *)(iVar11 + 0x5f0) + 4 <= *(int *)(iVar11 + 0x5ec)) {
            local_c = (char *)0x0;
            FUN_0046d880(*(undefined4 *)(iVar11 + 0x5e8),iVar11 + 0x5f0,&param_4,&local_8,&local_c);
            local_c = param_4 + 1;
          }
          if (0 < iVar13) {
            iVar11 = local_14[0] * 4;
            do {
              param_4 = (char *)CONCAT31(param_4._1_3_,1);
              FUN_0046fb70(param_2,*(int *)(&DAT_00de90ec + iVar15) + iVar8,
                           *(int *)(&DAT_00de90fc + iVar15) + iVar11,&local_c,&param_4);
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
          local_14[0] = local_14[0] + 1;
          iVar8 = iVar8 + 0x600;
        } while (local_14[0] <
                 (uint)((*(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15)) /
                       0x600));
        puVar14 = param_3;
        iVar11 = local_4;
      }
      param_4 = (char *)0x0;
      local_4 = 4;
      param_3 = (uint *)0x0;
      if ((int)(puVar14[0x17c] + 4) <= (int)puVar14[0x17b]) {
        param_4 = (char *)0x0;
        FUN_0046d880(puVar14[0x17a],puVar14 + 0x17c,&param_3,&local_4,&param_4);
        param_4 = (char *)((int)param_3 + 1);
      }
      if (0 < iVar11) {
        do {
          param_3 = (uint *)((uint)param_3 & 0xffffff00);
          FUN_0046fb70(param_2,puVar14,&local_18,&param_4,&param_3);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      iVar8 = *(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15) >> 0x1f;
      if ((*(int *)(&DAT_00de90f0 + iVar15) - *(int *)(&DAT_00de90ec + iVar15)) / 0x600 + iVar8 !=
          iVar8) {
        piVar17 = *(int **)(&DAT_00de90ec + iVar15);
        if (piVar17 != *(int **)(&DAT_00de90f0 + iVar15)) {
          piVar6 = *(int **)(&DAT_00de90f0 + iVar15);
          param_3 = (uint *)piVar17;
          if (piVar17 != piVar6) {
            piVar17 = piVar17 + 0x179;
            do {
              if (*piVar17 != 0) {
                FUN_00624159(*piVar17);
                *piVar17 = 0;
              }
              piVar1 = piVar17 + 7;
              piVar17 = piVar17 + 0x180;
            } while (piVar1 != piVar6);
          }
          *(uint **)(&DAT_00de90f0 + iVar15) = param_3;
        }
        if (*(int *)(&DAT_00de90fc + iVar15) != *(int *)(&DAT_00de9100 + iVar15)) {
          *(int *)(&DAT_00de9100 + iVar15) = *(int *)(&DAT_00de90fc + iVar15);
        }
      }
      if ((*param_2 == 0) && ((int)puVar14[0x17c] < (int)puVar14[0x17b])) {
        FUN_0046ee20(puVar14);
        param_2 = (int *)0x0;
        do {
          param_3 = (uint *)((&DAT_00dd842c)[(int)param_2] * 200);
          FUN_00485430(&param_2,&param_3);
          param_2 = (int *)((int)param_2 + 1);
        } while ((int)param_2 < 2);
        FUN_00478b80(puVar14,DAT_008b829c + 4,&DAT_00dd9df0);
        if (*(char *)(DAT_008b829c + 0x56a40) != '\0') {
          FUN_0046efe0();
        }
      }
    }
  }
  return;
}

