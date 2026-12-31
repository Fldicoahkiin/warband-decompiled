// rglStrategic_entity::set_factor_alpha_for_all_meshes(unsigned int const&)  macOS 0x100a68be2

void FUN_100a68be2(long param_1,uint *param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  uint local_4c;
  uint *local_48;
  int *local_40;
  undefined8 *local_38;
  
  plVar2 = *(long **)(param_1 + 0x128);
  for (plVar5 = *(long **)(param_1 + 0x120); plVar5 < plVar2; plVar5 = plVar5 + 1) {
    lVar11 = *plVar5;
    uVar3 = *(uint *)(lVar11 + 0x164) & 0xffffff;
    *(uint *)(lVar11 + 0x164) = uVar3;
    *(uint *)(lVar11 + 0x164) = uVar3 | *param_2;
    if ((*(uint *)(*(long *)(lVar11 + 0x150) + 0xb0) & 0x700) == 0x700) {
      *(undefined1 *)(lVar11 + 0x3c9) = 0;
    }
  }
  plVar5 = *(long **)(param_1 + 0x108);
  plVar2 = *(long **)(param_1 + 0x110);
  local_48 = param_2;
  local_38 = (undefined8 *)param_1;
  if (plVar5 < plVar2) {
    do {
      lVar11 = *plVar5;
      if (0 < *(int *)(lVar11 + 0xc0)) {
        puVar4 = (undefined8 *)(lVar11 + 0x50);
        lVar10 = 0;
        do {
          FUN_100a6907e(puVar4[-1],*puVar4,param_2);
          lVar10 = lVar10 + 1;
          puVar4 = puVar4 + 3;
        } while (lVar10 < *(int *)(lVar11 + 0xc0));
        plVar2 = *(long **)((long)local_38 + 0x110);
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar2);
  }
  puVar9 = local_48;
  local_40 = *(int **)((long)local_38 + 0x338);
  if (local_40 != (int *)0x0) {
    plVar2 = *(long **)(local_40 + 0x12);
    for (plVar5 = *(long **)(local_40 + 0x10); plVar5 < plVar2; plVar5 = plVar5 + 1) {
      lVar11 = *plVar5;
      uVar3 = *(uint *)(lVar11 + 0x164) & 0xffffff;
      *(uint *)(lVar11 + 0x164) = uVar3;
      *(uint *)(lVar11 + 0x164) = uVar3 | *local_48;
      if ((*(uint *)(*(long *)(lVar11 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar11 + 0x3c9) = 0;
      }
    }
    plVar2 = *(long **)(local_40 + 0x18);
    for (plVar5 = *(long **)(local_40 + 0x16); plVar5 < plVar2; plVar5 = plVar5 + 1) {
      lVar11 = *plVar5;
      if (0 < *(int *)(lVar11 + 0xc0)) {
        puVar4 = (undefined8 *)(lVar11 + 0x50);
        lVar10 = 0;
        do {
          FUN_100a6907e(puVar4[-1],*puVar4,puVar9);
          lVar10 = lVar10 + 1;
          puVar4 = puVar4 + 3;
        } while (lVar10 < *(int *)(lVar11 + 0xc0));
        plVar2 = *(long **)(local_40 + 0x18);
      }
    }
    iVar6 = *local_40;
    if (0 < iVar6) {
      lVar11 = 0;
      piVar8 = local_40;
      do {
        lVar10 = *(long *)(piVar8 + 2);
        local_4c = *puVar9;
        lVar7 = lVar11 * 0x248;
        plVar2 = *(long **)(lVar10 + 0x1f8 + lVar7);
        for (plVar5 = *(long **)(lVar10 + 0x1f0 + lVar7); plVar5 < plVar2; plVar5 = plVar5 + 1) {
          lVar1 = *plVar5;
          *(uint *)(lVar1 + 0x164) = *(uint *)(lVar1 + 0x164) & 0xffffff | local_4c;
          if ((*(uint *)(*(long *)(lVar1 + 0x150) + 0xb0) & 0x700) == 0x700) {
            *(undefined1 *)(lVar1 + 0x3c9) = 0;
          }
        }
        plVar5 = *(long **)(lVar10 + 0x208 + lVar7);
        plVar2 = *(long **)(lVar10 + 0x210 + lVar7);
        if (plVar5 < plVar2) {
          local_38 = (undefined8 *)(lVar10 + 0x210 + lVar7);
          do {
            lVar10 = *plVar5;
            if (0 < *(int *)(lVar10 + 0xc0)) {
              puVar4 = (undefined8 *)(lVar10 + 0x50);
              lVar7 = 0;
              do {
                FUN_100a6907e(puVar4[-1],*puVar4,&local_4c);
                lVar7 = lVar7 + 1;
                puVar4 = puVar4 + 3;
              } while (lVar7 < *(int *)(lVar10 + 0xc0));
              plVar2 = (long *)*local_38;
              puVar9 = local_48;
            }
            plVar5 = plVar5 + 1;
          } while (plVar5 < plVar2);
          iVar6 = *local_40;
          piVar8 = local_40;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < iVar6);
    }
  }
  return;
}

