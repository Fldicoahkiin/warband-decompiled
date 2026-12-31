// rglStrategic_entity::set_factor_alpha_for_all_meshes(unsigned int const&)  Linux 0xdf2320

/* rglStrategic_entity::set_factor_alpha_for_all_meshes(unsigned int const&) */

void __thiscall
rglStrategic_entity::set_factor_alpha_for_all_meshes(rglStrategic_entity *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  plVar3 = *(long **)(this + 0x128);
  for (plVar11 = *(long **)(this + 0x120); plVar11 < plVar3; plVar11 = plVar11 + 1) {
    while( true ) {
      lVar4 = *plVar11;
      uVar9 = *(uint *)(lVar4 + 0x164) & 0xffffff;
      *(uint *)(lVar4 + 0x164) = uVar9;
      *(uint *)(lVar4 + 0x164) = uVar9 | *param_1;
      if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) != 0x700) break;
      plVar11 = plVar11 + 1;
      *(undefined1 *)(lVar4 + 0x3c9) = 0;
      if (plVar3 <= plVar11) goto LAB_00df238e;
    }
  }
LAB_00df238e:
  plVar3 = *(long **)(this + 0x110);
  for (plVar11 = *(long **)(this + 0x108); plVar11 < plVar3; plVar11 = plVar11 + 1) {
    lVar4 = *plVar11;
    iVar1 = *(int *)(lVar4 + 0xc0);
    if (0 < iVar1) {
      puVar12 = (undefined8 *)(lVar4 + 0x48);
      do {
        plVar5 = (long *)puVar12[1];
        for (plVar10 = (long *)*puVar12; plVar10 < plVar5; plVar10 = plVar10 + 1) {
          while( true ) {
            lVar7 = *plVar10;
            uVar9 = *(uint *)(lVar7 + 0x164) & 0xffffff;
            *(uint *)(lVar7 + 0x164) = uVar9;
            *(uint *)(lVar7 + 0x164) = uVar9 | *param_1;
            if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar10 = plVar10 + 1;
            *(undefined1 *)(lVar7 + 0x3c9) = 0;
            if (plVar5 <= plVar10) goto LAB_00df242e;
          }
        }
LAB_00df242e:
        puVar12 = puVar12 + 3;
      } while (puVar12 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar1 - 1) * 0x18));
    }
  }
  piVar6 = *(int **)(this + 0x338);
  if (piVar6 != (int *)0x0) {
    plVar3 = *(long **)(piVar6 + 0x12);
    for (plVar11 = *(long **)(piVar6 + 0x10); plVar11 < plVar3; plVar11 = plVar11 + 1) {
      while( true ) {
        lVar4 = *plVar11;
        uVar9 = *(uint *)(lVar4 + 0x164) & 0xffffff;
        *(uint *)(lVar4 + 0x164) = uVar9;
        *(uint *)(lVar4 + 0x164) = uVar9 | *param_1;
        if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) != 0x700) break;
        plVar11 = plVar11 + 1;
        *(undefined1 *)(lVar4 + 0x3c9) = 0;
        if (plVar3 <= plVar11) goto LAB_00df24b6;
      }
    }
LAB_00df24b6:
    plVar3 = *(long **)(piVar6 + 0x18);
    for (plVar11 = *(long **)(piVar6 + 0x16); plVar11 < plVar3; plVar11 = plVar11 + 1) {
      lVar4 = *plVar11;
      iVar1 = *(int *)(lVar4 + 0xc0);
      if (0 < iVar1) {
        puVar12 = (undefined8 *)(lVar4 + 0x48);
        do {
          plVar5 = (long *)puVar12[1];
          for (plVar10 = (long *)*puVar12; plVar10 < plVar5; plVar10 = plVar10 + 1) {
            while( true ) {
              lVar7 = *plVar10;
              uVar9 = *(uint *)(lVar7 + 0x164) & 0xffffff;
              *(uint *)(lVar7 + 0x164) = uVar9;
              *(uint *)(lVar7 + 0x164) = uVar9 | *param_1;
              if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
              plVar10 = plVar10 + 1;
              *(undefined1 *)(lVar7 + 0x3c9) = 0;
              if (plVar5 <= plVar10) goto LAB_00df2546;
            }
          }
LAB_00df2546:
          puVar12 = puVar12 + 3;
        } while ((undefined8 *)(lVar4 + 0x60 + (ulong)(iVar1 - 1) * 0x18) != puVar12);
      }
    }
    iVar1 = *piVar6;
    if (0 < iVar1) {
      lVar4 = *(long *)(piVar6 + 2);
      puVar12 = (undefined8 *)(lVar4 + 0x1f0);
      do {
        plVar3 = (long *)puVar12[1];
        uVar9 = *param_1;
        for (plVar11 = (long *)*puVar12; plVar11 < plVar3; plVar11 = plVar11 + 1) {
          while( true ) {
            lVar7 = *plVar11;
            *(uint *)(lVar7 + 0x164) = *(uint *)(lVar7 + 0x164) & 0xffffff | uVar9;
            if ((*(uint *)(*(long *)(lVar7 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            plVar11 = plVar11 + 1;
            *(undefined1 *)(lVar7 + 0x3c9) = 0;
            if (plVar3 <= plVar11) goto LAB_00df25e0;
          }
        }
LAB_00df25e0:
        plVar3 = (long *)puVar12[4];
        for (plVar11 = (long *)puVar12[3]; plVar11 < plVar3; plVar11 = plVar11 + 1) {
          lVar7 = *plVar11;
          iVar2 = *(int *)(lVar7 + 0xc0);
          if (0 < iVar2) {
            puVar13 = (undefined8 *)(lVar7 + 0x48);
            do {
              plVar5 = (long *)puVar13[1];
              for (plVar10 = (long *)*puVar13; plVar10 < plVar5; plVar10 = plVar10 + 1) {
                while( true ) {
                  lVar8 = *plVar10;
                  *(uint *)(lVar8 + 0x164) = *(uint *)(lVar8 + 0x164) & 0xffffff | uVar9;
                  if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                  plVar10 = plVar10 + 1;
                  *(undefined1 *)(lVar8 + 0x3c9) = 0;
                  if (plVar5 <= plVar10) goto LAB_00df2669;
                }
              }
LAB_00df2669:
              puVar13 = puVar13 + 3;
            } while (puVar13 != (undefined8 *)(lVar7 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
          }
        }
        puVar12 = puVar12 + 0x49;
      } while (puVar12 != (undefined8 *)(lVar4 + 0x438 + (ulong)(iVar1 - 1) * 0x248));
    }
  }
  return;
}

