// FUN_1008b4270  macOS 0x1008b4270

void FUN_1008b4270(long param_1,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  
  uVar16 = *(uint *)(param_1 + 0x50);
  if (uVar16 == (*(uint *)(param_1 + 0x54) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x48,0x50);
    uVar16 = *(uint *)(param_1 + 0x50);
  }
  lVar3 = *(long *)(param_1 + 0x48);
  lVar4 = (long)(int)uVar16 * 0x50;
  *(undefined1 *)(lVar3 + 0x19 + lVar4) = 1;
  *(undefined4 *)(lVar3 + 0x30 + lVar4) = 0;
  *(undefined4 *)(lVar3 + 0x40 + lVar4) = 0;
  *(undefined4 *)(lVar3 + 0x44 + lVar4) = 1;
  *(undefined8 *)(lVar3 + 0x38 + lVar4) = 0;
  *(undefined8 *)(lVar3 + 0x28 + lVar4) = 0;
  *(undefined4 *)(lVar3 + 0x48 + lVar4) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x20 + lVar4) = 0;
  iVar13 = *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x50) = iVar13 + 1;
  lVar3 = *(long *)(param_1 + 0x48);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                     (*(long **)((long)pvVar5 + 0x58),0x70);
  *(undefined4 *)(puVar6 + 1) = 0xffff0001;
  *puVar6 = PTR_vtable_100c105d8 + 0x10;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)((long)puVar6 + 0x1c) = 0x80000000;
  puVar6[4] = 0;
  *(undefined4 *)(puVar6 + 5) = 0;
  *(undefined4 *)((long)puVar6 + 0x2c) = 0x80000000;
  puVar6[6] = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *(undefined4 *)((long)puVar6 + 0x3c) = 0x80000000;
  puVar6[8] = 0;
  *(undefined4 *)(puVar6 + 9) = 0;
  *(undefined4 *)((long)puVar6 + 0x4c) = 0x80000000;
  puVar6[10] = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *(undefined4 *)((long)puVar6 + 0x5c) = 0x80000000;
  puVar6[0xc] = 0;
  puVar6[0xd] = 0x8000000000000000;
  uVar16 = *(uint *)(param_1 + 0x88);
  if (uVar16 == (*(uint *)(param_1 + 0x8c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x80,8);
    uVar16 = *(uint *)(param_1 + 0x88);
  }
  *(undefined8 **)(*(long *)(param_1 + 0x80) + (long)(int)uVar16 * 8) = puVar6;
  iVar17 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x88) = iVar17 + 1;
  lVar4 = *(long *)(*(long *)(param_1 + 0x80) + (long)iVar17 * 8);
  plVar1 = (long *)(lVar4 + 0x10);
  iVar21 = *(int *)((long)param_2 + 0xc) * 3;
  iVar12 = *(int *)(lVar4 + 0x18);
  iVar17 = iVar12 + iVar21;
  uVar16 = *(uint *)(lVar4 + 0x1c) & 0x3fffffff;
  iVar11 = iVar12;
  if ((int)uVar16 < iVar17) {
    iVar11 = uVar16 * 2;
    if (iVar11 < iVar17) {
      iVar11 = iVar17;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar11,4);
    iVar11 = *(int *)(lVar4 + 0x18);
  }
  *(int *)(lVar4 + 0x18) = iVar11 + iVar21;
  if (0 < *(int *)((long)param_2 + 0xc)) {
    puVar14 = (undefined4 *)*param_2;
    puVar7 = (undefined4 *)((long)iVar12 * 4 + *plVar1);
    iVar17 = 0;
    do {
      *puVar7 = *puVar14;
      puVar7[1] = puVar14[1];
      puVar7[2] = puVar14[2];
      puVar14 = (undefined4 *)((long)puVar14 + (long)*(int *)(param_2 + 1));
      iVar17 = iVar17 + 1;
      puVar7 = puVar7 + 3;
    } while (iVar17 < *(int *)((long)param_2 + 0xc));
  }
  lVar22 = (long)iVar13 * 0x50;
  *(long *)(lVar3 + lVar22) = *plVar1;
  *(undefined4 *)(lVar3 + 8 + lVar22) = 0xc;
  *(undefined4 *)(lVar3 + 0xc + lVar22) = *(undefined4 *)((long)param_2 + 0xc);
  if (*(char *)(param_2 + 3) == '\x01') {
    iVar13 = (int)((ulong)(long)*(int *)((long)param_2 + 0x1c) >> 1);
    iVar17 = 6;
    if (iVar13 < 3) {
      iVar17 = iVar13 * 2;
    }
    *(int *)(lVar3 + 0x1c + lVar22) = iVar17;
    iVar17 = *(int *)((long)param_2 + 0x24);
    if (iVar13 == 2) {
      iVar17 = iVar17 * 2 + 1;
    }
    else if (iVar13 == 1) {
      iVar17 = iVar17 + 2;
    }
    else {
      iVar17 = iVar17 * 3;
    }
    iVar13 = *(int *)(lVar4 + 0x28);
    lVar20 = (long)iVar13;
    iVar12 = iVar13 + iVar17;
    uVar16 = *(uint *)(lVar4 + 0x2c) & 0x3fffffff;
    if ((int)uVar16 < iVar12) {
      iVar13 = uVar16 * 2;
      if (iVar13 < iVar12) {
        iVar13 = iVar12;
      }
      FUN_1007fb270(&DAT_103b87f60,lVar4 + 0x20,iVar13);
      iVar13 = *(int *)(lVar4 + 0x28);
    }
    *(int *)(lVar4 + 0x28) = iVar13 + iVar17;
    puVar14 = (undefined4 *)(lVar20 * 2 + *(long *)(lVar4 + 0x20));
    if (0 < *(int *)((long)param_2 + 0x24)) {
      puVar9 = (undefined2 *)param_2[2];
      iVar13 = 0;
      puVar7 = puVar14;
      do {
        *(undefined2 *)puVar7 = *puVar9;
        *(undefined2 *)((long)puVar7 + 2) = puVar9[1];
        *(undefined2 *)(puVar7 + 1) = puVar9[2];
        puVar7 = (undefined4 *)((long)puVar7 + (long)*(int *)(lVar3 + 0x1c + lVar22));
        puVar9 = (undefined2 *)((long)puVar9 + (long)*(int *)((long)param_2 + 0x1c));
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)((long)param_2 + 0x24));
    }
  }
  else {
    uVar8 = (ulong)(long)*(int *)((long)param_2 + 0x1c) >> 2;
    iVar13 = (int)uVar8;
    uVar18 = 0xc;
    if (iVar13 < 3) {
      uVar18 = (int)(uVar8 << 2);
    }
    *(undefined4 *)(lVar3 + 0x1c + lVar22) = uVar18;
    iVar17 = *(int *)((long)param_2 + 0x24);
    if (iVar13 == 2) {
      iVar17 = iVar17 * 2 + 1;
    }
    else if (iVar13 == 1) {
      iVar17 = iVar17 + 2;
    }
    else {
      iVar17 = iVar17 * 3;
    }
    iVar13 = *(int *)(lVar4 + 0x38);
    lVar20 = (long)iVar13;
    iVar12 = iVar13 + iVar17;
    uVar16 = *(uint *)(lVar4 + 0x3c) & 0x3fffffff;
    if ((int)uVar16 < iVar12) {
      iVar13 = uVar16 * 2;
      if (iVar13 < iVar12) {
        iVar13 = iVar12;
      }
      FUN_1007fb270(&DAT_103b87f60,lVar4 + 0x30,iVar13);
      iVar13 = *(int *)(lVar4 + 0x38);
    }
    *(int *)(lVar4 + 0x38) = iVar13 + iVar17;
    puVar14 = (undefined4 *)(lVar20 * 4 + *(long *)(lVar4 + 0x30));
    if (0 < *(int *)((long)param_2 + 0x24)) {
      puVar7 = (undefined4 *)param_2[2];
      iVar13 = 0;
      puVar19 = puVar14;
      do {
        *puVar19 = *puVar7;
        puVar19[1] = puVar7[1];
        puVar19[2] = puVar7[2];
        puVar19 = (undefined4 *)((long)puVar19 + (long)*(int *)(lVar3 + 0x1c + lVar22));
        puVar7 = (undefined4 *)((long)puVar7 + (long)*(int *)((long)param_2 + 0x1c));
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)((long)param_2 + 0x24));
    }
  }
  *(undefined1 *)(lVar3 + 0x18 + lVar22) = *(undefined1 *)(param_2 + 3);
  *(undefined4 *)(lVar3 + 0x24 + lVar22) = *(undefined4 *)((long)param_2 + 0x24);
  *(undefined4 *)(lVar3 + 0x20 + lVar22) = *(undefined4 *)(param_2 + 4);
  *(undefined4 **)(lVar3 + 0x10 + lVar22) = puVar14;
  *(undefined1 *)(lVar3 + 0x19 + lVar22) = *(undefined1 *)((long)param_2 + 0x19);
  puVar9 = (undefined2 *)param_2[5];
  if (puVar9 == (undefined2 *)0x0) {
    *(undefined8 *)(lVar3 + 0x28 + lVar22) = 0;
    *(undefined4 *)(lVar3 + 0x30 + lVar22) = 0;
  }
  else {
    if (*(char *)((long)param_2 + 0x19) == '\x01') {
      if (*(int *)(param_2 + 6) == 0) {
        uVar16 = *(uint *)(lVar4 + 0x48);
        if (uVar16 == (*(uint *)(lVar4 + 0x4c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar4 + 0x40,1);
          uVar16 = *(uint *)(lVar4 + 0x48);
        }
        *(undefined1 *)(*(long *)(lVar4 + 0x40) + (long)(int)uVar16) = *(undefined1 *)puVar9;
        iVar13 = *(int *)(lVar4 + 0x48);
        *(int *)(lVar4 + 0x48) = iVar13 + 1;
        *(long *)(lVar3 + 0x28 + lVar22) = (long)iVar13 + *(long *)(lVar4 + 0x40);
      }
      else {
        iVar13 = *(int *)((long)param_2 + 0x24);
        iVar17 = *(int *)(lVar4 + 0x48);
        lVar20 = (long)iVar17;
        iVar12 = iVar17 + iVar13;
        uVar16 = *(uint *)(lVar4 + 0x4c) & 0x3fffffff;
        if ((int)uVar16 < iVar12) {
          iVar17 = uVar16 * 2;
          if (iVar17 < iVar12) {
            iVar17 = iVar12;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar4 + 0x40,iVar17);
          iVar17 = *(int *)(lVar4 + 0x48);
        }
        *(int *)(lVar4 + 0x48) = iVar17 + iVar13;
        lVar20 = lVar20 + *(long *)(lVar4 + 0x40);
        *(long *)(lVar3 + 0x28 + lVar22) = lVar20;
        if (0 < *(int *)((long)param_2 + 0x24)) {
          puVar10 = (undefined1 *)param_2[5];
          lVar15 = 0;
          do {
            *(undefined1 *)(lVar20 + lVar15) = *puVar10;
            puVar10 = puVar10 + *(int *)(param_2 + 6);
            lVar15 = lVar15 + 1;
          } while ((int)lVar15 < *(int *)((long)param_2 + 0x24));
        }
      }
    }
    else if (*(int *)(param_2 + 6) == 0) {
      uVar16 = *(uint *)(lVar4 + 0x68);
      if (uVar16 == (*(uint *)(lVar4 + 0x6c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar4 + 0x60,2);
        uVar16 = *(uint *)(lVar4 + 0x68);
      }
      *(undefined2 *)(*(long *)(lVar4 + 0x60) + (long)(int)uVar16 * 2) = *puVar9;
      iVar13 = *(int *)(lVar4 + 0x68);
      *(int *)(lVar4 + 0x68) = iVar13 + 1;
      *(long *)(lVar3 + 0x28 + lVar22) = (long)iVar13 * 2 + *(long *)(lVar4 + 0x60);
    }
    else {
      iVar13 = *(int *)((long)param_2 + 0x24);
      iVar17 = *(int *)(lVar4 + 0x68);
      lVar20 = (long)iVar17;
      iVar12 = iVar17 + iVar13;
      uVar16 = *(uint *)(lVar4 + 0x6c) & 0x3fffffff;
      if ((int)uVar16 < iVar12) {
        iVar17 = uVar16 * 2;
        if (iVar17 < iVar12) {
          iVar17 = iVar12;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar4 + 0x60,iVar17,2);
        iVar17 = *(int *)(lVar4 + 0x68);
      }
      *(int *)(lVar4 + 0x68) = iVar17 + iVar13;
      lVar20 = *(long *)(lVar4 + 0x60) + lVar20 * 2;
      *(long *)(lVar3 + 0x28 + lVar22) = lVar20;
      if (0 < *(int *)((long)param_2 + 0x24)) {
        puVar9 = (undefined2 *)param_2[5];
        lVar15 = 0;
        do {
          *(undefined2 *)(lVar20 + lVar15 * 2) = *puVar9;
          puVar9 = (undefined2 *)((long)puVar9 + (long)*(int *)(param_2 + 6));
          lVar15 = lVar15 + 1;
        } while ((int)lVar15 < *(int *)((long)param_2 + 0x24));
      }
    }
    iVar13 = *(int *)(param_2 + 6);
    *(int *)(lVar3 + 0x30 + lVar22) = iVar13;
    if (iVar13 != 0) {
      puVar14 = (undefined4 *)(lVar3 + 0x30 + lVar22);
      cVar2 = *(char *)(lVar3 + 0x19 + lVar22);
      if (cVar2 == '\x02') {
        *puVar14 = 2;
      }
      else if (cVar2 == '\x01') {
        *puVar14 = 1;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28 + lVar22) == 0) {
    *(undefined4 *)(lVar3 + 0x44 + lVar22) = 1;
    *(undefined4 **)(lVar3 + 0x38 + lVar22) = &DAT_100b47010;
    *(undefined4 *)(lVar3 + 0x40 + lVar22) = 0;
    *(undefined4 **)(lVar3 + 0x28 + lVar22) = &DAT_100b47010;
  }
  else {
    puVar6 = (undefined8 *)(lVar4 + 0x50);
    if (*(int *)(param_2 + 8) == 0) {
      puVar14 = (undefined4 *)param_2[7];
      uVar16 = *(uint *)(lVar4 + 0x58);
      if (uVar16 == (*(uint *)(lVar4 + 0x5c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,puVar6,4);
        uVar16 = *(uint *)(lVar4 + 0x58);
      }
      *(undefined4 *)(*(long *)(lVar4 + 0x50) + (long)(int)uVar16 * 4) = *puVar14;
      *(int *)(lVar4 + 0x58) = *(int *)(lVar4 + 0x58) + 1;
      *(undefined8 *)(lVar3 + 0x40 + lVar22) = 0x100000000;
    }
    else {
      iVar17 = *(int *)((long)param_2 + 0x44);
      iVar12 = *(int *)(lVar4 + 0x58);
      iVar13 = iVar12 + iVar17;
      uVar16 = *(uint *)(lVar4 + 0x5c) & 0x3fffffff;
      iVar11 = iVar12;
      if ((int)uVar16 < iVar13) {
        iVar11 = uVar16 * 2;
        if (iVar11 < iVar13) {
          iVar11 = iVar13;
        }
        FUN_1007fb270(&DAT_103b87f60,puVar6,iVar11,4);
        iVar11 = *(int *)(lVar4 + 0x58);
      }
      *(int *)(lVar4 + 0x58) = iVar11 + iVar17;
      if (0 < *(int *)((long)param_2 + 0x44)) {
        lVar4 = *(long *)(lVar4 + 0x50);
        puVar14 = (undefined4 *)param_2[7];
        lVar20 = 0;
        do {
          *(undefined4 *)(lVar4 + (long)iVar12 * 4 + lVar20 * 4) = *puVar14;
          puVar14 = (undefined4 *)((long)puVar14 + (long)*(int *)(param_2 + 8));
          lVar20 = lVar20 + 1;
        } while ((int)lVar20 < *(int *)((long)param_2 + 0x44));
      }
      *(undefined4 *)(lVar3 + 0x40 + lVar22) = 8;
      *(undefined4 *)(lVar3 + 0x44 + lVar22) = *(undefined4 *)((long)param_2 + 0x44);
    }
    *(undefined8 *)(lVar3 + 0x38 + lVar22) = *puVar6;
  }
  *(undefined4 *)(lVar3 + 0x48 + lVar22) = *(undefined4 *)(param_2 + 9);
  return;
}

