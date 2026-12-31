// Missile::stick_to_static(rglVec3 const&)  macOS 0x100a168e8

void FUN_100a168e8(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  float fVar5;
  undefined8 uVar4;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [64];
  undefined1 local_68 [16];
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar7 = (undefined4)((ulong)param_2 >> 0x20);
  fVar6 = (float)param_2;
  *(undefined4 *)(param_3 + 0x20) = 2;
  if (-1 < (long)*(int *)(param_3 + 0x2048)) {
    lVar2 = (long)*(int *)(param_3 + 0x2048) * 0xd28;
    piVar1 = (int *)(param_3 + 0x2050);
    if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar2) == '\n') {
      piVar1 = (int *)(param_3 + 0x2048);
    }
    if (-1 < (long)*piVar1) {
      uVar3 = *(uint *)(DAT_1028261e8 + 0xcb8 + lVar2) & 0xff000;
      if (((uVar3 != 0x10000) && (uVar3 != 0x70000)) && (uVar3 != 0x80000)) {
        if ((*(ulong *)(DAT_1028261e8 + 0xcb8 + (long)*piVar1 * 0xd28) & 0xff000) != 0x10000) {
          uVar4 = FUN_100a17060(param_3);
          fVar5 = (float)((ulong)uVar4 >> 0x20);
          fVar8 = (float)uVar4;
          fVar9 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar8 * fVar8);
          if (fVar9 <= 1e-10) {
            local_58 = 0x3f80000000000000;
            fVar9 = 0.0;
          }
          else {
            fVar9 = 1.0 / fVar9;
            local_58 = CONCAT44(fVar5 * fVar9,fVar8 * fVar9);
            fVar9 = fVar9 * fVar6;
          }
          _local_50 = CONCAT44(uVar7,fVar9);
          local_48 = 0;
          local_40 = 0x3f800000;
          FUN_100994f1a(local_68);
          local_38 = *param_4;
          local_30 = param_4[1];
          uVar4 = FUN_100a17060(param_3);
          if ((long)*(int *)(param_3 + 0x2050) < 0) {
            fVar8 = 0.8;
          }
          else {
            fVar8 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)*(int *)(param_3 + 0x2050) * 0xd28
                                   ) * 0.01;
          }
          fVar8 = 0.02 - fVar8;
          local_38 = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar8 + local_38._4_4_,
                              (float)uVar4 * fVar8 + (float)local_38);
          local_30 = CONCAT44(local_30._4_4_,fVar6 * fVar8 + (float)local_30);
          FUN_100a17102(local_a8,param_3);
          FUN_1008e1484(&local_e8,local_68,local_a8);
          *(undefined8 *)(param_3 + 0x68) = local_b0;
          *(undefined8 *)(param_3 + 0x60) = local_b8;
          *(undefined8 *)(param_3 + 0x58) = local_c0;
          *(undefined8 *)(param_3 + 0x50) = local_c8;
          *(undefined8 *)(param_3 + 0x48) = local_d0;
          *(undefined8 *)(param_3 + 0x40) = local_d8;
          *(undefined8 *)(param_3 + 0x38) = local_e0;
          *(undefined8 *)(param_3 + 0x30) = local_e8;
          FUN_100a16b56(param_3);
          return;
        }
      }
    }
  }
  *(undefined4 *)(param_3 + 0x20) = 1;
  FUN_100a16b56(param_3);
  return;
}

