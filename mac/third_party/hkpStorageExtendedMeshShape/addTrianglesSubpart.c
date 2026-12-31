// hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  macOS 0x1008acdd0

void FUN_1008acdd0(long param_1,ushort *param_2)

{
  long *plVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  ushort uVar7;
  int iVar8;
  ushort *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined2 *puVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  puVar9 = (ushort *)FUN_1008cb850();
  *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(param_2 + 8);
  uVar6 = *(undefined8 *)param_2;
  *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)puVar9 = uVar6;
  *(undefined4 *)(puVar9 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined8 *)(puVar9 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(puVar9 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar9 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(puVar9 + 0x10) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(puVar9 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar9 + 0x2c) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(puVar9 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar9 + 0x34) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(puVar9 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(puVar9 + 0x3c) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(puVar9 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(puVar9 + 0x44) = uVar6;
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  puVar11 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                      (*(long **)((long)pvVar10 + 0x58),0x90);
  *(undefined4 *)(puVar11 + 1) = 0xffff0001;
  *puVar11 = PTR_vtable_100c10610 + 0x10;
  puVar11[2] = 0;
  *(undefined4 *)(puVar11 + 3) = 0;
  *(undefined4 *)((long)puVar11 + 0x1c) = 0x80000000;
  puVar11[4] = 0;
  *(undefined4 *)(puVar11 + 5) = 0;
  *(undefined4 *)((long)puVar11 + 0x2c) = 0x80000000;
  puVar11[6] = 0;
  *(undefined4 *)(puVar11 + 7) = 0;
  *(undefined4 *)((long)puVar11 + 0x3c) = 0x80000000;
  puVar11[8] = 0;
  *(undefined4 *)(puVar11 + 9) = 0;
  *(undefined4 *)((long)puVar11 + 0x4c) = 0x80000000;
  puVar11[10] = 0;
  *(undefined4 *)(puVar11 + 0xb) = 0;
  *(undefined4 *)((long)puVar11 + 0x5c) = 0x80000000;
  puVar11[0xc] = 0;
  *(undefined4 *)(puVar11 + 0xd) = 0;
  *(undefined4 *)((long)puVar11 + 0x6c) = 0x80000000;
  puVar11[0xe] = 0;
  *(undefined4 *)(puVar11 + 0xf) = 0;
  *(undefined4 *)((long)puVar11 + 0x7c) = 0x80000000;
  puVar11[0x10] = 0;
  puVar11[0x11] = 0x8000000000000000;
  uVar25 = *(uint *)(param_1 + 0x140);
  if (uVar25 == (*(uint *)(param_1 + 0x144) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x138,8);
    uVar25 = *(uint *)(param_1 + 0x140);
  }
  *(undefined8 **)(*(long *)(param_1 + 0x138) + (long)(int)uVar25 * 8) = puVar11;
  iVar21 = *(int *)(param_1 + 0x140);
  *(int *)(param_1 + 0x140) = iVar21 + 1;
  lVar23 = *(long *)(*(long *)(param_1 + 0x138) + (long)iVar21 * 8);
  plVar1 = (long *)(lVar23 + 0x10);
  iVar21 = *(int *)(param_2 + 0x18);
  iVar22 = *(int *)(lVar23 + 0x18);
  iVar8 = iVar22 + iVar21;
  uVar25 = *(uint *)(lVar23 + 0x1c) & 0x3fffffff;
  iVar16 = iVar22;
  if ((int)uVar25 < iVar8) {
    iVar16 = uVar25 * 2;
    if (iVar16 < iVar8) {
      iVar16 = iVar8;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar16,0x10);
    iVar16 = *(int *)(lVar23 + 0x18);
  }
  *(int *)(lVar23 + 0x18) = iVar16 + iVar21;
  if (0 < *(int *)(param_2 + 0x18)) {
    puVar17 = *(undefined4 **)(param_2 + 0x14);
    puVar12 = (undefined4 *)((long)iVar22 * 0x10 + *plVar1);
    iVar21 = 0;
    do {
      uVar3 = puVar17[1];
      uVar4 = puVar17[2];
      *puVar12 = *puVar17;
      puVar12[1] = uVar3;
      puVar12[2] = uVar4;
      puVar12[3] = 0;
      puVar17 = (undefined4 *)((long)puVar17 + (ulong)param_2[0x20]);
      iVar21 = iVar21 + 1;
      puVar12 = puVar12 + 4;
    } while (iVar21 < *(int *)(param_2 + 0x18));
  }
  puVar2 = param_2 + 0x10;
  *(long *)(puVar9 + 0x14) = *plVar1;
  puVar9[0x20] = 0x10;
  *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  if ((char)param_2[0x25] == '\x01') {
    uVar7 = param_2[0x24];
    uVar14 = 4;
    if ((short)uVar7 < 3) {
      uVar14 = uVar7;
    }
    puVar9[0x24] = uVar14;
    iVar21 = *(int *)(param_2 + 0x10);
    if (uVar7 == 2) {
      iVar21 = iVar21 * 2 + 1;
    }
    else if (uVar7 == 1) {
      iVar21 = iVar21 + 2;
    }
    else {
      iVar21 = iVar21 << 2;
    }
    iVar22 = *(int *)(lVar23 + 0x28);
    lVar24 = (long)iVar22;
    iVar16 = iVar22 + iVar21;
    uVar25 = *(uint *)(lVar23 + 0x2c) & 0x3fffffff;
    if ((int)uVar25 < iVar16) {
      iVar22 = uVar25 * 2;
      if (iVar22 < iVar16) {
        iVar22 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,lVar23 + 0x20,iVar22,1);
      iVar22 = *(int *)(lVar23 + 0x28);
    }
    *(int *)(lVar23 + 0x28) = iVar22 + iVar21;
    puVar17 = (undefined4 *)(lVar24 + *(long *)(lVar23 + 0x20));
    iVar22 = 0;
    FUN_10080c4d0(puVar17,0,iVar21);
    if (0 < *(int *)puVar2) {
      puVar13 = *(undefined1 **)(param_2 + 0x1c);
      puVar12 = puVar17;
      do {
        *(undefined1 *)puVar12 = *puVar13;
        *(undefined1 *)((long)puVar12 + 1) = puVar13[1];
        *(undefined1 *)((long)puVar12 + 2) = puVar13[2];
        puVar12 = (undefined4 *)((long)puVar12 + (ulong)puVar9[0x24]);
        puVar13 = puVar13 + param_2[0x24];
        iVar22 = iVar22 + 1;
      } while (iVar22 < *(int *)(param_2 + 0x10));
    }
  }
  else {
    uVar7 = param_2[0x24];
    if ((char)param_2[0x25] == '\x02') {
      uVar14 = uVar7 >> 1;
      uVar15 = 8;
      if (uVar7 < 6) {
        uVar15 = uVar14 * 2;
      }
      puVar9[0x24] = uVar15;
      iVar21 = *(int *)puVar2;
      if (uVar14 == 2) {
        iVar21 = iVar21 * 2 + 1;
      }
      else if (uVar14 == 1) {
        iVar21 = iVar21 + 2;
      }
      else {
        iVar21 = iVar21 << 2;
      }
      iVar22 = *(int *)(lVar23 + 0x38);
      lVar24 = (long)iVar22;
      iVar16 = iVar22 + iVar21;
      uVar25 = *(uint *)(lVar23 + 0x3c) & 0x3fffffff;
      if ((int)uVar25 < iVar16) {
        iVar22 = uVar25 * 2;
        if (iVar22 < iVar16) {
          iVar22 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar23 + 0x30,iVar22,2);
        iVar22 = *(int *)(lVar23 + 0x38);
      }
      *(int *)(lVar23 + 0x38) = iVar22 + iVar21;
      puVar17 = (undefined4 *)(*(long *)(lVar23 + 0x30) + lVar24 * 2);
      iVar22 = 0;
      FUN_10080c4d0(puVar17,0,iVar21 * 2);
      if (0 < *(int *)puVar2) {
        puVar20 = *(undefined2 **)(param_2 + 0x1c);
        puVar12 = puVar17;
        do {
          *(undefined2 *)puVar12 = *puVar20;
          *(undefined2 *)((long)puVar12 + 2) = puVar20[1];
          *(undefined2 *)(puVar12 + 1) = puVar20[2];
          puVar12 = (undefined4 *)((long)puVar12 + (ulong)puVar9[0x24]);
          puVar20 = (undefined2 *)((long)puVar20 + (ulong)param_2[0x24]);
          iVar22 = iVar22 + 1;
        } while (iVar22 < *(int *)(param_2 + 0x10));
      }
    }
    else {
      uVar14 = uVar7 >> 2;
      uVar15 = 0x10;
      if (uVar7 < 0xc) {
        uVar15 = uVar14 * 4;
      }
      puVar9[0x24] = uVar15;
      iVar21 = *(int *)puVar2;
      if (uVar14 == 2) {
        iVar21 = iVar21 * 2 + 1;
      }
      else if (uVar14 == 1) {
        iVar21 = iVar21 + 2;
      }
      else {
        iVar21 = iVar21 << 2;
      }
      iVar22 = *(int *)(lVar23 + 0x48);
      lVar24 = (long)iVar22;
      iVar16 = iVar22 + iVar21;
      uVar25 = *(uint *)(lVar23 + 0x4c) & 0x3fffffff;
      if ((int)uVar25 < iVar16) {
        iVar22 = uVar25 * 2;
        if (iVar22 < iVar16) {
          iVar22 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar23 + 0x40,iVar22,4);
        iVar22 = *(int *)(lVar23 + 0x48);
      }
      *(int *)(lVar23 + 0x48) = iVar22 + iVar21;
      puVar17 = (undefined4 *)(*(long *)(lVar23 + 0x40) + lVar24 * 4);
      iVar22 = 0;
      FUN_10080c4d0(puVar17,0,iVar21 << 2);
      if (0 < *(int *)puVar2) {
        puVar12 = *(undefined4 **)(param_2 + 0x1c);
        puVar18 = puVar17;
        do {
          *puVar18 = *puVar12;
          puVar18[1] = puVar12[1];
          puVar18[2] = puVar12[2];
          puVar18 = (undefined4 *)((long)puVar18 + (ulong)puVar9[0x24]);
          puVar12 = (undefined4 *)((long)puVar12 + (ulong)param_2[0x24]);
          iVar22 = iVar22 + 1;
        } while (iVar22 < *(int *)(param_2 + 0x10));
      }
    }
  }
  *(char *)(puVar9 + 0x25) = (char)param_2[0x25];
  *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)((long)puVar9 + 0x4b) = *(undefined1 *)((long)param_2 + 0x4b);
  *(undefined4 **)(puVar9 + 0x1c) = puVar17;
  *puVar9 = *param_2 & 6 | *puVar9 & 0xfff9;
  puVar20 = *(undefined2 **)(param_2 + 4);
  if (puVar20 == (undefined2 *)0x0) {
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = 0;
    puVar9[7] = 0;
    puVar9[3] = 0;
  }
  else {
    if ((*param_2 & 6) == 2) {
      if (param_2[3] == 0) {
        uVar25 = *(uint *)(lVar23 + 0x58);
        if (uVar25 == (*(uint *)(lVar23 + 0x5c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar23 + 0x50,1);
          uVar25 = *(uint *)(lVar23 + 0x58);
        }
        *(undefined1 *)(*(long *)(lVar23 + 0x50) + (long)(int)uVar25) = *(undefined1 *)puVar20;
        iVar21 = *(int *)(lVar23 + 0x58);
        *(int *)(lVar23 + 0x58) = iVar21 + 1;
        *(long *)(puVar9 + 4) = (long)iVar21 + *(long *)(lVar23 + 0x50);
      }
      else {
        iVar21 = *(int *)puVar2;
        iVar22 = *(int *)(lVar23 + 0x58);
        lVar24 = (long)iVar22;
        iVar16 = iVar22 + iVar21;
        uVar25 = *(uint *)(lVar23 + 0x5c) & 0x3fffffff;
        if ((int)uVar25 < iVar16) {
          iVar22 = uVar25 * 2;
          if (iVar22 < iVar16) {
            iVar22 = iVar16;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar23 + 0x50,iVar22);
          iVar22 = *(int *)(lVar23 + 0x58);
        }
        *(int *)(lVar23 + 0x58) = iVar22 + iVar21;
        lVar24 = lVar24 + *(long *)(lVar23 + 0x50);
        *(long *)(puVar9 + 4) = lVar24;
        if (0 < *(int *)puVar2) {
          puVar13 = *(undefined1 **)(param_2 + 4);
          lVar19 = 0;
          do {
            *(undefined1 *)(lVar24 + lVar19) = *puVar13;
            puVar13 = puVar13 + param_2[3];
            lVar19 = lVar19 + 1;
          } while ((int)lVar19 < *(int *)(param_2 + 0x10));
        }
      }
    }
    else if (param_2[3] == 0) {
      uVar25 = *(uint *)(lVar23 + 0x88);
      if (uVar25 == (*(uint *)(lVar23 + 0x8c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar23 + 0x80,2);
        uVar25 = *(uint *)(lVar23 + 0x88);
      }
      *(undefined2 *)(*(long *)(lVar23 + 0x80) + (long)(int)uVar25 * 2) = *puVar20;
      iVar21 = *(int *)(lVar23 + 0x88);
      *(int *)(lVar23 + 0x88) = iVar21 + 1;
      *(long *)(puVar9 + 4) = (long)iVar21 * 2 + *(long *)(lVar23 + 0x80);
    }
    else {
      iVar21 = *(int *)puVar2;
      iVar22 = *(int *)(lVar23 + 0x88);
      lVar24 = (long)iVar22;
      iVar16 = iVar22 + iVar21;
      uVar25 = *(uint *)(lVar23 + 0x8c) & 0x3fffffff;
      if ((int)uVar25 < iVar16) {
        iVar22 = uVar25 * 2;
        if (iVar22 < iVar16) {
          iVar22 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar23 + 0x80,iVar22,2);
        iVar22 = *(int *)(lVar23 + 0x88);
      }
      *(int *)(lVar23 + 0x88) = iVar22 + iVar21;
      lVar24 = *(long *)(lVar23 + 0x80) + lVar24 * 2;
      *(long *)(puVar9 + 4) = lVar24;
      if (0 < *(int *)puVar2) {
        puVar20 = *(undefined2 **)(param_2 + 4);
        lVar19 = 0;
        do {
          *(undefined2 *)(lVar24 + lVar19 * 2) = *puVar20;
          puVar20 = (undefined2 *)((long)puVar20 + (ulong)param_2[3]);
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 < *(int *)(param_2 + 0x10));
      }
    }
    uVar7 = param_2[3];
    puVar9[3] = uVar7;
    if (uVar7 != 0) {
      uVar7 = *puVar9 >> 1 & 3;
      if (uVar7 == 2) {
        puVar9[3] = 2;
      }
      else if (uVar7 == 1) {
        puVar9[3] = 1;
      }
    }
  }
  if (*(long *)(puVar9 + 4) != 0) {
    if (*(undefined **)(param_1 + 0xe0) == PTR_DAT_100c107d0) {
      plVar1 = (long *)(lVar23 + 0x70);
      uVar7 = *param_2;
      uVar14 = uVar7 >> 3;
      iVar21 = *(int *)(lVar23 + 0x78);
      iVar16 = (uint)uVar14 + iVar21;
      uVar25 = *(uint *)(lVar23 + 0x7c) & 0x3fffffff;
      iVar22 = iVar21;
      if ((int)uVar25 < iVar16) {
        iVar22 = uVar25 * 2;
        if (iVar22 < iVar16) {
          iVar22 = iVar16;
        }
        FUN_1007fb270(&DAT_103b87f60,plVar1,iVar22,0x10);
        iVar22 = *(int *)(lVar23 + 0x78);
      }
      lVar24 = *plVar1;
      if (uVar14 != 0) {
        uVar25 = (uint)(uVar7 >> 3);
        lVar24 = lVar24 + 8 + (long)iVar22 * 0x10;
        do {
          FUN_100816bb0(lVar24,"Default");
          *(undefined4 *)(lVar24 + -8) = 0;
          lVar24 = lVar24 + 0x10;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
        iVar22 = *(int *)(lVar23 + 0x78);
        lVar24 = *(long *)(lVar23 + 0x70);
      }
      *(uint *)(lVar23 + 0x78) = iVar22 + (uint)uVar14;
      if (7 < *param_2) {
        puVar17 = *(undefined4 **)(param_2 + 8);
        lVar23 = lVar24 + 8 + (long)iVar21 * 0x10;
        iVar21 = 0;
        do {
          FUN_100816bb0(lVar23,"Default");
          *(undefined4 *)(lVar23 + -8) = 0;
          *(undefined4 *)(lVar23 + -8) = *puVar17;
          FUN_100816c80(lVar23,puVar17 + 2);
          puVar17 = (undefined4 *)((long)puVar17 + (long)(short)param_2[2]);
          lVar23 = lVar23 + 0x10;
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)(uint)(*param_2 >> 3));
        lVar24 = *plVar1;
      }
    }
    else {
      uVar7 = *param_2;
      iVar22 = *(int *)(lVar23 + 0x68);
      iVar21 = (uint)(uVar7 >> 3) + iVar22;
      uVar25 = *(uint *)(lVar23 + 0x6c) & 0x3fffffff;
      iVar16 = iVar22;
      if ((int)uVar25 < iVar21) {
        iVar16 = uVar25 * 2;
        if (iVar16 < iVar21) {
          iVar16 = iVar21;
        }
        FUN_1007fb270(&DAT_103b87f60,(long *)(lVar23 + 0x60),iVar16,0x10);
        iVar16 = *(int *)(lVar23 + 0x68);
      }
      *(uint *)(lVar23 + 0x68) = iVar16 + (uint)(uVar7 >> 3);
      lVar24 = *(long *)(lVar23 + 0x60);
      if (7 < *param_2) {
        puVar17 = *(undefined4 **)(param_2 + 8);
        puVar11 = (undefined8 *)(lVar24 + (long)iVar22 * 0x10);
        iVar21 = 0;
        do {
          puVar11[1] = 0;
          *puVar11 = 0;
          if (*(undefined **)(param_1 + 0xe0) == &DAT_103b8f350) {
            *(undefined4 *)puVar11 = *puVar17;
            *(undefined2 *)((long)puVar11 + 4) = *(undefined2 *)(puVar17 + 1);
            *(undefined2 *)((long)puVar11 + 6) = *(undefined2 *)((long)puVar17 + 6);
            puVar11[1] = *(undefined8 *)(puVar17 + 2);
          }
          else {
            *(undefined4 *)puVar11 = *puVar17;
            *(undefined2 *)((long)puVar11 + 6) = 0x3f80;
            *(undefined2 *)((long)puVar11 + 4) = 0;
            puVar11[1] = 0;
          }
          puVar17 = (undefined4 *)((long)puVar17 + (long)(short)param_2[2]);
          puVar11 = puVar11 + 2;
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)(uint)(*param_2 >> 3));
        lVar24 = *(long *)(lVar23 + 0x60);
      }
    }
    *(long *)(puVar9 + 8) = lVar24;
    if (param_2[2] == 0) {
      puVar9[2] = 0;
      *puVar9 = *puVar9 & 7 | 8;
    }
    else {
      puVar9[2] = 0x10;
      *puVar9 = *puVar9 & 7 | *param_2 & 0xfff8;
    }
  }
  fVar26 = *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0xc0);
  fVar27 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0xc4);
  fVar28 = *(float *)(param_1 + 0xd8) - *(float *)(param_1 + 200);
  fVar30 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0xcc);
  fVar31 = *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xc0);
  fVar32 = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xc4);
  fVar33 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 200);
  fVar29 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xcc);
  FUN_1008caf60(puVar9,&local_58);
  fVar5 = *(float *)(param_1 + 300);
  local_58 = local_58 - fVar5;
  local_54 = local_54 - fVar5;
  local_50 = local_50 - fVar5;
  local_4c = local_4c - fVar5;
  local_48 = local_48 + fVar5;
  local_44 = local_44 + fVar5;
  local_40 = local_40 + fVar5;
  local_3c = fVar5 + local_3c;
  if (local_58 <= fVar26) {
    fVar26 = local_58;
  }
  if (local_54 <= fVar27) {
    fVar27 = local_54;
  }
  if (local_50 <= fVar28) {
    fVar28 = local_50;
  }
  if (local_4c <= fVar30) {
    fVar30 = local_4c;
  }
  if (fVar31 <= local_48) {
    fVar31 = local_48;
  }
  if (fVar32 <= local_44) {
    fVar32 = local_44;
  }
  if (fVar33 <= local_40) {
    fVar33 = local_40;
  }
  if (fVar29 <= local_3c) {
    fVar29 = local_3c;
  }
  *(float *)(param_1 + 0xd0) = (fVar26 + fVar31) * 0.5;
  *(float *)(param_1 + 0xd4) = (fVar27 + fVar32) * 0.5;
  *(float *)(param_1 + 0xd8) = (fVar28 + fVar33) * 0.5;
  *(float *)(param_1 + 0xdc) = (fVar30 + fVar29) * 0.5;
  *(float *)(param_1 + 0xc0) = (fVar31 - fVar26) * 0.5;
  *(float *)(param_1 + 0xc4) = (fVar32 - fVar27) * 0.5;
  *(float *)(param_1 + 200) = (fVar33 - fVar28) * 0.5;
  *(float *)(param_1 + 0xcc) = (fVar29 - fVar30) * 0.5;
  iVar21 = FUN_1008ca460(param_1,puVar9,*(int *)(param_1 + 0xf8) + -1);
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + iVar21;
  return;
}

