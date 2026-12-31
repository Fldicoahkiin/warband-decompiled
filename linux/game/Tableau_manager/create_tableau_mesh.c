// Tableau_manager::create_tableau_mesh(int const&, int const&)  Linux 0xf52880

/* Tableau_manager::create_tableau_mesh(int const&, int const&) */

rglMesh * __thiscall
Tableau_manager::create_tableau_mesh(Tableau_manager *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  rglMesh *this_00;
  long lVar6;
  long lVar7;
  rglMaterial *prVar8;
  void *pvVar9;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  size_t sVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long in_FS_OFFSET;
  long local_c8;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f528c9 to 00f528cd has its CatchHandler @ 00f52f14 */
  rglMesh::rglMesh(this_00);
  local_8c = 0xffffffff;
  local_78 = 0x3f800000;
  local_74 = 0x3f800000;
  local_88 = 0;
  local_84 = 0;
  local_50 = 0;
  lVar6 = (long)*param_1 * 0x188 + *(long *)this;
  local_60 = 0;
  local_58 = *(undefined4 *)(lVar6 + 0xb8);
  local_54 = *(undefined4 *)(lVar6 + 0xbc);
  local_68 = *(undefined4 *)(lVar6 + 0xb0);
  local_64 = *(undefined4 *)(lVar6 + 0xb4);
  rglMesh::add_rect(this_00,(rglVec3 *)&local_68,(rglVec3 *)&local_58,(rglVec2 *)&local_88,
                    (rglVec2 *)&local_78,&local_8c);
  lVar6 = *(long *)this;
  if ((*(long *)(this + 8) - lVar6 >> 3) * 0x7d6343eb1a1f58d1 != 0) {
    local_c8 = 0;
    uVar16 = 1;
    do {
      lVar6 = lVar6 + local_c8;
      puVar14 = *(undefined8 **)(lVar6 + 0x170);
      pvVar9 = *(void **)(lVar6 + 0x168);
      sVar15 = (long)puVar14 - (long)pvVar9;
      uVar11 = (long)sVar15 >> 3;
      iVar18 = (int)uVar11 + -1;
      if (-1 < iVar18) {
        iVar5 = 0;
        do {
          while( true ) {
            prVar8 = *(rglMaterial **)((long)pvVar9 + (long)iVar5 * 8);
            if (0 < *(int *)(prVar8 + 0x1a0)) break;
            *(undefined4 *)(prVar8 + 0x198) = 0xffffffff;
            *(undefined4 *)(prVar8 + 0x19c) = 0xffffffff;
            rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar8)
            ;
            lVar12 = (long)iVar18;
            iVar18 = iVar18 + -1;
            *(undefined8 *)(*(long *)(lVar6 + 0x168) + (long)iVar5 * 8) =
                 *(undefined8 *)(*(long *)(lVar6 + 0x168) + lVar12 * 8);
            pvVar9 = *(void **)(lVar6 + 0x168);
            if (iVar18 < iVar5) goto LAB_00f52a48;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar18);
LAB_00f52a48:
        puVar14 = *(undefined8 **)(lVar6 + 0x170);
        sVar15 = (long)puVar14 - (long)pvVar9;
        uVar11 = (long)sVar15 >> 3;
      }
      uVar19 = (ulong)(iVar18 + 1);
      if (uVar11 < uVar19) {
        uVar19 = uVar19 - uVar11;
        if ((ulong)(*(long *)(lVar6 + 0x178) - (long)puVar14 >> 3) < uVar19) {
          if (0x1fffffffffffffff - uVar11 < uVar19) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_default_append");
          }
          uVar17 = uVar19;
          if (uVar19 <= uVar11) {
            uVar17 = uVar11;
          }
          uVar17 = uVar17 + uVar11;
          if ((uVar17 < 0x2000000000000000) && (uVar11 <= uVar17)) {
            lVar12 = 0;
            pvVar10 = (void *)0x0;
            if (uVar17 != 0) {
              uVar17 = uVar17 * 8;
              goto LAB_00f52d3b;
            }
          }
          else {
            uVar17 = 0xfffffffffffffff8;
LAB_00f52d3b:
            pvVar10 = ::operator_new(uVar17);
            pvVar9 = *(void **)(lVar6 + 0x168);
            sVar15 = *(long *)(lVar6 + 0x170) - (long)pvVar9;
            lVar12 = (long)pvVar10 + uVar17;
            uVar11 = (long)sVar15 >> 3;
          }
          if (uVar11 != 0) {
            memmove(pvVar10,pvVar9,sVar15);
          }
          uVar11 = uVar19;
          puVar14 = (undefined8 *)(sVar15 + (long)pvVar10);
          do {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
          if (*(void **)(lVar6 + 0x168) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar6 + 0x168));
          }
          *(void **)(lVar6 + 0x168) = pvVar10;
          *(undefined8 **)(lVar6 + 0x170) = (undefined8 *)(sVar15 + (long)pvVar10) + uVar19;
          *(long *)(lVar6 + 0x178) = lVar12;
        }
        else {
          uVar11 = uVar19;
          puVar13 = puVar14;
          do {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
          *(undefined8 **)(lVar6 + 0x170) = puVar14 + uVar19;
        }
      }
      else if (uVar19 < uVar11) {
        *(void **)(lVar6 + 0x170) = (void *)((long)pvVar9 + uVar19 * 8);
      }
      lVar6 = *(long *)this;
      local_c8 = local_c8 + 0x188;
      if ((ulong)((*(long *)(this + 8) - lVar6 >> 3) * 0x7d6343eb1a1f58d1) <= uVar16) break;
      uVar16 = uVar16 + 1;
    } while( true );
  }
  iVar18 = *param_1;
  lVar6 = (long)iVar18 * 0x188 + lVar6;
  plVar2 = *(long **)(lVar6 + 0x168);
  lVar12 = *(long *)(lVar6 + 0x170) - (long)plVar2 >> 3;
  if (lVar12 == 0) {
LAB_00f52b59:
    if ((int)rgl_config._168_4_ < 0x3c) {
      if ((int)rgl_config._168_4_ < 0x19) {
        iVar18 = *(int *)(lVar6 + 0xa0);
        iVar5 = *(int *)(lVar6 + 0xa4);
        if (iVar18 < 0) {
          iVar18 = iVar18 + 3;
        }
        iVar18 = iVar18 >> 2;
        if (iVar5 < 0) {
          iVar5 = iVar5 + 3;
        }
        *(int *)(lVar6 + 0xa8) = iVar18;
        iVar5 = iVar5 >> 2;
        *(int *)(lVar6 + 0xac) = iVar5;
      }
      else {
        iVar18 = *(int *)(lVar6 + 0xa0) / 2;
        *(int *)(lVar6 + 0xa8) = iVar18;
        iVar5 = *(int *)(lVar6 + 0xa4) / 2;
        *(int *)(lVar6 + 0xac) = iVar5;
      }
    }
    else {
      iVar18 = *(int *)(lVar6 + 0xa0);
      iVar5 = *(int *)(lVar6 + 0xa4);
      *(int *)(lVar6 + 0xa8) = iVar18;
      *(int *)(lVar6 + 0xac) = iVar5;
    }
    prVar8 = (rglMaterial *)
             rglResource_manager::get_free_render_target_material
                       ((rglResource_manager *)rgl_rm,iVar18,iVar5,0x15,1);
    *(undefined4 *)(prVar8 + 0x1a0) = 0;
    *(int *)(prVar8 + 0x19c) = *param_2;
    *(undefined4 *)(*(long *)(prVar8 + 0x170) + 0x10c) = 0;
    lVar12 = *(long *)(lVar6 + 0x180);
    if (lVar12 != 0) {
      *(undefined8 *)(prVar8 + 0x168) = *(undefined8 *)(lVar12 + 0x168);
      rglString::operator=((rglString *)(prVar8 + 0xb8),(rglString *)(lVar12 + 0xb8));
      lVar12 = *(long *)(lVar6 + 0x180);
      *(uint *)(prVar8 + 0xb0) = *(uint *)(lVar12 + 0xb0) | 0x20000000;
      rglString::operator=((rglString *)(prVar8 + 8),(rglString *)(lVar12 + 8));
      lVar12 = *(long *)(lVar6 + 0x180);
      uVar3 = *(undefined8 *)(lVar12 + 0x180);
      uVar4 = *(undefined8 *)(lVar12 + 0x150);
      *(undefined8 *)(prVar8 + 0x158) = *(undefined8 *)(lVar12 + 0x158);
      uVar1 = *(undefined4 *)(lVar12 + 0x160);
      *(undefined8 *)(prVar8 + 0x180) = uVar3;
      uVar3 = *(undefined8 *)(lVar12 + 0x178);
      *(undefined4 *)(prVar8 + 0x160) = uVar1;
      *(undefined8 *)(prVar8 + 0x150) = uVar4;
      *(undefined8 *)(prVar8 + 0x178) = uVar3;
      *(undefined8 *)(prVar8 + 0x188) = *(undefined8 *)(lVar12 + 0x188);
      *(undefined8 *)(prVar8 + 400) = *(undefined8 *)(lVar12 + 400);
    }
    plVar2 = *(long **)(lVar6 + 0x170);
    if (plVar2 == *(long **)(lVar6 + 0x178)) {
      lVar12 = FUN_00ebb090(*(undefined8 *)(lVar6 + 0x168),plVar2,1,"vector::_M_emplace_back_aux");
      pvVar10 = (void *)FUN_00ebb0e0(lVar12);
      pvVar9 = *(void **)(lVar6 + 0x168);
      sVar15 = *(long *)(lVar6 + 0x170) - (long)pvVar9;
      if ((long *)((long)pvVar10 + sVar15) != (long *)0x0) {
        *(long *)((long)pvVar10 + sVar15) = (long)prVar8;
        pvVar9 = *(void **)(lVar6 + 0x168);
        sVar15 = *(long *)(lVar6 + 0x170) - (long)pvVar9;
      }
      if ((long)sVar15 >> 3 != 0) {
        memmove(pvVar10,pvVar9,sVar15);
        pvVar9 = *(void **)(lVar6 + 0x168);
      }
      if (pvVar9 != (void *)0x0) {
        ::operator_delete(pvVar9);
      }
      *(void **)(lVar6 + 0x168) = pvVar10;
      *(size_t *)(lVar6 + 0x170) = (long)pvVar10 + sVar15 + 8;
      *(void **)(lVar6 + 0x178) = (void *)((long)pvVar10 + lVar12 * 8);
      iVar18 = *param_1;
    }
    else {
      lVar12 = 0;
      if (plVar2 != (long *)0x0) {
        *plVar2 = (long)prVar8;
        lVar12 = *(long *)(lVar6 + 0x170);
      }
      *(long *)(lVar6 + 0x170) = lVar12 + 8;
      iVar18 = *param_1;
    }
  }
  else {
    prVar8 = (rglMaterial *)*plVar2;
    if (*param_2 != *(int *)(prVar8 + 0x19c)) {
      lVar7 = 1;
      do {
        if (lVar12 == lVar7) goto LAB_00f52b59;
        prVar8 = (rglMaterial *)plVar2[lVar7];
        lVar7 = lVar7 + 1;
      } while (*(int *)(prVar8 + 0x19c) != *param_2);
    }
  }
  *(int *)(prVar8 + 0x198) = iVar18;
  rglMesh::set_material(this_00,prVar8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

