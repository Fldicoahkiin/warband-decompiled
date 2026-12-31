// FUN_1008e2a2e  macOS 0x1008e2a2e

void FUN_1008e2a2e(int *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (0 < *param_1) {
    lVar5 = 0;
    lVar4 = 0x220;
    do {
      lVar1 = *(long *)(param_1 + 2);
      if ((long)*(int *)(lVar1 + lVar4) == -1) {
        *(undefined8 *)(lVar1 + -0x160 + lVar4) = *(undefined8 *)(lVar1 + -0x1a0 + lVar4);
        *(undefined8 *)(lVar1 + -0x168 + lVar4) = *(undefined8 *)(lVar1 + -0x1a8 + lVar4);
        *(undefined8 *)(lVar1 + -0x170 + lVar4) = *(undefined8 *)(lVar1 + -0x1b0 + lVar4);
        *(undefined8 *)(lVar1 + -0x178 + lVar4) = *(undefined8 *)(lVar1 + -0x1b8 + lVar4);
        *(undefined8 *)(lVar1 + -0x180 + lVar4) = *(undefined8 *)(lVar1 + -0x1c0 + lVar4);
        *(undefined8 *)(lVar1 + -0x188 + lVar4) = *(undefined8 *)(lVar1 + -0x1c8 + lVar4);
        uVar2 = *(undefined8 *)(lVar1 + -0x1d8 + lVar4);
        uVar3 = *(undefined8 *)(lVar1 + -0x1d0 + lVar4);
      }
      else {
        FUN_1008e1484(&local_68,lVar1 + 0x88 + (long)*(int *)(lVar1 + lVar4) * 0x248,
                      lVar1 + -0x1d8 + lVar4);
        lVar1 = *(long *)(param_1 + 2);
        *(undefined8 *)(lVar1 + -0x160 + lVar4) = local_30;
        *(undefined8 *)(lVar1 + -0x168 + lVar4) = local_38;
        *(undefined8 *)(lVar1 + -0x170 + lVar4) = local_40;
        *(undefined8 *)(lVar1 + -0x178 + lVar4) = local_48;
        *(undefined8 *)(lVar1 + -0x180 + lVar4) = local_50;
        *(undefined8 *)(lVar1 + -0x188 + lVar4) = local_58;
        uVar2 = local_68;
        uVar3 = local_60;
      }
      *(undefined8 *)(lVar1 + -400 + lVar4) = uVar3;
      *(undefined8 *)(lVar1 + -0x198 + lVar4) = uVar2;
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x248;
    } while (lVar5 < *param_1);
  }
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return;
}

