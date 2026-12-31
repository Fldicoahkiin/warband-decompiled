// Network_manager::ensure_client_table_size(int const&, int const&)  macOS 0x1008ef422

void FUN_1008ef422(int *param_1,int *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t sVar9;
  void *pvVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puStack_60;
  int local_34;
  
  lVar4 = (long)*param_1;
  lVar14 = (&DAT_102822100)[lVar4 * 3];
  uVar11 = ((&DAT_102822108)[lVar4 * 3] - lVar14 >> 2) * 0x4ec4ec4ec4ec4ec5;
  uVar13 = (ulong)*param_2;
  if (uVar11 < uVar13) {
    plVar15 = &DAT_102822100 + lVar4 * 3;
    iVar6 = (int)uVar11;
    do {
      puVar8 = (undefined8 *)plVar15[1];
      lVar4 = (long)puVar8 - lVar14 >> 2;
      uVar17 = lVar4 * 0x4ec4ec4ec4ec4ec5;
      uVar11 = uVar13 + lVar4 * -0x4ec4ec4ec4ec4ec5;
      if (uVar13 < uVar17 || uVar11 == 0) {
        if (uVar13 < uVar17) {
          plVar15[1] = lVar14 + uVar13 * 0x34;
        }
      }
      else if ((ulong)((plVar15[2] - (long)puVar8 >> 2) * 0x4ec4ec4ec4ec4ec5) < uVar11) {
        if (0x4ec4ec4ec4ec4ec < uVar13) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar14 = plVar15[2] - lVar14 >> 2;
        if ((ulong)(lVar14 * 0x4ec4ec4ec4ec4ec5) < 0x276276276276276) {
          uVar11 = lVar14 * -0x6276276276276276;
          if (uVar11 < uVar13) {
            uVar11 = uVar13;
          }
          if (uVar11 != 0) goto LAB_1008ef580;
          uVar11 = 0;
          pvVar5 = (void *)0x0;
        }
        else {
          uVar11 = 0x4ec4ec4ec4ec4ec;
LAB_1008ef580:
          pvVar5 = operator_new(uVar11 * 0x34);
        }
        puVar8 = (undefined8 *)(lVar4 * 4 + (long)pvVar5);
        lVar14 = uVar17 - uVar13;
        puStack_60 = puVar8;
        do {
          auVar2._8_4_ = (int)puStack_60;
          auVar2._0_8_ = puVar8;
          auVar2._12_4_ = (int)((ulong)puStack_60 >> 0x20);
          puStack_60[2] = 0;
          puStack_60[1] = 0;
          *puStack_60 = 0;
          *(undefined8 *)((long)puStack_60 + 0x2c) = 0;
          *(undefined8 *)((long)puStack_60 + 0x24) = 0;
          *(undefined8 *)((long)puStack_60 + 0x1c) = 0;
          puStack_60 = (undefined8 *)(auVar2._8_8_ + 0x34);
          lVar14 = lVar14 + 1;
        } while (lVar14 != 0);
        pvVar10 = (void *)*plVar15;
        sVar9 = plVar15[1] - (long)pvVar10;
        lVar14 = SUB168(SEXT816((long)sVar9) * SEXT816(-0x4ec4ec4ec4ec4ec5),8);
        pvVar12 = (void *)(((lVar14 >> 4) - (lVar14 >> 0x3f)) * 0x34 + (long)puVar8);
        if (0 < (long)sVar9) {
          auVar3._8_4_ = (int)puStack_60;
          auVar3._0_8_ = pvVar12;
          auVar3._12_4_ = (int)((ulong)puStack_60 >> 0x20);
          _memcpy(pvVar12,pvVar10,sVar9);
          puStack_60 = auVar3._8_8_;
          pvVar10 = (void *)*plVar15;
        }
        *plVar15 = (long)pvVar12;
        plVar15[1] = (long)puStack_60;
        plVar15[2] = (long)(uVar11 * 0x34 + (long)pvVar5);
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
      }
      else {
        lVar14 = uVar17 - uVar13;
        do {
          puVar8[2] = 0;
          puVar8[1] = 0;
          *puVar8 = 0;
          *(undefined8 *)((long)puVar8 + 0x2c) = 0;
          *(undefined8 *)((long)puVar8 + 0x24) = 0;
          *(undefined8 *)((long)puVar8 + 0x1c) = 0;
          puVar8 = (undefined8 *)(plVar15[1] + 0x34);
          plVar15[1] = (long)puVar8;
          lVar14 = lVar14 + 1;
        } while (lVar14 != 0);
      }
      iVar7 = *param_2;
      lVar14 = (long)iVar6 * 0x34;
      lVar4 = (long)iVar6;
      local_34 = iVar6;
      if (iVar6 < iVar7) {
        do {
          iVar16 = local_34 + 1;
          lVar1 = (&DAT_102822100)[(long)*param_1 * 3];
          *(undefined8 *)(lVar1 + 0x10 + lVar14) = 0;
          *(undefined8 *)(lVar1 + 8 + lVar14) = 0;
          *(undefined8 *)(lVar1 + lVar14) = 0;
          *(undefined8 *)(lVar1 + 0x2c + lVar14) = 0;
          *(undefined8 *)(lVar1 + 0x24 + lVar14) = 0;
          *(undefined8 *)(lVar1 + 0x1c + lVar14) = 0;
          FUN_100a5fff0(param_1,&local_34);
          lVar4 = lVar4 + 1;
          iVar7 = *param_2;
          lVar14 = lVar14 + 0x34;
          local_34 = iVar16;
        } while (lVar4 < iVar7);
      }
      plVar15 = &DAT_102822100 + (long)*param_1 * 3;
      lVar14 = *plVar15;
      uVar13 = (ulong)iVar7;
    } while ((ulong)(((&DAT_102822108)[(long)*param_1 * 3] - lVar14 >> 2) * 0x4ec4ec4ec4ec4ec5) <
             uVar13);
  }
  return;
}

