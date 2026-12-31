// Tableau_manager::get_tableau_material(int const&, int const&)  Linux 0x1057450

/* Tableau_manager::get_tableau_material(int const&, int const&) */

long __thiscall
Tableau_manager::get_tableau_material(Tableau_manager *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  rglMaterial *prVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  size_t sVar19;
  int iVar20;
  long local_70;
  
  lVar16 = *(long *)this;
  if ((*(long *)(this + 8) - lVar16 >> 3) * 0x7d6343eb1a1f58d1 != 0) {
    local_70 = 0;
    uVar11 = 1;
    do {
      lVar16 = lVar16 + local_70;
      puVar15 = *(undefined8 **)(lVar16 + 0x170);
      pvVar12 = *(void **)(lVar16 + 0x168);
      sVar19 = (long)puVar15 - (long)pvVar12;
      uVar7 = (long)sVar19 >> 3;
      iVar20 = (int)uVar7 + -1;
      if (-1 < iVar20) {
        iVar6 = 0;
        do {
          while( true ) {
            prVar2 = *(rglMaterial **)((long)pvVar12 + (long)iVar6 * 8);
            if (0 < *(int *)(prVar2 + 0x1a0)) break;
            *(undefined4 *)(prVar2 + 0x198) = 0xffffffff;
            *(undefined4 *)(prVar2 + 0x19c) = 0xffffffff;
            rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar2)
            ;
            lVar18 = (long)iVar20;
            iVar20 = iVar20 + -1;
            *(undefined8 *)(*(long *)(lVar16 + 0x168) + (long)iVar6 * 8) =
                 *(undefined8 *)(*(long *)(lVar16 + 0x168) + lVar18 * 8);
            pvVar12 = *(void **)(lVar16 + 0x168);
            if (iVar20 < iVar6) goto LAB_01057540;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar20);
LAB_01057540:
        puVar15 = *(undefined8 **)(lVar16 + 0x170);
        sVar19 = (long)puVar15 - (long)pvVar12;
        uVar7 = (long)sVar19 >> 3;
      }
      uVar13 = (ulong)(iVar20 + 1);
      if (uVar7 < uVar13) {
        uVar13 = uVar13 - uVar7;
        if ((ulong)(*(long *)(lVar16 + 0x178) - (long)puVar15 >> 3) < uVar13) {
          if (0x1fffffffffffffff - uVar7 < uVar13) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_default_append");
          }
          uVar14 = uVar13;
          if (uVar13 <= uVar7) {
            uVar14 = uVar7;
          }
          uVar14 = uVar14 + uVar7;
          if ((uVar14 < 0x2000000000000000) && (uVar7 <= uVar14)) {
            lVar18 = 0;
            pvVar10 = (void *)0x0;
            if (uVar14 != 0) {
              uVar14 = uVar14 * 8;
              goto LAB_01057801;
            }
          }
          else {
            uVar14 = 0xfffffffffffffff8;
LAB_01057801:
            pvVar10 = ::operator_new(uVar14);
            pvVar12 = *(void **)(lVar16 + 0x168);
            sVar19 = *(long *)(lVar16 + 0x170) - (long)pvVar12;
            lVar18 = (long)pvVar10 + uVar14;
            uVar7 = (long)sVar19 >> 3;
          }
          if (uVar7 != 0) {
            pvVar10 = memmove(pvVar10,pvVar12,sVar19);
          }
          uVar7 = uVar13;
          puVar15 = (undefined8 *)(sVar19 + (long)pvVar10);
          do {
            *puVar15 = 0;
            puVar15 = puVar15 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (*(void **)(lVar16 + 0x168) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar16 + 0x168));
          }
          *(void **)(lVar16 + 0x168) = pvVar10;
          *(undefined8 **)(lVar16 + 0x170) = (undefined8 *)(sVar19 + (long)pvVar10) + uVar13;
          *(long *)(lVar16 + 0x178) = lVar18;
        }
        else {
          uVar7 = uVar13;
          puVar17 = puVar15;
          do {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          *(undefined8 **)(lVar16 + 0x170) = puVar15 + uVar13;
        }
      }
      else if (uVar13 < uVar7) {
        *(void **)(lVar16 + 0x170) = (void *)((long)pvVar12 + uVar13 * 8);
      }
      lVar16 = *(long *)this;
      local_70 = local_70 + 0x188;
      if ((ulong)((*(long *)(this + 8) - lVar16 >> 3) * 0x7d6343eb1a1f58d1) <= uVar11) break;
      uVar11 = uVar11 + 1;
    } while( true );
  }
  iVar20 = *param_1;
  lVar16 = (long)iVar20 * 0x188 + lVar16;
  plVar3 = *(long **)(lVar16 + 0x168);
  lVar18 = *(long *)(lVar16 + 0x170) - (long)plVar3 >> 3;
  if (lVar18 == 0) {
LAB_01057649:
    if ((int)rgl_config._168_4_ < 0x3c) {
      if ((int)rgl_config._168_4_ < 0x19) {
        iVar20 = *(int *)(lVar16 + 0xa0);
        iVar6 = *(int *)(lVar16 + 0xa4);
        if (iVar20 < 0) {
          iVar20 = iVar20 + 3;
        }
        iVar20 = iVar20 >> 2;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 3;
        }
        *(int *)(lVar16 + 0xa8) = iVar20;
        iVar6 = iVar6 >> 2;
        *(int *)(lVar16 + 0xac) = iVar6;
      }
      else {
        iVar20 = *(int *)(lVar16 + 0xa0) / 2;
        *(int *)(lVar16 + 0xa8) = iVar20;
        iVar6 = *(int *)(lVar16 + 0xa4) / 2;
        *(int *)(lVar16 + 0xac) = iVar6;
      }
    }
    else {
      iVar20 = *(int *)(lVar16 + 0xa0);
      iVar6 = *(int *)(lVar16 + 0xa4);
      *(int *)(lVar16 + 0xa8) = iVar20;
      *(int *)(lVar16 + 0xac) = iVar6;
    }
    lVar9 = rglResource_manager::get_free_render_target_material
                      ((rglResource_manager *)rgl_rm,iVar20,iVar6,0x15,1);
    *(undefined4 *)(lVar9 + 0x1a0) = 0;
    *(int *)(lVar9 + 0x19c) = *param_2;
    *(undefined4 *)(*(long *)(lVar9 + 0x170) + 0x10c) = 0;
    lVar18 = *(long *)(lVar16 + 0x180);
    if (lVar18 != 0) {
      *(undefined8 *)(lVar9 + 0x168) = *(undefined8 *)(lVar18 + 0x168);
      rglString::operator=((rglString *)(lVar9 + 0xb8),(rglString *)(lVar18 + 0xb8));
      lVar18 = *(long *)(lVar16 + 0x180);
      *(uint *)(lVar9 + 0xb0) = *(uint *)(lVar18 + 0xb0) | 0x20000000;
      rglString::operator=((rglString *)(lVar9 + 8),(rglString *)(lVar18 + 8));
      lVar18 = *(long *)(lVar16 + 0x180);
      uVar4 = *(undefined8 *)(lVar18 + 0x180);
      uVar5 = *(undefined8 *)(lVar18 + 0x150);
      *(undefined8 *)(lVar9 + 0x158) = *(undefined8 *)(lVar18 + 0x158);
      uVar1 = *(undefined4 *)(lVar18 + 0x160);
      *(undefined8 *)(lVar9 + 0x180) = uVar4;
      uVar4 = *(undefined8 *)(lVar18 + 0x178);
      *(undefined4 *)(lVar9 + 0x160) = uVar1;
      *(undefined8 *)(lVar9 + 0x150) = uVar5;
      *(undefined8 *)(lVar9 + 0x178) = uVar4;
      *(undefined8 *)(lVar9 + 0x188) = *(undefined8 *)(lVar18 + 0x188);
      *(undefined8 *)(lVar9 + 400) = *(undefined8 *)(lVar18 + 400);
    }
    plVar3 = *(long **)(lVar16 + 0x170);
    if (plVar3 == *(long **)(lVar16 + 0x178)) {
      uVar11 = FUN_01029460(*(undefined8 *)(lVar16 + 0x168),plVar3,1,"vector::_M_emplace_back_aux");
      if (uVar11 == 0) {
        pvVar12 = (void *)0x0;
        uVar11 = 0;
      }
      else {
        if (0x1fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        uVar11 = uVar11 << 3;
        pvVar12 = ::operator_new(uVar11);
      }
      pvVar10 = *(void **)(lVar16 + 0x168);
      sVar19 = *(long *)(lVar16 + 0x170) - (long)pvVar10;
      if ((long *)((long)pvVar12 + sVar19) != (long *)0x0) {
        *(long *)((long)pvVar12 + sVar19) = lVar9;
        pvVar10 = *(void **)(lVar16 + 0x168);
        sVar19 = *(long *)(lVar16 + 0x170) - (long)pvVar10;
      }
      if ((long)sVar19 >> 3 != 0) {
        memmove(pvVar12,pvVar10,sVar19);
        pvVar10 = *(void **)(lVar16 + 0x168);
      }
      if (pvVar10 != (void *)0x0) {
        ::operator_delete(pvVar10);
      }
      *(void **)(lVar16 + 0x168) = pvVar12;
      *(size_t *)(lVar16 + 0x170) = (long)pvVar12 + sVar19 + 8;
      *(ulong *)(lVar16 + 0x178) = uVar11 + (long)pvVar12;
      iVar20 = *param_1;
    }
    else {
      lVar18 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = lVar9;
        lVar18 = *(long *)(lVar16 + 0x170);
      }
      *(long *)(lVar16 + 0x170) = lVar18 + 8;
      iVar20 = *param_1;
    }
  }
  else {
    lVar9 = *plVar3;
    if (*(int *)(lVar9 + 0x19c) != *param_2) {
      lVar8 = 1;
      do {
        if (lVar18 == lVar8) goto LAB_01057649;
        lVar9 = plVar3[lVar8];
        lVar8 = lVar8 + 1;
      } while (*(int *)(lVar9 + 0x19c) != *param_2);
    }
  }
  *(int *)(lVar9 + 0x198) = iVar20;
  return lVar9;
}

