// hkpStorageExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&)  macOS 0x1008adb20

int FUN_1008adb20(long param_1,ushort *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined1 *puVar18;
  ushort uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  puVar7 = (ushort *)FUN_1008cbc50();
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  puVar9 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                     (*(long **)((long)pvVar8 + 0x58),0x40);
  *(undefined4 *)(puVar9 + 1) = 0xffff0001;
  *puVar9 = PTR_vtable_100c10618 + 0x10;
  puVar9[2] = 0;
  *(undefined4 *)(puVar9 + 3) = 0;
  *(undefined4 *)((long)puVar9 + 0x1c) = 0x80000000;
  puVar9[4] = 0;
  *(undefined4 *)(puVar9 + 5) = 0;
  *(undefined4 *)((long)puVar9 + 0x2c) = 0x80000000;
  puVar9[6] = 0;
  puVar9[7] = 0x8000000000000000;
  uVar15 = *(uint *)(param_1 + 0x150);
  if (uVar15 == (*(uint *)(param_1 + 0x154) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x148,8);
    uVar15 = *(uint *)(param_1 + 0x150);
  }
  *(undefined8 **)(*(long *)(param_1 + 0x148) + (long)(int)uVar15 * 8) = puVar9;
  iVar16 = *(int *)(param_1 + 0x150);
  *(int *)(param_1 + 0x150) = iVar16 + 1;
  lVar1 = *(long *)(*(long *)(param_1 + 0x148) + (long)iVar16 * 8);
  *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)puVar7 = uVar2;
  FUN_1008cbeb0(puVar7 + 0x10,&DAT_103b87f60,param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(puVar7 + 0x1c) = uVar2;
  uVar3 = *(undefined4 *)(param_2 + 0x22);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  uVar5 = *(undefined4 *)(param_2 + 0x26);
  *(undefined4 *)(puVar7 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(puVar7 + 0x22) = uVar3;
  *(undefined4 *)(puVar7 + 0x24) = uVar4;
  *(undefined4 *)(puVar7 + 0x26) = uVar5;
  *puVar7 = *param_2 & 6 | *puVar7 & 0xfff9;
  puVar11 = *(undefined2 **)(param_2 + 4);
  if (puVar11 == (undefined2 *)0x0) {
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[3] = 0;
  }
  else {
    if ((*param_2 & 6) == 2) {
      if (param_2[3] == 0) {
        uVar15 = *(uint *)(lVar1 + 0x18);
        if (uVar15 == (*(uint *)(lVar1 + 0x1c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x10,1);
          uVar15 = *(uint *)(lVar1 + 0x18);
        }
        *(undefined1 *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar15) = *(undefined1 *)puVar11;
        iVar16 = *(int *)(lVar1 + 0x18);
        *(int *)(lVar1 + 0x18) = iVar16 + 1;
        *(long *)(puVar7 + 4) = (long)iVar16 + *(long *)(lVar1 + 0x10);
      }
      else {
        iVar16 = *(int *)(param_2 + 0x14);
        iVar6 = *(int *)(lVar1 + 0x18);
        lVar17 = (long)iVar6;
        iVar12 = iVar6 + iVar16;
        uVar15 = *(uint *)(lVar1 + 0x1c) & 0x3fffffff;
        if ((int)uVar15 < iVar12) {
          iVar6 = uVar15 * 2;
          if (iVar6 < iVar12) {
            iVar6 = iVar12;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1 + 0x10,iVar6,1);
          iVar6 = *(int *)(lVar1 + 0x18);
        }
        *(int *)(lVar1 + 0x18) = iVar6 + iVar16;
        puVar18 = (undefined1 *)(lVar17 + *(long *)(lVar1 + 0x10));
        *(undefined1 **)(puVar7 + 4) = puVar18;
        if (0 < iVar16) {
          puVar10 = *(undefined1 **)(param_2 + 4);
          do {
            *puVar18 = *puVar10;
            puVar10 = puVar10 + param_2[3];
            puVar18 = puVar18 + 1;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
      }
    }
    else if (param_2[3] == 0) {
      uVar15 = *(uint *)(lVar1 + 0x38);
      if (uVar15 == (*(uint *)(lVar1 + 0x3c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x30,2);
        uVar15 = *(uint *)(lVar1 + 0x38);
      }
      *(undefined2 *)(*(long *)(lVar1 + 0x30) + (long)(int)uVar15 * 2) = *puVar11;
      iVar16 = *(int *)(lVar1 + 0x38);
      *(int *)(lVar1 + 0x38) = iVar16 + 1;
      *(long *)(puVar7 + 4) = (long)iVar16 * 2 + *(long *)(lVar1 + 0x30);
    }
    else {
      iVar16 = *(int *)(param_2 + 0x14);
      iVar6 = *(int *)(lVar1 + 0x38);
      lVar17 = (long)iVar6;
      iVar12 = iVar6 + iVar16;
      uVar15 = *(uint *)(lVar1 + 0x3c) & 0x3fffffff;
      if ((int)uVar15 < iVar12) {
        iVar6 = uVar15 * 2;
        if (iVar6 < iVar12) {
          iVar6 = iVar12;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar1 + 0x30,iVar6,2);
        iVar6 = *(int *)(lVar1 + 0x38);
      }
      *(int *)(lVar1 + 0x38) = iVar6 + iVar16;
      puVar11 = (undefined2 *)(*(long *)(lVar1 + 0x30) + lVar17 * 2);
      *(undefined2 **)(puVar7 + 4) = puVar11;
      if (0 < iVar16) {
        puVar13 = *(undefined2 **)(param_2 + 4);
        do {
          *puVar11 = *puVar13;
          puVar13 = (undefined2 *)((long)puVar13 + (ulong)param_2[3]);
          puVar11 = puVar11 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
    }
    uVar19 = param_2[3];
    puVar7[3] = uVar19;
    if (uVar19 != 0) {
      uVar19 = *puVar7 >> 1 & 3;
      if (uVar19 == 2) {
        puVar7[3] = 2;
      }
      else if (uVar19 == 1) {
        puVar7[3] = 1;
      }
    }
  }
  if (*(long *)(puVar7 + 4) != 0) {
    uVar19 = *param_2;
    iVar6 = *(int *)(lVar1 + 0x28);
    iVar16 = (uint)(uVar19 >> 3) + iVar6;
    uVar15 = *(uint *)(lVar1 + 0x2c) & 0x3fffffff;
    iVar12 = iVar6;
    if ((int)uVar15 < iVar16) {
      iVar12 = uVar15 * 2;
      if (iVar12 < iVar16) {
        iVar12 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,(undefined8 *)(lVar1 + 0x20),iVar12,0x10);
      iVar12 = *(int *)(lVar1 + 0x28);
    }
    *(uint *)(lVar1 + 0x28) = iVar12 + (uint)(uVar19 >> 3);
    if (*param_2 < 8) {
      uVar19 = param_2[2];
    }
    else {
      puVar14 = *(undefined4 **)(param_2 + 8);
      puVar9 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)(lVar1 + 0x20));
      iVar16 = 0;
      do {
        puVar9[1] = 0;
        *puVar9 = 0;
        if (*(undefined **)(param_1 + 0xe0) == &DAT_103b8f350) {
          *(undefined4 *)puVar9 = *puVar14;
          *(undefined2 *)((long)puVar9 + 4) = *(undefined2 *)(puVar14 + 1);
          *(undefined2 *)((long)puVar9 + 6) = *(undefined2 *)((long)puVar14 + 6);
          puVar9[1] = *(undefined8 *)(puVar14 + 2);
        }
        else {
          *(undefined4 *)puVar9 = *puVar14;
          *(undefined2 *)((long)puVar9 + 6) = 0x3f80;
          *(undefined2 *)((long)puVar9 + 4) = 0;
          puVar9[1] = 0;
        }
        uVar19 = param_2[2];
        puVar14 = (undefined4 *)((long)puVar14 + (long)(short)uVar19);
        puVar9 = puVar9 + 2;
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)(uint)(*param_2 >> 3));
    }
    if (uVar19 == 0) {
      puVar7[2] = 0;
      uVar19 = *puVar7 & 7 | 8;
    }
    else {
      puVar7[2] = 0x10;
      uVar19 = *puVar7 & 7 | *param_2 & 0xfff8;
    }
    *puVar7 = uVar19;
    *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(lVar1 + 0x20);
  }
  fVar23 = *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0xc0);
  fVar20 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0xc4);
  fVar21 = *(float *)(param_1 + 0xd8) - *(float *)(param_1 + 200);
  fVar26 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0xcc);
  fVar24 = *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xc0);
  fVar25 = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xc4);
  fVar27 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 200);
  fVar22 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xcc);
  FUN_1008cb3c0(puVar7,&local_58);
  if (local_58 <= fVar23) {
    fVar23 = local_58;
  }
  if (local_54 <= fVar20) {
    fVar20 = local_54;
  }
  if (local_50 <= fVar21) {
    fVar21 = local_50;
  }
  if (local_4c <= fVar26) {
    fVar26 = local_4c;
  }
  if (fVar24 <= local_48) {
    fVar24 = local_48;
  }
  if (fVar25 <= local_44) {
    fVar25 = local_44;
  }
  if (fVar27 <= local_40) {
    fVar27 = local_40;
  }
  if (fVar22 <= local_3c) {
    fVar22 = local_3c;
  }
  *(float *)(param_1 + 0xd0) = (fVar23 + fVar24) * 0.5;
  *(float *)(param_1 + 0xd4) = (fVar20 + fVar25) * 0.5;
  *(float *)(param_1 + 0xd8) = (fVar21 + fVar27) * 0.5;
  *(float *)(param_1 + 0xdc) = (fVar26 + fVar22) * 0.5;
  *(float *)(param_1 + 0xc0) = (fVar24 - fVar23) * 0.5;
  *(float *)(param_1 + 0xc4) = (fVar25 - fVar20) * 0.5;
  *(float *)(param_1 + 200) = (fVar27 - fVar21) * 0.5;
  *(float *)(param_1 + 0xcc) = (fVar22 - fVar26) * 0.5;
  iVar16 = FUN_1008cabe0(param_1,puVar7);
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + iVar16;
  return *(int *)(param_1 + 0x108) + -1;
}

