// FUN_10090c9bc  macOS 0x10090c9bc

void FUN_10090c9bc(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (*param_1 != 0) {
    local_38 = param_2;
    if (0 < *param_1) {
      lVar2 = *(long *)(param_1 + 2);
      lVar3 = 0;
      local_48 = param_3;
      local_40 = param_4;
      do {
        lVar4 = lVar3 * 0x248;
        local_50 = lVar3;
        FUN_1008e1484(&local_d0,local_48,lVar2 + 0x88 + lVar4);
        uVar1 = local_38;
        local_58 = local_98;
        local_60 = local_a0;
        local_68 = local_a8;
        local_70 = local_b0;
        local_78 = local_b8;
        local_80 = local_c0;
        local_88 = local_c8;
        local_90 = local_d0;
        lVar2 = *(long *)(param_1 + 2);
        if (*(long *)(lVar2 + 0x1f8 + lVar4) != *(long *)(lVar2 + 0x1f0 + lVar4)) {
          uVar5 = 0;
          do {
            FUN_100ab5618(*(undefined8 *)(*(long *)(lVar2 + 0x1f0 + lVar4) + uVar5 * 8),uVar1,
                          &local_90);
            uVar5 = uVar5 + 1;
            lVar2 = *(long *)(param_1 + 2);
          } while (uVar5 < (ulong)(*(long *)(lVar2 + 0x1f8 + lVar4) -
                                   *(long *)(lVar2 + 0x1f0 + lVar4) >> 3));
        }
        param_4 = local_40;
        if (*(long *)(lVar2 + 0x210 + lVar4) != *(long *)(lVar2 + 0x208 + lVar4)) {
          uVar5 = 0;
          do {
            FUN_10090c4aa(*(undefined8 *)(*(long *)(lVar2 + 0x208 + lVar4) + uVar5 * 8),param_4);
            FUN_100ab6584(*(undefined8 *)
                           (*(long *)(*(long *)(param_1 + 2) + 0x208 + lVar4) + uVar5 * 8),uVar1,
                          &local_90);
            uVar5 = uVar5 + 1;
            lVar2 = *(long *)(param_1 + 2);
          } while (uVar5 < (ulong)(*(long *)(lVar2 + 0x210 + lVar4) -
                                   *(long *)(lVar2 + 0x208 + lVar4) >> 3));
        }
        lVar3 = local_50 + 1;
        param_3 = local_48;
      } while (lVar3 < *param_1);
    }
    lVar2 = *(long *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x12) != lVar2) {
      uVar5 = 0;
      do {
        if ((char)param_1[0x26] == '\0') {
          FUN_1008e36e4(param_1,*(undefined8 *)(lVar2 + uVar5 * 8),0);
          lVar2 = *(long *)(param_1 + 0x10);
        }
        FUN_100ab5618(*(undefined8 *)(lVar2 + uVar5 * 8),local_38,param_3);
        uVar5 = uVar5 + 1;
        lVar2 = *(long *)(param_1 + 0x10);
      } while (uVar5 < (ulong)(*(long *)(param_1 + 0x12) - lVar2 >> 3));
    }
    uVar1 = local_38;
    lVar2 = *(long *)(param_1 + 0x16);
    if (*(long *)(param_1 + 0x18) != lVar2) {
      uVar5 = 0;
      do {
        FUN_10090c4aa(*(undefined8 *)(lVar2 + uVar5 * 8),param_4);
        if ((char)param_1[0x26] == '\0') {
          FUN_10090cc9e(param_1,*(undefined8 *)(*(long *)(param_1 + 0x16) + uVar5 * 8));
        }
        FUN_100ab6584(*(undefined8 *)(*(long *)(param_1 + 0x16) + uVar5 * 8),uVar1,param_3);
        uVar5 = uVar5 + 1;
        lVar2 = *(long *)(param_1 + 0x16);
      } while (uVar5 < (ulong)(*(long *)(param_1 + 0x18) - lVar2 >> 3));
    }
  }
  return;
}

