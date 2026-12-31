// Party::remove_stack(int, int (*) [32][32])  macOS 0x10090f634

undefined8 * FUN_10090f634(undefined8 *param_1,long param_2,int param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  lVar7 = (long)param_3;
  lVar9 = *(long *)(param_2 + 0x260);
  lVar3 = lVar7 * 0x20;
  param_1[3] = *(undefined8 *)(lVar9 + 0x18 + lVar3);
  param_1[2] = *(undefined8 *)(lVar9 + 0x10 + lVar3);
  uVar2 = *(undefined8 *)(lVar9 + lVar3);
  param_1[1] = *(undefined8 *)(lVar9 + 8 + lVar3);
  *param_1 = uVar2;
  iVar8 = *(int *)(param_2 + 0x278) + -1;
  if (param_3 < iVar8) {
    puVar1 = (undefined8 *)(lVar9 + lVar3);
    lVar4 = lVar7 + 1;
    lVar6 = lVar4 * 0x20;
    puVar1[3] = *(undefined8 *)(lVar9 + 0x18 + lVar6);
    puVar1[2] = *(undefined8 *)(lVar9 + 0x10 + lVar6);
    uVar2 = *(undefined8 *)(lVar9 + lVar6);
    puVar1[1] = *(undefined8 *)(lVar9 + 8 + lVar6);
    *puVar1 = uVar2;
    lVar9 = (long)*(int *)(param_2 + 0x278) + -1;
    if (lVar4 < lVar9) {
      do {
        lVar3 = lVar3 + 0x20;
        lVar9 = *(long *)(param_2 + 0x260);
        lVar4 = lVar4 + 1;
        *(undefined8 *)(lVar9 + 0x18 + lVar3) = *(undefined8 *)(lVar9 + 0x38 + lVar3);
        *(undefined8 *)(lVar9 + 0x10 + lVar3) = *(undefined8 *)(lVar9 + 0x30 + lVar3);
        *(undefined8 *)(lVar9 + 8 + lVar3) = *(undefined8 *)(lVar9 + 0x28 + lVar3);
        *(undefined8 *)(lVar9 + lVar3) = *(undefined8 *)(lVar9 + 0x20 + lVar3);
        lVar9 = (long)*(int *)(param_2 + 0x278) + -1;
      } while (lVar4 < lVar9);
    }
    iVar8 = (int)lVar9;
    lVar9 = *(long *)(param_2 + 0x260);
  }
  *(undefined8 *)(lVar9 + (long)iVar8 * 0x20) = 0xffffffff00000000;
  iVar5 = 0x20;
  if (0x1f < iVar8) {
    iVar5 = iVar8;
  }
  FUN_10090f7e0((long *)(param_2 + 0x260),iVar5);
  *(int *)(param_2 + 0x278) = iVar8;
  *(undefined1 *)(param_2 + 0x288) = 1;
  if ((((param_3 < 0x20) && (param_4 != 0)) && (param_3 < 0x1f)) && (param_3 < iVar8)) {
    lVar9 = param_4 + 0x80 + lVar7 * 0x80;
    do {
      lVar3 = lVar7 + 1;
      lVar4 = -0x80;
      do {
        puVar1 = (undefined8 *)(lVar9 + 0x80 + lVar4);
        uVar2 = puVar1[1];
        *(undefined8 *)(lVar9 + lVar4) = *puVar1;
        ((undefined8 *)(lVar9 + lVar4))[1] = uVar2;
        lVar4 = lVar4 + 0x10;
      } while (lVar4 != 0);
    } while ((lVar7 < 0x1e) &&
            (lVar9 = lVar9 + 0x80, lVar7 = lVar3, lVar3 < *(int *)(param_2 + 0x278)));
  }
  return param_1;
}

