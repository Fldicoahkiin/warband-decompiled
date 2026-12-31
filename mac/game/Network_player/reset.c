// Network_player::reset()  macOS 0x100909b1e

void FUN_100909b1e(int *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_100909e4c();
  param_1[0x3c6c] = 0;
  FUN_100ab186c(param_1 + 0x3c6e,"UNASSIGNED");
  param_1[0x3cba] = 0;
  param_1[0x3cbb] = -1;
  if (*param_1 == 2) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
    DAT_101846ec4 = DAT_101846ec4 + -1;
  }
  else if (*param_1 == 1) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
  }
  *param_1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = -0x3f70c000;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x3ce8) = 0;
  param_1[0x3cc4] = 0;
  param_1[0x3cc5] = 0;
  param_1[0x3cc2] = 0;
  param_1[0x3cc3] = 0;
  param_1[0x3cc0] = 0;
  param_1[0x3cc1] = 0;
  param_1[0x3cbe] = 0;
  param_1[0x3cbf] = 0;
  param_1[0x3cbc] = 0;
  param_1[0x3cbd] = 0;
  param_1[0x3d36] = 0;
  param_1[0x3d37] = 0;
  param_1[0x3d34] = 0;
  param_1[0x3d35] = 0;
  *(undefined8 *)(param_1 + 0x3d1e) = *(undefined8 *)(param_1 + 0x3d1c);
  *(undefined8 *)(param_1 + 0x3d24) = *(undefined8 *)(param_1 + 0x3d22);
  lVar6 = *(long *)(param_1 + 0x3d28);
  lVar9 = *(long *)(param_1 + 0x3d2a);
  while (lVar5 = lVar9, lVar5 != lVar6) {
    lVar9 = lVar5 + -0x608;
    if (*(void **)(lVar5 + -0x20) != (void *)0x0) {
      operator_delete(*(void **)(lVar5 + -0x20));
      *(undefined8 *)(lVar5 + -0x20) = 0;
    }
  }
  *(long *)(param_1 + 0x3d2a) = lVar6;
  *(undefined8 *)(param_1 + 0x3d30) = *(undefined8 *)(param_1 + 0x3d2e);
  param_1[0x3d4c] = 0;
  param_1[0x3d4d] = 0;
  *(undefined8 *)((long)param_1 + 0xf516) = 0;
  *(undefined1 *)(param_1 + 0x3d48) = 0;
  *(undefined2 *)((long)param_1 + 0xf51e) = 0;
  param_1[0x3d4a] = 0;
  param_1[0x3d4b] = -0x3f70c000;
  param_1[0x3d51] = 100000;
  param_1[0x3d4f] = 200;
  FUN_100909eec(param_1);
  param_1[0x3d5b] = 0;
  param_1[0x3d5c] = 0;
  param_1[0x3d59] = 0;
  param_1[0x3d5a] = 0;
  lVar6 = -800;
  do {
    puVar2 = (undefined4 *)((long)param_1 + lVar6 + 0xf894);
    *puVar2 = 0xbf800000;
    puVar2[1] = 0xbf800000;
    puVar2[2] = 0xbf800000;
    puVar2[3] = 0xbf800000;
    puVar3 = (undefined8 *)((long)param_1 + lVar6 + 0xfbb4);
    *puVar3 = 0;
    puVar3[1] = 0;
    lVar6 = lVar6 + 0x10;
  } while (lVar6 != 0);
  param_1[0x3cd8] = 0;
  param_1[0x3cd9] = 0;
  *(undefined1 *)(param_1 + 0x3ce0) = 0;
  *(undefined8 *)(param_1 + 0x3d04) = *(undefined8 *)(param_1 + 0x3d02);
  *(undefined8 *)(param_1 + 0x3d0a) = *(undefined8 *)(param_1 + 0x3d08);
  param_1[0x3d0e] = 0;
  param_1[0x3d0f] = 0;
  *(undefined8 *)(param_1 + 0x3cdc) = *(undefined8 *)(param_1 + 0x3cda);
  lVar6 = *(long *)(param_1 + 0x3d18);
  if (lVar6 != *(long *)(param_1 + 0x3d16)) {
    lVar9 = 0;
    uVar8 = 0;
    lVar6 = *(long *)(param_1 + 0x3d16);
    do {
      if (*(undefined8 **)(param_1 + 0x3d12) == *(undefined8 **)(param_1 + 0x3d14)) {
        FUN_100909948(param_1 + 0x3d10,lVar6 + lVar9);
      }
      else {
        **(undefined8 **)(param_1 + 0x3d12) = *(undefined8 *)(lVar6 + lVar9);
        *(long *)(param_1 + 0x3d12) = *(long *)(param_1 + 0x3d12) + 8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = *(long *)(param_1 + 0x3d16);
      lVar9 = lVar9 + 8;
    } while (uVar8 < (ulong)(*(long *)(param_1 + 0x3d18) - lVar6 >> 3));
  }
  *(long *)(param_1 + 0x3d18) = lVar6;
  lVar6 = 0;
  do {
    plVar4 = (long *)(param_1 + lVar6 * 6 + 0x3cce);
    lVar9 = plVar4[-1];
    lVar5 = *plVar4;
    while (lVar5 != lVar9) {
      puVar3 = (undefined8 *)(lVar5 + -0xb0);
      lVar1 = lVar5 + -200;
      pvVar7 = (void *)(lVar5 + -0xa0);
      lVar5 = lVar1;
      if (pvVar7 != (void *)*puVar3) {
        _free((void *)*puVar3);
      }
    }
    *plVar4 = lVar9;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 2);
  param_1[0x3d52] = 0;
  param_1[0x3d53] = 0;
  param_1[0x3d38] = 1;
  param_1[0x3d39] = -0x80000000;
  param_1[0x3d42] = 0;
  param_1[0x3d43] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x1e40] = 0;
  param_1[0x3c6a] = 0;
  param_1[0x3d57] = 0;
  param_1[0x3d58] = 0;
  param_1[0x3eee] = 0;
  param_1[0x3eef] = 0;
  *(undefined1 *)(param_1 + 0x40f1) = 0;
  param_1[0x40f0] = 0;
  *(undefined8 *)(param_1 + 4) = (&DAT_101843d90)[param_1[2]];
  return;
}

