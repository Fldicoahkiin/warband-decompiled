// Agent::make_hands_parallel_to_ground()  macOS 0x100a859a6

void FUN_100a859a6(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_130 [8];
  float local_128;
  undefined8 local_120;
  float local_118;
  undefined8 local_110;
  float local_108;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 local_98 [16];
  long local_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined8 local_68;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_48 [8];
  float local_40;
  float local_34;
  
  iVar6 = 0;
  local_a0 = param_1;
  do {
    iVar4 = FUN_100a6fa64(param_1,iVar6);
    lVar2 = DAT_1028261e8;
    if (-1 < iVar4) {
      lVar5 = (long)iVar4 * 0xd28;
      iVar4 = FUN_100a76e90(DAT_1028261e8 + lVar5);
      if ((iVar4 == 0x13) || (iVar4 == 0xe)) {
        iVar4 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0x220 +
                        (long)iVar4 * 0x248);
      }
      if (-1 < iVar4) {
        local_98._0_8_ = lVar2;
        lVar2 = *(long *)(param_1 + 0xa38);
        lVar3 = *(long *)(lVar2 + 0x338);
        local_b0 = lVar5;
        if (*(char *)(lVar3 + 0x8c) == '\0') {
          FUN_1008e1a3c(lVar3);
        }
        local_a8 = (long)iVar4 * 0x248;
        FUN_1008e1484(&local_78,lVar2 + 0x68,*(long *)(lVar3 + 8) + 0x88 + local_a8);
        FUN_100994f1a(&local_78);
        local_80 = 0;
        FUN_1009a86dc(*DAT_1018450c8,local_48,&local_34,&local_80);
        param_1 = local_a0;
        if (local_80 != 0) {
          fVar10 = 0.5;
          if (iVar4 == 0x12) {
            fVar7 = (float)*(int *)(local_98._0_8_ + 0xcf0 + local_b0) * 0.01 * 0.5;
            fVar10 = 0.5;
            if (0.5 <= fVar7) {
              fVar10 = fVar7;
            }
          }
          if (local_40 < local_34 + fVar10) {
            fVar7 = (float)*(undefined8 *)(local_80 + 0xd4);
            fVar8 = (float)((ulong)*(undefined8 *)(local_80 + 0xd4) >> 0x20);
            fVar9 = fVar8 * fStack_70 + *(float *)(local_80 + 0xd0) * local_78 + fVar7 * fStack_74;
            fStack_70 = fStack_70 - fVar9 * fVar8;
            local_78 = local_78 - fVar9 * *(float *)(local_80 + 0xd0);
            fStack_74 = fStack_74 - fVar7 * fVar9;
            fVar7 = SQRT(local_78 * local_78 + fStack_74 * fStack_74 + fStack_70 * fStack_70);
            if (fVar7 <= 1e-10) {
              fStack_70 = 0.0;
              local_78 = 0.0;
              fStack_74 = 1.0;
            }
            else {
              fVar7 = 1.0 / fVar7;
              fStack_70 = fStack_70 * fVar7;
              local_78 = local_78 * fVar7;
              fStack_74 = fStack_74 * fVar7;
            }
            fVar10 = ((local_34 + fVar10) - local_40) / fVar10;
            fVar8 = (float)local_68;
            fVar9 = (float)((ulong)local_68 >> 0x20);
            local_58 = fStack_74 * local_60 - fVar9 * fStack_70;
            local_54 = fStack_70 * fVar8 - local_78 * local_60;
            local_50 = local_78 * fVar9 - fStack_74 * fVar8;
            fVar7 = SQRT(local_50 * local_50 + local_58 * local_58 + local_54 * local_54);
            if (fVar7 <= 1e-10) {
              local_58 = 0.0;
              local_54 = 1.0;
              local_50 = 0.0;
            }
            else {
              fVar7 = 1.0 / fVar7;
              local_58 = local_58 * fVar7;
              local_54 = local_54 * fVar7;
              local_50 = local_50 * fVar7;
            }
            if (1.0 <= fVar10) {
              fVar10 = 1.0;
            }
            fVar7 = fVar8 * local_54 - local_58 * fVar9;
            local_78 = fVar9 * local_50 - local_54 * local_60;
            fStack_74 = local_60 * local_58 - local_50 * fVar8;
            fStack_70 = SQRT(local_78 * local_78 + fStack_74 * fStack_74 + fVar7 * fVar7);
            if (fStack_70 <= 1e-10) {
              local_78 = 0.0;
              fStack_74 = 1.0;
              fStack_70 = 0.0;
            }
            else {
              fStack_70 = 1.0 / fStack_70;
              local_78 = local_78 * fStack_70;
              fStack_74 = fStack_74 * fStack_70;
              fStack_70 = fStack_70 * fVar7;
            }
            if (0.0 < fVar10) {
              local_98 = ZEXT416((uint)fVar10);
              FUN_100a19fe2(local_130,*(long *)(local_a0 + 0xa38) + 0x68,&local_78);
              lVar5 = local_a8;
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              fVar10 = local_98._0_4_;
              fVar7 = 1.0 - fVar10;
              uVar1 = *(undefined8 *)(lVar2 + 0xb8 + local_a8);
              *(ulong *)(lVar2 + 0xb8 + local_a8) =
                   CONCAT44((float)((ulong)local_100 >> 0x20) * fVar10 +
                            (float)((ulong)uVar1 >> 0x20) * fVar7,
                            (float)local_100 * fVar10 + (float)uVar1 * fVar7);
              *(ulong *)(lVar2 + 0xc0 + local_a8) =
                   (ulong)(uint)(local_f8 * fVar10 + *(float *)(lVar2 + 0xc0 + local_a8) * fVar7);
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              uVar1 = *(undefined8 *)(lVar2 + 0x88 + local_a8);
              *(ulong *)(lVar2 + 0x88 + local_a8) =
                   CONCAT44(local_130._4_4_ * fVar10 + (float)((ulong)uVar1 >> 0x20) * fVar7,
                            local_130._0_4_ * fVar10 + (float)uVar1 * fVar7);
              *(ulong *)(lVar2 + 0x90 + local_a8) =
                   (ulong)(uint)(local_128 * fVar10 + *(float *)(lVar2 + 0x90 + local_a8) * fVar7);
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              uVar1 = *(undefined8 *)(lVar2 + 0x98 + local_a8);
              *(ulong *)(lVar2 + 0x98 + local_a8) =
                   CONCAT44((float)((ulong)local_120 >> 0x20) * fVar10 +
                            (float)((ulong)uVar1 >> 0x20) * fVar7,
                            (float)local_120 * fVar10 + (float)uVar1 * fVar7);
              *(ulong *)(lVar2 + 0xa0 + local_a8) =
                   (ulong)(uint)(local_118 * fVar10 + *(float *)(lVar2 + 0xa0 + local_a8) * fVar7);
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              uVar1 = *(undefined8 *)(lVar2 + 0xa8 + local_a8);
              *(ulong *)(lVar2 + 0xa8 + local_a8) =
                   CONCAT44((float)((ulong)local_110 >> 0x20) * fVar10 +
                            (float)((ulong)uVar1 >> 0x20) * fVar7,
                            (float)local_110 * fVar10 + (float)uVar1 * fVar7);
              *(ulong *)(lVar2 + 0xb0 + local_a8) =
                   CONCAT44(local_98._4_4_,
                            fVar10 * local_108 + fVar7 * *(float *)(lVar2 + 0xb0 + local_a8));
              FUN_100994f1a(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0x88 +
                            local_a8);
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              FUN_100a19fe2(&local_f0,lVar2 + 0x88 + (long)*(int *)(lVar2 + lVar5 + 0x220) * 0x248);
              lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
              *(undefined8 *)(lVar2 + 0x80 + lVar5) = local_b8;
              *(undefined8 *)(lVar2 + 0x78 + lVar5) = local_c0;
              *(undefined8 *)(lVar2 + 0x70 + lVar5) = local_c8;
              *(undefined8 *)(lVar2 + 0x68 + lVar5) = local_d0;
              *(undefined8 *)(lVar2 + 0x60 + lVar5) = local_d8;
              *(undefined8 *)(lVar2 + 0x58 + lVar5) = local_e0;
              *(undefined8 *)(lVar2 + 0x50 + lVar5) = local_e8;
              *(undefined8 *)(lVar2 + 0x48 + lVar5) = local_f0;
              FUN_100994f1a(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + 0x48 +
                            lVar5);
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 2);
  return;
}

