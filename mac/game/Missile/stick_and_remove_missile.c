// Missile::stick_and_remove_missile()  macOS 0x100a18f18

void FUN_100a18f18(long param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  long *plVar3;
  int *piVar4;
  ulong *puVar5;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined4 local_5c;
  long local_58;
  long *local_50;
  long local_48;
  void *local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x1c) != '\0') goto switchD_100a1906d_caseD_1;
  if ((long)*(int *)(param_1 + 0x2048) < 0) goto switchD_100a1906d_caseD_1;
  piVar4 = (int *)(param_1 + 0x2050);
  if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x2048) * 0xd28) == '\n') {
    piVar4 = (int *)(param_1 + 0x2048);
  }
  if (*piVar4 < 0) goto switchD_100a1906d_caseD_1;
  uVar13 = (uint)*(undefined8 *)piVar4;
  if (((int)uVar13 < 0) || (DAT_1028261f0 <= (int)uVar13)) goto switchD_100a1906d_caseD_1;
  lVar9 = (long)*(int *)(DAT_1028261e8 + 0x22c + (long)(int)uVar13 * 0xd28);
  if (lVar9 < 1) goto switchD_100a1906d_caseD_1;
  puVar5 = (ulong *)(DAT_1028261e8 + 0x348 + (long)(int)uVar13 * 0xd28);
  iVar11 = -1;
  lVar10 = 0;
  do {
    if (*puVar5 >> 0x3c == 0) {
      if (iVar11 == -1) {
        iVar11 = (int)lVar10;
      }
      if ((*puVar5 & 1L << ((byte)((ulong)*(undefined8 *)piVar4 >> 0x38) & 0x3f)) != 0) {
        iVar11 = (int)lVar10;
      }
    }
    lVar10 = lVar10 + 1;
    puVar5 = puVar5 + 0x14;
  } while (lVar9 != lVar10);
  if (iVar11 < 0) goto switchD_100a1906d_caseD_1;
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 2:
    FUN_100a172f0(param_1);
    lVar9 = *(long *)(param_1 + 0x2020);
    *(undefined8 *)(lVar9 + 0xa0) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(lVar9 + 0x98) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(lVar9 + 0x90) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(lVar9 + 0x88) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(lVar9 + 0x80) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(lVar9 + 0x78) = *(undefined8 *)(param_1 + 0x40);
    uVar6 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(lVar9 + 0x70) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(lVar9 + 0x68) = uVar6;
    break;
  case 3:
    uVar13 = *(uint *)(param_1 + 0x28);
    if ((-1 < (int)uVar13) && ((int)uVar13 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar9 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar13 >> 4) * 8);
      lVar10 = (ulong)(uVar13 & 0xf) * 0x94a0;
      if ((*(int *)(lVar9 + 8 + lVar10) != 0) && (*(long *)(lVar9 + 0xa38 + lVar10) != 0)) {
        uVar6 = FUN_100a1742a(param_1);
        FUN_100a194dc(*(undefined8 *)
                       (*(long *)(*(long *)(DAT_1018450c8[5] +
                                           (ulong)(*(uint *)(param_1 + 0x28) >> 4) * 8) + 0xa38 +
                                 (ulong)(*(uint *)(param_1 + 0x28) & 0xf) * 0x94a0) + 0x338),
                      param_1 + 0x2c,uVar6,param_1 + 0x30);
        goto switchD_100a1906d_caseD_1;
      }
    }
    goto LAB_100a18f3b;
  case 4:
    lVar9 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(*(uint *)(param_1 + 0x24) >> 4) * 8);
    lVar10 = (ulong)(*(uint *)(param_1 + 0x24) & 0xf) * 0x2b8;
    puVar12 = DAT_1018450c8;
    if ((*(long *)(lVar9 + 0x268 + lVar10) != 0) &&
       ((*(byte *)(DAT_1028261f8 + 0x9a + (long)*(int *)(lVar9 + 0x1b8 + lVar10) * 0x118) & 8) == 0)
       ) {
      lVar7 = FUN_100a1742a(param_1);
      *(undefined8 *)(lVar7 + 0x100) = *(undefined8 *)(param_1 + 0x68);
      *(undefined8 *)(lVar7 + 0xf8) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar7 + 0xf0) = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar7 + 0xe8) = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(lVar7 + 0xe0) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(lVar7 + 0xd8) = *(undefined8 *)(param_1 + 0x40);
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(lVar7 + 0xd0) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(lVar7 + 200) = uVar6;
      local_58 = lVar7;
      FUN_100978644(*(undefined8 *)(lVar9 + 0x268 + lVar10),lVar7);
      puVar12 = DAT_1018450c8;
      puVar2 = (undefined4 *)DAT_1018450c8[0x15];
      if (puVar2 == (undefined4 *)DAT_1018450c8[0x16]) {
        FUN_1008e56ae(DAT_1018450c8 + 0x14,(undefined4 *)(param_1 + 0x24));
        puVar12 = DAT_1018450c8;
      }
      else {
        *puVar2 = *(undefined4 *)(param_1 + 0x24);
        puVar12[0x15] = puVar2 + 1;
      }
      if ((long *)puVar12[0x18] == (long *)puVar12[0x19]) {
        FUN_10093247a(puVar12 + 0x17,&local_58);
        puVar12 = DAT_1018450c8;
      }
      else {
        *(long *)puVar12[0x18] = lVar7;
        puVar12[0x18] = puVar12[0x18] + 8;
      }
    }
    uVar6 = *puVar12;
    goto LAB_100a18f3e;
  case 5:
    lVar9 = *(long *)(DAT_1018450c8[5] + (ulong)(*(uint *)(param_1 + 0x28) >> 4) * 8);
    lVar10 = (ulong)(*(uint *)(param_1 + 0x28) & 0xf) * 0x94a0;
    uVar1 = *(uint *)(lVar9 + 0xa04 + lVar10);
    if ((-1 < (int)(uVar1 | uVar13)) &&
       ((*(ulong *)(DAT_1028261e8 + 0xcb8 + (long)(int)uVar13 * 0xd28) & 0xff000) != 0x10000)) {
      pvVar8 = (void *)FUN_100a1742a(param_1);
      local_38 = pvVar8;
      if (pvVar8 != (void *)0x0) {
        lVar7 = *(long *)(lVar9 + lVar10 + 0x8d8 + (long)(int)uVar1 * 8);
        if (lVar7 == 0) {
          local_48 = lVar9 + lVar10;
          local_40 = operator_new(0x1a8);
          FUN_1008dc55a(local_40);
          local_50 = (long *)(local_48 + 0x8d8 + (long)(int)uVar1 * 8);
          *local_50 = (long)local_40;
          pvVar8 = operator_new(0x3d0);
          FUN_1008d6e5c(pvVar8);
          plVar3 = local_50;
          *(undefined8 *)((long)pvVar8 + 0x150) =
               *(undefined8 *)(**(long **)((long)local_38 + 0x48) + 0x150);
          FUN_1008d7332(*local_50,0,pvVar8);
          pvVar8 = local_38;
          local_5c = 0xc;
          FUN_100932426(*(undefined8 *)(*(long *)(lVar9 + 0xa38 + lVar10) + 0x338),&local_5c,*plVar3
                       );
          FUN_100a75ce0(local_48);
          lVar7 = *plVar3;
          if (lVar7 != 0) goto LAB_100a19432;
        }
        else {
LAB_100a19432:
          if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x2048) * 0xd28) == '\b') {
            FUN_1008dcd7a(0x3f5eb852,**(undefined8 **)((long)pvVar8 + 0x48));
          }
          FUN_10092c536(**(undefined8 **)(lVar7 + 0x48),**(undefined8 **)((long)pvVar8 + 0x48),
                        param_1 + 0x30,0xffffffff,0xffffffff,0);
        }
        FUN_10090b22e(pvVar8);
        operator_delete(pvVar8);
      }
    }
  case 1:
switchD_100a1906d_caseD_1:
LAB_100a18f3b:
    uVar6 = *DAT_1018450c8;
LAB_100a18f3e:
    FUN_100a479f6(uVar6,*(undefined4 *)(*(long *)(param_1 + 0x2020) + 0x10));
    *(undefined8 *)(param_1 + 0x2020) = 0;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    if (DAT_101464ca8 == 1) {
      FUN_100a12c7e(DAT_1018450c8 + 0xc,*(undefined4 *)(param_1 + 0xc));
    }
    else if (*(int *)(param_1 + 0x206c) < 1) {
      *(undefined4 *)(param_1 + 0x206c) = 1;
    }
  }
  return;
}

