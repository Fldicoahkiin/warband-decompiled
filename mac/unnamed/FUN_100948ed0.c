// FUN_100948ed0  macOS 0x100948ed0

void FUN_100948ed0(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  char cVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_70;
  ulong local_68;
  long local_60;
  undefined8 local_58;
  ulong local_50;
  undefined4 local_44;
  int *local_40;
  float local_34;
  
  local_44 = param_4;
  piVar5 = (int *)FUN_100948e84(param_2,param_3);
  if (((DAT_102822d78 != 1) || (DAT_1014651cc != 2)) && (iVar4 = piVar5[0x2c], 0 < iVar4)) {
    local_60 = DAT_102826718 + 0x98 + (long)*piVar5 * 0xb8;
    lVar12 = 0;
    local_40 = piVar5;
    do {
      if ((*(byte *)(*(long *)(*(long *)(piVar5 + lVar12 * 2 + 0x1c) + 0x150) + 0xb0) & 0x40) != 0)
      {
        local_34 = 1.0;
        if (((*(byte *)(local_60 + 2) & 8) != 0) &&
           (local_34 = 1.0,
           -1 < *(int *)((long)piVar5[2] * 0x10 +
                         *(long *)(**(long **)(*(long *)(param_1 + 0xf921a8) + 0x98) +
                                  (long)piVar5[1] * 8) + 8 + (long)piVar5[3] * 4))) {
          fVar15 = (-((float)((ulong)*(undefined8 *)(piVar5 + 0xd) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(param_1 + 0xf9322c) >> 0x20)) -
                   (float)*(undefined8 *)(piVar5 + 0xd) * (float)*(undefined8 *)(param_1 + 0xf9322c)
                   ) - *(float *)(param_1 + 0xf93234) * (float)piVar5[0xf];
          local_34 = 0.0;
          if (0.0 <= fVar15) {
            local_34 = fVar15;
          }
        }
        if ((DAT_1014651cc == 0) || ((~DAT_102822d78 & 1) != 0)) {
          lVar11 = *(long *)(local_60 + 0x18);
          lVar6 = (long)piVar5[0x19] * 0xd0;
          fVar16 = (*(float *)(lVar11 + 0xb8 + lVar6) + *(float *)(lVar11 + 200 + lVar6)) * 0.5;
          fVar15 = 0.3;
          if (0.3 <= fVar16) {
            fVar15 = fVar16;
          }
          if (fVar15 < 1.5) {
            uVar1 = *(undefined8 *)(lVar11 + 0xb0 + lVar6);
            uVar2 = *(undefined8 *)(lVar11 + 0xc0 + lVar6);
            fVar16 = (float)*(undefined8 *)(piVar5 + 0x11) + ((float)uVar2 + (float)uVar1) * 0.5;
            fVar17 = (float)((ulong)*(undefined8 *)(piVar5 + 0x11) >> 0x20) +
                     ((float)((ulong)uVar2 >> 0x20) + (float)((ulong)uVar1 >> 0x20)) * 0.5;
            fVar18 = (float)*(undefined8 *)(param_1 + 0xf9322c);
            fVar19 = (float)((ulong)*(undefined8 *)(param_1 + 0xf9322c) >> 0x20);
            local_50 = (ulong)(uint)((fVar15 + (float)piVar5[0x13]) -
                                    *(float *)(param_1 + 0xf93234) * 1000.0);
            local_58 = CONCAT44(fVar17 - fVar19 * 1000.0,fVar16 - fVar18 * 1000.0);
            local_70 = CONCAT44(fVar17 - fVar19 * 0.05,fVar16 - fVar18 * 0.05);
            local_68 = (ulong)(uint)((fVar15 + (float)piVar5[0x13]) -
                                    *(float *)(param_1 + 0xf93234) * 0.05);
            if ((char)local_44 == '\0') {
              cVar14 = FUN_1008ffdd8(*(undefined8 *)(*(long *)(param_1 + 0xf921a8) + 0x98),&local_70
                                     ,&local_58);
            }
            else {
              iVar4 = FUN_1008ffb32(0x42480000,*(long *)(param_1 + 0xf921a8),&local_70,&local_58,0);
              cVar14 = iVar4 != 0;
            }
            if (cVar14 == '\0') {
              local_34 = local_34 * 0.1;
            }
            piVar5 = local_40;
          }
        }
        lVar11 = (long)piVar5[lVar12 + 0x24];
        if (piVar5[lVar12 + 0x24] < piVar5[lVar12 + 0x28]) {
          lVar13 = lVar11 * 0x48;
          fVar15 = local_34;
          do {
            fVar16 = fVar15;
            if ((DAT_102822d78 == 1) && (DAT_1014651cc == 1)) {
              lVar6 = *(long *)(piVar5 + lVar12 * 2 + 0x1c);
              lVar3 = *(long *)(lVar6 + 0x1e8);
              uVar7 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x1b8) + 0x38 + lVar13);
              fVar15 = *(float *)(lVar3 + uVar7 * 0x18);
              fVar16 = *(float *)(lVar3 + 4 + uVar7 * 0x18);
              fVar17 = *(float *)(lVar3 + 8 + uVar7 * 0x18);
              local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x2a8) >> 0x20) +
                                  fVar17 * (float)((ulong)*(undefined8 *)(lVar6 + 0x298) >> 0x20) +
                                  fVar16 * (float)((ulong)*(undefined8 *)(lVar6 + 0x288) >> 0x20) +
                                  fVar15 * (float)((ulong)*(undefined8 *)(lVar6 + 0x278) >> 0x20),
                                  (float)*(undefined8 *)(lVar6 + 0x2a8) +
                                  fVar17 * (float)*(undefined8 *)(lVar6 + 0x298) +
                                  fVar16 * (float)*(undefined8 *)(lVar6 + 0x288) +
                                  fVar15 * (float)*(undefined8 *)(lVar6 + 0x278));
              local_50 = (ulong)(uint)(fVar17 * *(float *)(lVar6 + 0x2a0) +
                                       fVar16 * *(float *)(lVar6 + 0x290) +
                                       fVar15 * *(float *)(lVar6 + 0x280) +
                                      *(float *)(lVar6 + 0x2b0));
              FUN_100949390(&DAT_101843a48,&local_58,&local_70);
              fVar16 = (float)local_70 * local_34;
              piVar5 = local_40;
              fVar15 = local_34;
            }
            lVar6 = *(long *)(piVar5 + lVar12 * 2 + 0x1c);
            uVar10 = *(uint *)(*(long *)(lVar6 + 0x1b8) + 0x40 + lVar13);
            uVar8 = (uint)(long)((*(float *)(param_1 + 0xf9326c) * fVar16 +
                                 *(float *)(param_1 + 0xf9324c) * 1.5) *
                                 ((float)(uVar10 >> 0x10 & 0xff) / 255.0) * 256.0);
            if (0xfe < uVar8) {
              uVar8 = 0xff;
            }
            uVar9 = (uint)(long)((*(float *)(param_1 + 0xf93270) * fVar16 +
                                 *(float *)(param_1 + 0xf93250) * 1.5) *
                                 ((float)(uVar10 >> 8 & 0xff) / 255.0) * 256.0);
            if (0xfe < uVar9) {
              uVar9 = 0xff;
            }
            uVar10 = (uint)(long)((fVar16 * *(float *)(param_1 + 0xf93274) +
                                  *(float *)(param_1 + 0xf93254) * 1.5) *
                                  ((float)(uVar10 & 0xff) / 255.0) * 256.0);
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            *(uint *)(*(long *)(lVar6 + 0x1b8) + 0x3c + lVar13) =
                 uVar10 | uVar9 << 8 | uVar8 << 0x10 | 0xff000000;
            lVar11 = lVar11 + 1;
            lVar13 = lVar13 + 0x48;
          } while (lVar11 < piVar5[lVar12 + 0x28]);
        }
        else {
          lVar6 = *(long *)(piVar5 + lVar12 * 2 + 0x1c);
        }
        *(undefined1 *)(lVar6 + 0x2cc) = 1;
        iVar4 = piVar5[0x2c];
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 < iVar4);
  }
  return;
}

