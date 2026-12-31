// hkpStorageExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&)  Windows 0x66feb0

int __thiscall FUN_0066feb0(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  
  iVar5 = FUN_00673a60();
  TlsGetValue(DAT_02dad240);
  puVar6 = (undefined4 *)FUN_00645ab0(0x38,0x26);
  *puVar6 = hkpStorageExtendedMeshShape::ShapeSubpartStorage::vftable;
  iVar12 = 0;
  *(undefined2 *)(puVar6 + 1) = 0x38;
  *(undefined2 *)((int)puVar6 + 6) = 1;
  puVar6[4] = 0x80000000;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[7] = 0x80000000;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[10] = 0x80000000;
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[0xd] = 0x80000000;
  piVar13 = (int *)(param_1 + 0xec);
  puVar6[0xb] = 0;
  puVar6[0xc] = 0;
  if (*(uint *)(param_1 + 0xf0) == (*(uint *)(param_1 + 0xf4) & 0x3fffffff)) {
    FUN_00645410(piVar13,4);
  }
  *(undefined4 **)(*piVar13 + *(int *)(param_1 + 0xf0) * 4) = puVar6;
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  iVar16 = *(int *)(*piVar13 + -4 + *(int *)(param_1 + 0xf0) * 4);
  FUN_00670490(param_2);
  if (0 < *(int *)(param_2 + 0x18)) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar12 * 4);
      if (*(uint *)(iVar16 + 0xc) == (*(uint *)(iVar16 + 0x10) & 0x3fffffff)) {
        FUN_00645410((int *)(iVar16 + 8),4);
      }
      *(undefined4 *)(*(int *)(iVar16 + 8) + *(int *)(iVar16 + 0xc) * 4) = uVar2;
      *(int *)(iVar16 + 0xc) = *(int *)(iVar16 + 0xc) + 1;
      FUN_00644790();
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_2 + 0x18));
  }
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar16 + 8);
  *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(param_2 + 1);
  puVar10 = *(undefined2 **)(param_2 + 4);
  if (puVar10 == (undefined2 *)0x0) {
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined2 *)(iVar5 + 8) = 0;
  }
  else {
    if (*(char *)(param_2 + 1) == '\x01') {
      piVar13 = (int *)(iVar16 + 0x14);
      if (*(short *)(param_2 + 8) == 0) {
        if (*(uint *)(iVar16 + 0x18) == (*(uint *)(iVar16 + 0x1c) & 0x3fffffff)) {
          FUN_00645410(piVar13,1);
        }
        *(undefined1 *)(*piVar13 + *(int *)(iVar16 + 0x18)) = *(undefined1 *)puVar10;
        *(int *)(iVar16 + 0x18) = *(int *)(iVar16 + 0x18) + 1;
        *(int *)(iVar5 + 4) = *(int *)(iVar16 + 0x18) + -1 + *piVar13;
      }
      else {
        iVar15 = *(int *)(iVar16 + 0x18);
        iVar9 = *(int *)(param_2 + 0x18);
        iVar12 = iVar15 + iVar9;
        uVar8 = *(uint *)(iVar16 + 0x1c) & 0x3fffffff;
        if ((int)uVar8 < iVar12) {
          iVar7 = uVar8 * 2;
          if (iVar7 <= iVar12) {
            iVar7 = iVar12;
          }
          FUN_00645390(piVar13,iVar7,1);
        }
        iVar15 = *piVar13 + iVar15;
        *(int *)(iVar16 + 0x18) = iVar12;
        *(int *)(iVar5 + 4) = iVar15;
        puVar14 = *(undefined1 **)(param_2 + 4);
        if (0 < iVar9) {
          iVar12 = 0;
          do {
            *(undefined1 *)(iVar12 + iVar15) = *puVar14;
            iVar12 = iVar12 + 1;
            puVar14 = puVar14 + *(ushort *)(param_2 + 8);
          } while (iVar12 < iVar9);
        }
      }
    }
    else {
      piVar13 = (int *)(iVar16 + 0x2c);
      uVar8 = *(uint *)(iVar16 + 0x34) & 0x3fffffff;
      if (*(short *)(param_2 + 8) == 0) {
        if (*(uint *)(iVar16 + 0x30) == uVar8) {
          FUN_00645410(piVar13,2);
        }
        *(undefined2 *)(*piVar13 + *(int *)(iVar16 + 0x30) * 2) = *puVar10;
        *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
        *(int *)(iVar5 + 4) = *piVar13 + -2 + *(int *)(iVar16 + 0x30) * 2;
      }
      else {
        iVar15 = *(int *)(iVar16 + 0x30);
        iVar9 = *(int *)(param_2 + 0x18);
        iVar12 = iVar15 + iVar9;
        if ((int)uVar8 < iVar12) {
          iVar7 = uVar8 * 2;
          if ((int)(uVar8 * 2) <= iVar12) {
            iVar7 = iVar12;
          }
          FUN_00645390(piVar13,iVar7,2);
        }
        iVar15 = *piVar13 + iVar15 * 2;
        *(int *)(iVar16 + 0x30) = iVar12;
        *(int *)(iVar5 + 4) = iVar15;
        puVar10 = *(undefined2 **)(param_2 + 4);
        iVar12 = 0;
        if (0 < iVar9) {
          do {
            *(undefined2 *)(iVar15 + iVar12 * 2) = *puVar10;
            iVar12 = iVar12 + 1;
            puVar10 = (undefined2 *)((int)puVar10 + (uint)*(ushort *)(param_2 + 8));
          } while (iVar12 < iVar9);
        }
      }
    }
    sVar1 = *(short *)(param_2 + 8);
    *(short *)(iVar5 + 8) = sVar1;
    if (sVar1 != 0) {
      if (*(char *)(iVar5 + 1) == '\x01') {
        *(undefined2 *)(iVar5 + 8) = 1;
      }
      else if (*(char *)(iVar5 + 1) == '\x02') {
        *(undefined2 *)(iVar5 + 8) = 2;
      }
    }
  }
  if (*(int *)(iVar5 + 4) != 0) {
    iVar12 = *(int *)(iVar16 + 0x24);
    piVar13 = (int *)(iVar16 + 0x20);
    iVar15 = (uint)*(ushort *)(param_2 + 10) + iVar12;
    uVar8 = *(uint *)(iVar16 + 0x28) & 0x3fffffff;
    if ((int)uVar8 < iVar15) {
      iVar9 = uVar8 * 2;
      if (iVar9 <= iVar15) {
        iVar9 = iVar15;
      }
      FUN_00645390(piVar13,iVar9,0xc);
    }
    *(int *)(iVar16 + 0x24) = iVar15;
    iVar16 = 0;
    puVar6 = (undefined4 *)(*piVar13 + iVar12 * 0xc);
    puVar11 = *(undefined4 **)(param_2 + 0xc);
    if (*(short *)(param_2 + 10) != 0) {
      do {
        puVar3 = *(undefined **)(param_2 + 0x10);
        *puVar6 = *puVar11;
        if (puVar3 == &DAT_02dae60c) {
          puVar6[1] = puVar11[1];
          puVar6[2] = puVar11[2];
        }
        else {
          *(undefined2 *)((int)puVar6 + 6) = 0x3f80;
          *(undefined2 *)(puVar6 + 1) = 0;
        }
        puVar11 = (undefined4 *)((int)puVar11 + (int)*(short *)(param_2 + 2));
        iVar16 = iVar16 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar16 < (int)(uint)*(ushort *)(param_2 + 10));
    }
    if (*(short *)(param_2 + 2) == 0) {
      *(undefined2 *)(iVar5 + 2) = 0;
      uVar4 = 1;
    }
    else {
      *(undefined2 *)(iVar5 + 2) = 0xc;
      uVar4 = *(undefined2 *)(param_2 + 10);
    }
    *(undefined2 *)(iVar5 + 10) = uVar4;
    *(int *)(iVar5 + 0xc) = *piVar13;
  }
  FUN_00672420();
  return *(int *)(param_1 + 0xc4) + -1;
}

