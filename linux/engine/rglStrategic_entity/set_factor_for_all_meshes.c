// rglStrategic_entity::set_factor_for_all_meshes(unsigned int const&)  Linux 0xdf17d0

/* rglStrategic_entity::set_factor_for_all_meshes(unsigned int const&) */

void __thiscall
rglStrategic_entity::set_factor_for_all_meshes(rglStrategic_entity *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  plVar4 = *(long **)(this + 0x128);
  for (plVar10 = *(long **)(this + 0x120); plVar10 < plVar4; plVar10 = plVar10 + 1) {
    while( true ) {
      lVar5 = *plVar10;
      *(uint *)(lVar5 + 0x164) = *param_1;
      if ((*(uint *)(*(long *)(lVar5 + 0x150) + 0xb0) & 0x700) != 0x700) break;
      plVar10 = plVar10 + 1;
      *(undefined1 *)(lVar5 + 0x3c9) = 0;
      if (plVar4 <= plVar10) goto LAB_00df182f;
    }
  }
LAB_00df182f:
  plVar4 = *(long **)(this + 0x110);
  for (plVar10 = *(long **)(this + 0x108); plVar10 < plVar4; plVar10 = plVar10 + 1) {
    lVar5 = *plVar10;
    iVar1 = *(int *)(lVar5 + 0xc0);
    if (0 < iVar1) {
      puVar12 = (undefined8 *)(lVar5 + 0x48);
      do {
        plVar6 = (long *)puVar12[1];
        for (plVar11 = (long *)*puVar12; plVar11 < plVar6; plVar11 = plVar11 + 1) {
          while( true ) {
            lVar8 = *plVar11;
            *(uint *)(lVar8 + 0x164) = *param_1;
            if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar11 = plVar11 + 1;
            *(undefined1 *)(lVar8 + 0x3c9) = 0;
            if (plVar6 <= plVar11) goto LAB_00df18af;
          }
        }
LAB_00df18af:
        puVar12 = puVar12 + 3;
      } while (puVar12 != (undefined8 *)(lVar5 + 0x60 + (ulong)(iVar1 - 1) * 0x18));
    }
  }
  piVar7 = *(int **)(this + 0x338);
  if (piVar7 != (int *)0x0) {
    plVar4 = *(long **)(piVar7 + 0x12);
    for (plVar10 = *(long **)(piVar7 + 0x10); plVar10 < plVar4; plVar10 = plVar10 + 1) {
      while( true ) {
        lVar5 = *plVar10;
        *(uint *)(lVar5 + 0x164) = *param_1;
        if ((*(uint *)(*(long *)(lVar5 + 0x150) + 0xb0) & 0x700) != 0x700) break;
        plVar10 = plVar10 + 1;
        *(undefined1 *)(lVar5 + 0x3c9) = 0;
        if (plVar4 <= plVar10) goto LAB_00df191f;
      }
    }
LAB_00df191f:
    plVar4 = *(long **)(piVar7 + 0x18);
    for (plVar10 = *(long **)(piVar7 + 0x16); plVar10 < plVar4; plVar10 = plVar10 + 1) {
      lVar5 = *plVar10;
      iVar1 = *(int *)(lVar5 + 0xc0);
      if (0 < iVar1) {
        puVar12 = (undefined8 *)(lVar5 + 0x48);
        do {
          plVar6 = (long *)puVar12[1];
          for (plVar11 = (long *)*puVar12; plVar11 < plVar6; plVar11 = plVar11 + 1) {
            while( true ) {
              lVar8 = *plVar11;
              *(uint *)(lVar8 + 0x164) = *param_1;
              if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) != 0x700) break;
              plVar11 = plVar11 + 1;
              *(undefined1 *)(lVar8 + 0x3c9) = 0;
              if (plVar6 <= plVar11) goto LAB_00df199f;
            }
          }
LAB_00df199f:
          puVar12 = puVar12 + 3;
        } while ((undefined8 *)(lVar5 + 0x60 + (ulong)(iVar1 - 1) * 0x18) != puVar12);
      }
    }
    iVar1 = *piVar7;
    if (0 < iVar1) {
      lVar5 = *(long *)(piVar7 + 2);
      puVar12 = (undefined8 *)(lVar5 + 0x1f0);
      do {
        plVar4 = (long *)puVar12[1];
        uVar2 = *param_1;
        for (plVar10 = (long *)*puVar12; plVar10 < plVar4; plVar10 = plVar10 + 1) {
          while( true ) {
            lVar8 = *plVar10;
            *(uint *)(lVar8 + 0x164) = uVar2;
            if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar10 = plVar10 + 1;
            *(undefined1 *)(lVar8 + 0x3c9) = 0;
            if (plVar4 <= plVar10) goto LAB_00df1a2d;
          }
        }
LAB_00df1a2d:
        plVar4 = (long *)puVar12[4];
        for (plVar10 = (long *)puVar12[3]; plVar10 < plVar4; plVar10 = plVar10 + 1) {
          lVar8 = *plVar10;
          iVar3 = *(int *)(lVar8 + 0xc0);
          if (0 < iVar3) {
            puVar13 = (undefined8 *)(lVar8 + 0x48);
            do {
              plVar6 = (long *)puVar13[1];
              for (plVar11 = (long *)*puVar13; plVar11 < plVar6; plVar11 = plVar11 + 1) {
                while( true ) {
                  lVar9 = *plVar11;
                  *(uint *)(lVar9 + 0x164) = uVar2;
                  if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                  plVar11 = plVar11 + 1;
                  *(undefined1 *)(lVar9 + 0x3c9) = 0;
                  if (plVar6 <= plVar11) goto LAB_00df1aae;
                }
              }
LAB_00df1aae:
              puVar13 = puVar13 + 3;
            } while ((undefined8 *)(lVar8 + 0x60 + (ulong)(iVar3 - 1) * 0x18) != puVar13);
          }
        }
        puVar12 = puVar12 + 0x49;
      } while ((undefined8 *)(lVar5 + 0x438 + (ulong)(iVar1 - 1) * 0x248) != puVar12);
    }
  }
  return;
}

