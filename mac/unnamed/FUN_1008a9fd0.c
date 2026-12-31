// FUN_1008a9fd0  macOS 0x1008a9fd0

void FUN_1008a9fd0(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
                  long *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  uint *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  void *pvVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint *puVar19;
  uint *puVar20;
  uint *local_50;
  uint local_48;
  uint local_44;
  uint *local_40;
  uint local_38;
  
  puVar15 = (uint *)*param_1;
  iVar13 = *(int *)(param_1 + 1);
  puVar8 = (uint *)*param_2;
  uVar14 = *(uint *)(param_2 + 1);
  uVar16 = 0;
  local_50 = (uint *)0x0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = (uint *)0x0;
  local_38 = uVar14;
  if ((long)(int)uVar14 == 0) goto LAB_1008aa089;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar16 = uVar14 * 0x10 + 0x7f & 0xffffff80;
  if (*(int *)((long)pvVar6 + 0x10) < (int)uVar16) {
LAB_1008aa06c:
    local_40 = (uint *)FUN_1008137f0(pvVar6);
  }
  else {
    local_40 = *(uint **)((long)pvVar6 + 0x18);
    uVar9 = (long)(int)uVar16 + (long)local_40;
    if (*(ulong *)((long)pvVar6 + 0x20) < uVar9) goto LAB_1008aa06c;
    *(ulong *)((long)pvVar6 + 0x18) = uVar9;
  }
  uVar16 = *(uint *)(param_2 + 1);
LAB_1008aa089:
  local_44 = uVar14 | 0x80000000;
  local_50 = local_40;
  if ((int)(uVar14 & 0x3fffffff) < (int)uVar16) {
    uVar17 = (uVar14 & 0x3fffffff) * 2;
    if ((int)uVar17 < (int)uVar16) {
      uVar17 = uVar16;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_50,uVar17,0x10);
  }
  puVar20 = puVar15 + (long)iVar13 * 4;
  puVar1 = puVar8 + (int)uVar14;
  uVar2 = *param_8;
  local_48 = uVar16;
  puVar19 = local_50;
  if ((iVar13 == 0) || (uVar14 == 0)) {
joined_r0x0001008aa26e:
    for (; puVar15 != puVar20; puVar15 = puVar15 + 4) {
      plVar3 = *(long **)(puVar15 + 2);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x48))(plVar3,param_7);
      }
    }
  }
  else {
    do {
      while( true ) {
        uVar14 = *puVar8;
        if (uVar14 != *puVar15) break;
        uVar7 = *(undefined8 *)puVar15;
        *(undefined8 *)(puVar19 + 2) = *(undefined8 *)(puVar15 + 2);
        *(undefined8 *)puVar19 = uVar7;
        puVar15 = puVar15 + 4;
LAB_1008aa253:
        puVar8 = puVar8 + 1;
        puVar19 = puVar19 + 4;
        if ((puVar15 == puVar20) || (puVar8 == puVar1)) goto joined_r0x0001008aa26e;
      }
      if (uVar14 < *puVar15) {
        uVar7 = (**(code **)(*(long *)*param_8 + 0x30))((long *)*param_8,uVar14,param_8 + 6);
        param_8[1] = uVar7;
        *(uint *)(param_8 + 2) = uVar14;
        cVar5 = (**(code **)(*(long *)param_5[3] + 0x38))
                          ((long *)param_5[3],param_5,param_3,param_4,uVar2,*puVar8);
        if (cVar5 == '\0') {
          uVar7 = FUN_1008b6c30();
          *(undefined8 *)(puVar19 + 2) = uVar7;
        }
        else {
          lVar4 = *param_5;
          if ((int)param_5[5] == 0) {
            lVar18 = lVar4 + 0x2b0;
          }
          else {
            lVar18 = lVar4 + 0x779;
          }
          uVar7 = (**(code **)(lVar4 + 0xc48 +
                              (ulong)*(byte *)((ulong)*(byte *)(param_8[1] + 0xc) +
                                              (ulong)*(byte *)(*param_3 + 0xc) * 0x23 + lVar18) *
                              0x28))(param_3,param_8 + 1,param_5,param_6);
          *(undefined8 *)(puVar19 + 2) = uVar7;
        }
        *puVar19 = *puVar8;
        goto LAB_1008aa253;
      }
      plVar3 = *(long **)(puVar15 + 2);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x48))(plVar3,param_7);
      }
      puVar15 = puVar15 + 4;
    } while (puVar15 != puVar20);
  }
  if (puVar8 != puVar1) {
    puVar19 = puVar19 + 2;
    do {
      uVar14 = *puVar8;
      uVar7 = (**(code **)(*(long *)*param_8 + 0x30))((long *)*param_8,uVar14,param_8 + 6);
      param_8[1] = uVar7;
      *(uint *)(param_8 + 2) = uVar14;
      cVar5 = (**(code **)(*(long *)param_5[3] + 0x38))
                        ((long *)param_5[3],param_5,param_3,param_4,uVar2,*puVar8);
      if (cVar5 == '\0') {
        uVar7 = FUN_1008b6c30();
      }
      else {
        lVar4 = *param_5;
        if ((int)param_5[5] == 0) {
          lVar18 = lVar4 + 0x2b0;
        }
        else {
          lVar18 = lVar4 + 0x779;
        }
        uVar7 = (**(code **)(lVar4 + 0xc48 +
                            (ulong)*(byte *)((ulong)*(byte *)(param_8[1] + 0xc) +
                                            (ulong)*(byte *)(*param_3 + 0xc) * 0x23 + lVar18) * 0x28
                            ))(param_3,param_8 + 1,param_5,param_6);
      }
      *(undefined8 *)puVar19 = uVar7;
      puVar19[-2] = *puVar8;
      puVar8 = puVar8 + 1;
      puVar19 = puVar19 + 4;
    } while (puVar1 != puVar8);
  }
  uVar16 = local_48;
  uVar14 = *(uint *)(param_1 + 1);
  uVar17 = local_48;
  if ((int)uVar14 <= (int)local_48) {
    uVar17 = uVar14;
  }
  uVar11 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar11 < (int)local_48) {
    uVar11 = uVar11 * 2;
    if ((int)uVar11 < (int)local_48) {
      uVar11 = local_48;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,uVar11,0x10);
  }
  uVar11 = local_38;
  puVar15 = local_40;
  puVar10 = (undefined8 *)*param_1;
  if (0 < (int)uVar17) {
    uVar12 = ~uVar14;
    if ((int)~uVar14 <= (int)~uVar16) {
      uVar12 = ~uVar16;
    }
    uVar12 = ~uVar12;
    puVar8 = local_50;
    do {
      uVar2 = *(undefined8 *)puVar8;
      puVar10[1] = *(undefined8 *)(puVar8 + 2);
      *puVar10 = uVar2;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 2;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    puVar10 = (undefined8 *)*param_1;
  }
  if (0 < (int)(uVar16 - uVar17)) {
    uVar17 = ~uVar16;
    if ((int)~uVar16 <= (int)~uVar14) {
      uVar17 = ~uVar14;
    }
    iVar13 = uVar16 + 1 + uVar17;
    puVar8 = local_50 + (long)(int)~uVar17 * 4;
    puVar10 = puVar10 + (long)(int)~uVar17 * 2;
    do {
      uVar2 = *(undefined8 *)puVar8;
      puVar10[1] = *(undefined8 *)(puVar8 + 2);
      *puVar10 = uVar2;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 2;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  *(uint *)(param_1 + 1) = uVar16;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar14 = uVar11 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar14) ||
      ((long)(int)uVar14 + (long)puVar15 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(uint **)((long)pvVar6 + 0x28) == puVar15)) {
    FUN_100813ba0(pvVar6,puVar15,uVar14);
  }
  else {
    *(uint **)((long)pvVar6 + 0x18) = puVar15;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
  }
  return;
}

