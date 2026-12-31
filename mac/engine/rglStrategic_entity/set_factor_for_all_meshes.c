// rglStrategic_entity::set_factor_for_all_meshes(unsigned int const&)  macOS 0x100a68a36

void FUN_100a68a36(long param_1,undefined4 *param_2)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined4 local_34;
  
  plVar1 = *(long **)(param_1 + 0x128);
  for (plVar6 = *(long **)(param_1 + 0x120); plVar6 < plVar1; plVar6 = plVar6 + 1) {
    lVar8 = *plVar6;
    *(undefined4 *)(lVar8 + 0x164) = *param_2;
    if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) == 0x700) {
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
  }
  for (puVar5 = *(undefined8 **)(param_1 + 0x108); puVar5 < *(undefined8 **)(param_1 + 0x110);
      puVar5 = puVar5 + 1) {
    FUN_100a3366a(*puVar5,param_2);
  }
  piVar2 = *(int **)(param_1 + 0x338);
  if (piVar2 != (int *)0x0) {
    plVar1 = *(long **)(piVar2 + 0x12);
    for (plVar6 = *(long **)(piVar2 + 0x10); plVar6 < plVar1; plVar6 = plVar6 + 1) {
      lVar8 = *plVar6;
      *(undefined4 *)(lVar8 + 0x164) = *param_2;
      if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar8 + 0x3c9) = 0;
      }
    }
    for (puVar5 = *(undefined8 **)(piVar2 + 0x16); puVar5 < *(undefined8 **)(piVar2 + 0x18);
        puVar5 = puVar5 + 1) {
      FUN_100a3366a(*puVar5,param_2);
    }
    if (0 < *piVar2) {
      lVar8 = 0;
      do {
        lVar3 = *(long *)(piVar2 + 2);
        local_34 = *param_2;
        lVar7 = lVar8 * 0x248;
        plVar1 = *(long **)(lVar3 + 0x1f8 + lVar7);
        for (plVar6 = *(long **)(lVar3 + 0x1f0 + lVar7); plVar6 < plVar1; plVar6 = plVar6 + 1) {
          lVar4 = *plVar6;
          *(undefined4 *)(lVar4 + 0x164) = local_34;
          if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) == 0x700) {
            *(undefined1 *)(lVar4 + 0x3c9) = 0;
          }
        }
        puVar5 = *(undefined8 **)(lVar3 + 0x208 + lVar7);
        if (puVar5 < *(undefined8 **)(lVar3 + 0x210 + lVar7)) {
          do {
            FUN_100a3366a(*puVar5,&local_34);
            puVar5 = puVar5 + 1;
          } while (puVar5 < *(undefined8 **)(lVar3 + 0x210 + lVar7));
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < *piVar2);
    }
  }
  return;
}

