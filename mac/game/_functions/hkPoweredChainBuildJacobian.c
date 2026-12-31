// _hkPoweredChainBuildJacobian  macOS 0x100830770

void FUN_100830770(uint *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  ushort uVar15;
  undefined1 *puVar16;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar2 = *param_1;
  puVar3 = (undefined1 *)*param_3;
  lVar4 = *(long *)(param_1 + 8);
  uVar11 = param_1[1];
  uVar13 = param_1[2];
  puVar8 = *(undefined8 **)(param_1 + 0xc);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *puVar3 = 0x2b;
  uVar15 = (ushort)uVar2;
  *(ushort *)(puVar3 + 4) = uVar15;
  *(uint *)(puVar3 + 0x18) = uVar11;
  *(uint *)(puVar3 + 0x1c) = uVar13;
  *(undefined8 *)(puVar3 + 8) = uVar5;
  uVar11 = uVar2 & 0xffff;
  *(uint *)(puVar3 + 0x10) =
       ((uVar11 * 0x44 + (uVar11 * 2 | 1) * 0x20 + (int)(puVar3 + (ulong)uVar11 * 0x4b0 + 0x20)) -
       (int)puVar3) + 0x13 & 0xfffffff0;
  if (-1 < (int)uVar2) {
    lVar9 = 0;
    do {
      *(undefined4 *)
       (puVar3 + (ulong)uVar11 * 0x4b0 + 0x20 + lVar9 * 4 + (ulong)(uVar2 & 0xffff) * 0x40 + 0x20) =
           *(undefined4 *)(lVar4 + lVar9 * 4);
      lVar9 = lVar9 + 1;
    } while (uVar2 + 1 != (int)lVar9);
    uVar15 = *(ushort *)(puVar3 + 4);
    if (0 < (int)uVar2) {
      puVar7 = (undefined8 *)(puVar3 + (ulong)uVar15 * 0x4f4 + 0x44);
      uVar11 = uVar2;
      do {
        puVar7[7] = puVar8[7];
        puVar7[6] = puVar8[6];
        puVar7[5] = puVar8[5];
        puVar7[4] = puVar8[4];
        puVar7[3] = puVar8[3];
        puVar7[2] = puVar8[2];
        uVar5 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 8;
        puVar7[1] = *puVar1;
        *puVar7 = uVar5;
        puVar7 = puVar7 + 8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      uVar15 = *(ushort *)(puVar3 + 4);
    }
  }
  *(uint *)(puVar3 + 0x14) = param_1[0xe];
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(param_1 + 0x10);
  lVar4 = *param_3;
  uVar10 = (ulong)uVar15;
  uVar11 = *param_1;
  lVar9 = *(long *)(param_1 + 0xc);
  uVar5 = *(undefined8 *)(param_1 + 10);
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_100 = &local_f8;
  if (0 < (int)uVar11) {
    lVar6 = uVar10 * 0x90 + 0x20;
    puVar12 = puVar3 + uVar10 * 0x60 + lVar6;
    puVar14 = puVar12 + 0x300;
    uVar13 = 0;
    do {
      puVar16 = puVar14 + -0xc0;
      FUN_1008328d0(uVar13);
      if ((int)uVar13 < (int)(uVar11 - 1)) {
        FUN_100833050(uVar13,lVar4 + 0x20,lVar4 + 0x20 + (long)(int)(uVar2 * 3) * 0x30,
                      puVar3 + uVar10 * 0x460 + 0x20 + lVar6,uVar5,puVar14,puVar16);
      }
      else {
        _memset(puVar14,0,0xc0);
      }
      uVar13 = uVar13 + 1;
      puVar14 = puVar14 + 0x3c0;
    } while (uVar11 != uVar13);
    do {
      FUN_100830ac0(uVar11 != 1,puVar12,lVar9,&local_f8,&local_100);
      puVar12 = puVar12 + 0x3c0;
      lVar9 = lVar9 + 0x40;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  *param_3 = *param_3 + (ulong)*(uint *)(puVar3 + 0x10);
  return;
}

