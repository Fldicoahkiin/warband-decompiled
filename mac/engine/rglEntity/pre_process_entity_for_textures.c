// rglEntity::pre_process_entity_for_textures(rglVec3 const&) const  macOS 0x10090cf1c

void FUN_10090cf1c(long *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (DAT_1014b37d4 != 0 || DAT_1014651ec != 0) {
    lVar3 = param_1[0x24];
    if (param_1[0x25] != lVar3) {
      uVar8 = 0;
      do {
        FUN_10090d0b8(*(undefined8 *)(lVar3 + uVar8 * 8));
        uVar8 = uVar8 + 1;
        lVar3 = param_1[0x24];
      } while (uVar8 < (ulong)(param_1[0x25] - lVar3 >> 3));
    }
    lVar3 = param_1[0x21];
    lVar4 = param_1[0x22];
    if (lVar4 != lVar3) {
      uVar8 = 0;
      do {
        lVar6 = *(long *)(lVar3 + uVar8 * 8);
        lVar7 = (long)*(int *)(lVar6 + 0xc4);
        lVar5 = *(long *)(lVar6 + 0x48 + lVar7 * 0x18);
        if (*(long *)(lVar6 + 0x50 + lVar7 * 0x18) != lVar5) {
          plVar1 = (long *)(lVar6 + 0x48 + lVar7 * 0x18);
          uVar9 = 0;
          do {
            FUN_10090d0b8(*(undefined8 *)(lVar5 + uVar9 * 8));
            uVar9 = uVar9 + 1;
            lVar5 = *plVar1;
          } while (uVar9 < (ulong)(plVar1[1] - lVar5 >> 3));
          lVar3 = param_1[0x21];
          lVar4 = param_1[0x22];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(lVar4 - lVar3 >> 3));
    }
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if ((iVar2 == 9) && (lVar3 = param_1[0x67], lVar3 != 0)) {
      lVar4 = *(long *)(lVar3 + 0x40);
      if (*(long *)(lVar3 + 0x48) != lVar4) {
        uVar8 = 0;
        do {
          FUN_10090d0b8(*(undefined8 *)(lVar4 + uVar8 * 8));
          uVar8 = uVar8 + 1;
          lVar4 = *(long *)(lVar3 + 0x40);
        } while (uVar8 < (ulong)(*(long *)(lVar3 + 0x48) - lVar4 >> 3));
        lVar3 = param_1[0x67];
      }
      if (*(long *)(lVar3 + 0x60) != *(long *)(lVar3 + 0x58)) {
        uVar8 = 0;
        do {
          lVar4 = *(long *)(*(long *)(lVar3 + 0x58) + uVar8 * 8);
          lVar5 = (long)*(int *)(lVar4 + 0xc4);
          lVar6 = *(long *)(lVar4 + 0x48 + lVar5 * 0x18);
          if (*(long *)(lVar4 + 0x50 + lVar5 * 0x18) != lVar6) {
            plVar1 = (long *)(lVar4 + 0x48 + lVar5 * 0x18);
            uVar9 = 0;
            do {
              FUN_10090d0b8(*(undefined8 *)(lVar6 + uVar9 * 8));
              uVar9 = uVar9 + 1;
              lVar6 = *plVar1;
            } while (uVar9 < (ulong)(plVar1[1] - lVar6 >> 3));
            lVar3 = param_1[0x67];
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)(*(long *)(lVar3 + 0x60) - *(long *)(lVar3 + 0x58) >> 3));
      }
    }
  }
  return;
}

