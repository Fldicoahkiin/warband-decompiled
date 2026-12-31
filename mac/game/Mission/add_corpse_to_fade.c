// Mission::add_corpse_to_fade(Agent*, bool, bool)  macOS 0x100a3a272

void FUN_100a3a272(undefined8 *param_1,long param_2,char param_3,char param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long local_58;
  int *local_50;
  long local_48;
  float local_3c;
  undefined8 *local_38;
  
  plVar1 = (long *)(param_2 + 0xa38);
  plVar6 = *(long **)(param_2 + 0xa38);
  *(undefined4 *)(plVar6 + 3) = 0;
  local_58 = 0;
  local_38 = param_1;
  uVar4 = (**(code **)(*plVar6 + 0x78))();
  FUN_1009a86dc(*DAT_1018450c8,uVar4,&local_3c,&local_58);
  plVar6 = *(long **)(param_2 + 0xa38);
  plVar7 = (long *)plVar6[0x15];
  local_48 = param_2;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))(plVar7);
    plVar6 = (long *)*plVar1;
    plVar6[0x15] = 0;
  }
  lVar5 = (**(code **)(*plVar6 + 0x78))();
  puVar2 = local_38;
  if ((1.5 < ABS(*(float *)(lVar5 + 8) - local_3c)) || (param_4 != '\0')) {
    uVar3 = FUN_100a3a5a4((int *)(local_38 + 0x1b2a));
    lVar5 = *(long *)(puVar2[0x1b2e] + (ulong)(uVar3 >> 4) * 8);
    lVar9 = (ulong)(uVar3 & 0xf) * 0x38;
    (**(code **)(*(long *)(lVar5 + lVar9) + 0x10))(lVar5 + lVar9);
    plVar6 = (long *)*plVar1;
    *(long **)(*(long *)(puVar2[0x1b2e] + (ulong)(uVar3 >> 4) * 8) + 0x18 + lVar9) = plVar6;
    *(undefined4 *)(plVar6 + 3) = 0;
    (**(code **)(*plVar6 + 0xa8))(plVar6,0);
    *(undefined8 *)(*plVar1 + 0x1a8) = 0;
  }
  else {
    if ((local_58 != 0) && (-1 < *(int *)(local_58 + 0x10))) {
      lVar5 = FUN_10090cc2a(*local_38);
      if (lVar5 != 0) {
        plVar6 = *(long **)(lVar5 + 0x138);
        plVar7 = *(long **)(lVar5 + 0x140);
        if ((plVar7 != plVar6) && ((*(byte *)(*plVar6 + 0xe) & 6) != 0)) {
          if (param_3 != '\0') {
            *(float *)(*plVar1 + 0xa0) = local_3c + 0.2;
            plVar6 = *(long **)(lVar5 + 0x138);
            plVar7 = *(long **)(lVar5 + 0x140);
          }
          if ((plVar7 != plVar6) && ((*(byte *)(*plVar6 + 0xe) & 4) != 0)) {
            *(long *)(*plVar1 + 0x1a8) = lVar5;
          }
        }
      }
    }
    plVar6 = local_38 + 0x1b27;
    plVar7 = local_38 + 0x1b28;
    if ((long *)local_38[0x1b28] == (long *)local_38[0x1b29]) {
      FUN_100a3028c(plVar6,plVar1);
      lVar5 = *plVar7;
    }
    else {
      *(long *)local_38[0x1b28] = *plVar1;
      lVar5 = *plVar7 + 8;
      *plVar7 = lVar5;
    }
    puVar2 = local_38;
    if ((ulong)(long)DAT_101465180 < (ulong)(lVar5 - *plVar6 >> 3)) {
      local_50 = (int *)(local_38 + 0x1b2a);
      do {
        uVar3 = FUN_100a3a5a4(local_50);
        lVar5 = *(long *)(puVar2[0x1b2e] + (ulong)(uVar3 >> 4) * 8);
        lVar9 = (ulong)(uVar3 & 0xf) * 0x38;
        (**(code **)(*(long *)(lVar5 + lVar9) + 0x10))(lVar5 + lVar9);
        plVar1 = *(long **)puVar2[0x1b27];
        *(long **)(*(long *)(puVar2[0x1b2e] + (ulong)(uVar3 >> 4) * 8) + 0x18 + lVar9) = plVar1;
        *(undefined4 *)(plVar1 + 3) = 0;
        (**(code **)(*plVar1 + 0xa8))(plVar1,0);
        lVar5 = puVar2[0x1b27];
        lVar9 = puVar2[0x1b28];
        if (1 < (ulong)(lVar9 - lVar5 >> 3)) {
          uVar8 = 1;
          do {
            *(undefined8 *)(lVar5 + -8 + uVar8 * 8) = *(undefined8 *)(lVar5 + uVar8 * 8);
            uVar8 = uVar8 + 1;
            lVar9 = *plVar7;
            lVar5 = *plVar6;
          } while (uVar8 < (ulong)(lVar9 - lVar5 >> 3));
        }
        *plVar7 = lVar9 + -8;
      } while ((ulong)(long)DAT_101465180 < (ulong)((lVar9 + -8) - lVar5 >> 3));
    }
  }
  lVar5 = 0x11f;
  do {
    lVar9 = *(long *)(local_48 + -0x40 + lVar5 * 8);
    if (lVar9 != 0) {
      *(undefined4 *)(lVar9 + 0x108) = 0;
    }
    lVar9 = *(long *)(local_48 + -0x20 + lVar5 * 8);
    if (lVar9 != 0) {
      *(undefined4 *)(lVar9 + 0x108) = 0;
    }
    lVar9 = *(long *)(local_48 + lVar5 * 8);
    if (lVar9 != 0) {
      *(undefined4 *)(lVar9 + 0x108) = 0;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x123);
  FUN_100aa87e0();
  return;
}

