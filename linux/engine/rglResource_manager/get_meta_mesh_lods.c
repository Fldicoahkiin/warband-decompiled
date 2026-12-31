// rglResource_manager::get_meta_mesh_lods(rglString const&, rglMesh_lod*)  Linux 0xe3a1a0

/* rglResource_manager::get_meta_mesh_lods(rglString const&, rglMesh_lod*) */

uint __thiscall
rglResource_manager::get_meta_mesh_lods
          (rglResource_manager *this,rglString *param_1,rglMesh_lod *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  undefined8 *puVar6;
  uint uVar7;
  rglMesh_lod *prVar8;
  rglMesh **pprVar9;
  ulong uVar10;
  rglMesh *prVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long in_FS_OFFSET;
  rglString local_d8 [152];
  long local_40;
  
  uVar14 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8);
  pprVar9 = *(rglMesh ***)(this + 0x40);
  uVar2 = *(uint *)(param_1 + 0x14);
  if (pprVar9 != *(rglMesh ***)(this + 0x48)) {
    uVar1 = uVar2 + 4;
    uVar13 = 0;
    do {
                    /* try { // try from 00e3a223 to 00e3a4b2 has its CatchHandler @ 00e3a4ed */
      while (cVar4 = rglString::begins_with((rglString *)(*pprVar9 + 8),param_1), cVar4 == '\0') {
LAB_00e3a277:
        pprVar9 = pprVar9 + 1;
        if (pprVar9 == *(rglMesh ***)(this + 0x48)) goto LAB_00e3a281;
      }
      if (uVar2 != *(uint *)(*pprVar9 + 0x1c)) {
        pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2);
        if (*pcVar5 == '.') {
          if ((((*(int *)(*pprVar9 + 0x1c) <= (int)uVar1) ||
               ((pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 1),
                *pcVar5 != 'l' &&
                (pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 1),
                *pcVar5 != 'L')))) ||
              ((pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 2),
               *pcVar5 != 'o' &&
               (pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 2),
               *pcVar5 != 'O')))) ||
             ((pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 3),
              *pcVar5 != 'd' &&
              (pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar2 + 3),
              *pcVar5 != 'D')))) goto LAB_00e3a390;
          pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar1);
          if (*pcVar5 != '4') {
            pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar1);
            if (*pcVar5 == '3') {
              lVar12 = 0x48;
              uVar7 = 3;
            }
            else {
              pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar1);
              if (*pcVar5 == '2') {
                lVar12 = 0x30;
                uVar7 = 2;
              }
              else {
                pcVar5 = (char *)rglString::operator[]((rglString *)(*pprVar9 + 8),uVar1);
                uVar7 = (uint)(*pcVar5 == '1');
                lVar12 = (ulong)(*pcVar5 == '1') * 0x18;
              }
            }
            goto LAB_00e3a394;
          }
          prVar8 = param_2 + 0x60;
          uVar7 = 4;
          puVar6 = *(undefined8 **)(param_2 + 0x68);
          if (puVar6 == *(undefined8 **)(param_2 + 0x70)) goto LAB_00e3a46b;
          goto LAB_00e3a3a7;
        }
        prVar11 = *pprVar9;
        uVar7 = uVar2;
        if ((int)uVar2 < *(int *)(prVar11 + 0x1c)) {
          do {
            rglString::operator[]((rglString *)(prVar11 + 8),uVar7);
            prVar11 = *pprVar9;
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < *(int *)(prVar11 + 0x1c));
        }
        goto LAB_00e3a277;
      }
LAB_00e3a390:
      lVar12 = 0;
      uVar7 = 0;
LAB_00e3a394:
      prVar8 = param_2 + lVar12;
      puVar6 = *(undefined8 **)(prVar8 + 8);
      if (puVar6 == *(undefined8 **)(prVar8 + 0x10)) {
LAB_00e3a46b:
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)prVar8,pprVar9);
      }
      else {
LAB_00e3a3a7:
        lVar12 = 0;
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = *pprVar9;
          lVar12 = *(long *)(prVar8 + 8);
        }
        *(long *)(prVar8 + 8) = lVar12 + 8;
      }
      bVar3 = uVar14 <= uVar7;
      uVar14 = uVar13;
      if (bVar3) {
        uVar14 = uVar7 + 1;
      }
      pprVar9 = pprVar9 + 1;
      uVar13 = uVar14;
    } while (pprVar9 != *(rglMesh ***)(this + 0x48));
LAB_00e3a281:
    if (2 < uVar14) {
      prVar8 = param_2 + 0x18;
      do {
        if ((*(long *)(prVar8 + 8) - *(long *)prVar8 >> 3 == 0) &&
           (uVar10 = *(long *)(prVar8 + -0x10) - *(long *)(prVar8 + -0x18) >> 3, uVar10 != 0)) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)prVar8,uVar10);
          lVar12 = *(long *)(prVar8 + -0x18);
          if (*(long *)(prVar8 + -0x10) - lVar12 >> 3 != 0) {
            uVar10 = 0;
            do {
              *(undefined8 *)(*(long *)prVar8 + uVar10 * 8) = *(undefined8 *)(lVar12 + uVar10 * 8);
              lVar12 = *(long *)(prVar8 + -0x18);
              uVar10 = uVar10 + 1;
            } while (uVar10 < (ulong)(*(long *)(prVar8 + -0x10) - lVar12 >> 3));
          }
        }
        prVar8 = prVar8 + 0x18;
      } while (prVar8 != param_2 + (ulong)(uVar14 - 3) * 0x18 + 0x30);
    }
  }
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}

