// Missile::create_missile_meta_mesh() const  macOS 0x100a1742a

long FUN_100a1742a(long param_1)

{
  long *plVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined8 uVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  undefined8 local_50;
  undefined4 local_48;
  long local_40;
  long local_38;
  
  if ((long)*(int *)(param_1 + 0x2048) < 0) {
    return 0;
  }
  puVar3 = (ulong *)(param_1 + 0x2050);
  if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x2048) * 0xd28) == '\n') {
    puVar3 = (ulong *)(param_1 + 0x2048);
  }
  uVar7 = *puVar3;
  if ((long)(int)uVar7 < 0) {
    return 0;
  }
  iVar2 = (int)*puVar3;
  if (iVar2 < 0) {
    return 0;
  }
  if (DAT_1028261f0 <= iVar2) {
    return 0;
  }
  lVar4 = FUN_1008dae88(DAT_1028261e8 + (long)iVar2 * 0xd28,*puVar3 >> 0x38);
  if (lVar4 == 0) {
    return 0;
  }
  lVar4 = FUN_1008dc33c(lVar4,0);
  lVar5 = (long)(int)uVar7 * 0xd28;
  fVar8 = 0.0;
  fVar11 = 0.0;
  fVar9 = -4.371139e-08;
  fVar16 = -0.0;
  fVar14 = 0.0;
  fVar15 = 1.0;
  if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar5) == '\n') {
    uVar6 = *(uint *)(DAT_1028261e8 + 0xcb8 + lVar5) & 0xff000;
    if (uVar6 == 0x20000) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar9 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 3.2415926;
    }
    else {
      if (uVar6 != 0x30000) goto LAB_100a17584;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      fVar9 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.5;
    }
    uVar10 = ___sincosf_stret(fVar9);
    fVar11 = (float)((ulong)uVar10 >> 0x20);
    fVar8 = (float)uVar10;
    fVar13 = fVar11 * 0.0;
    fVar12 = fVar8 * 0.0;
    fVar9 = fVar12 - fVar11 * 4.371139e-08;
    fVar16 = fVar8 - fVar13;
    fVar17 = fVar12 - fVar11;
    fVar14 = fVar13 + fVar8 * 4.371139e-08;
    fVar15 = fVar11 + fVar12;
    fVar8 = fVar8 + fVar13;
  }
  else {
LAB_100a17584:
    fVar17 = -1.0;
    fVar12 = 0.0;
  }
  iVar2 = *(int *)(lVar4 + 0xc0);
  if (iVar2 < 1) {
    return lVar4;
  }
  local_40 = 0;
  local_38 = lVar4;
  do {
    lVar5 = *(long *)(lVar4 + 0x48 + local_40 * 0x18);
    if (*(long *)(lVar4 + 0x50 + local_40 * 0x18) != lVar5) {
      plVar1 = (long *)(lVar4 + 0x48 + local_40 * 0x18);
      uVar7 = 0;
      do {
        lVar4 = *(long *)(lVar5 + uVar7 * 8);
        local_80 = CONCAT44(fVar16,fVar9);
        local_78 = CONCAT44(fVar12,fVar17);
        local_70 = CONCAT44(fVar15,fVar14);
        local_68 = CONCAT44(fVar11,fVar8);
        local_60 = 0x3f800000;
        local_58 = 0xb33bbd2e;
        local_50 = 0;
        local_48 = 0;
        FUN_1008e1484(&local_c0,&local_80,lVar4 + 0x278);
        *(undefined8 *)(lVar4 + 0x2b0) = local_88;
        *(undefined8 *)(lVar4 + 0x2a8) = local_90;
        *(undefined8 *)(lVar4 + 0x2a0) = local_98;
        *(undefined8 *)(lVar4 + 0x298) = local_a0;
        *(undefined8 *)(lVar4 + 0x290) = local_a8;
        *(undefined8 *)(lVar4 + 0x288) = local_b0;
        *(undefined8 *)(lVar4 + 0x280) = local_b8;
        *(undefined8 *)(lVar4 + 0x278) = local_c0;
        uVar7 = uVar7 + 1;
        lVar5 = *plVar1;
      } while (uVar7 < (ulong)(plVar1[1] - lVar5 >> 3));
      iVar2 = *(int *)(local_38 + 0xc0);
      lVar4 = local_38;
    }
    local_40 = local_40 + 1;
  } while (local_40 < iVar2);
  return lVar4;
}

