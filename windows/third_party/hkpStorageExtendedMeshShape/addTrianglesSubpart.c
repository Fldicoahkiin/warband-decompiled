// hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  Windows 0x66f8f0

void __thiscall FUN_0066f8f0(int param_1,int param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  
  iVar5 = FUN_00673990();
  FUN_00670410(param_2);
  TlsGetValue(DAT_02dad240);
  iVar6 = FUN_00645ab0(0x5c,0x26);
  *(undefined2 *)(iVar6 + 4) = 0x5c;
  uVar7 = FUN_00670510();
  piVar16 = (int *)(param_1 + 0xe0);
  if (*(uint *)(param_1 + 0xe4) == (*(uint *)(param_1 + 0xe8) & 0x3fffffff)) {
    FUN_00645410(piVar16,4);
  }
  *(undefined4 *)(*piVar16 + *(int *)(param_1 + 0xe4) * 4) = uVar7;
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  iVar6 = *(int *)(*piVar16 + -4 + *(int *)(param_1 + 0xe4) * 4);
  iVar12 = *(int *)(iVar6 + 0xc);
  iVar14 = *(int *)(param_2 + 0x20) + iVar12;
  uVar8 = *(uint *)(iVar6 + 0x10) & 0x3fffffff;
  if ((int)uVar8 < iVar14) {
    iVar15 = uVar8 * 2;
    if (iVar15 <= iVar14) {
      iVar15 = iVar14;
    }
    FUN_00645390(iVar6 + 8,iVar15,0x10);
  }
  *(int *)(iVar6 + 0xc) = iVar14;
  puVar11 = *(undefined4 **)(param_2 + 0x18);
  iVar14 = 0;
  puVar17 = (undefined4 *)(iVar12 * 0x10 + *(int *)(iVar6 + 8));
  if (0 < *(int *)(param_2 + 0x20)) {
    do {
      uVar7 = puVar11[1];
      iVar14 = iVar14 + 1;
      uVar1 = puVar11[2];
      *puVar17 = *puVar11;
      puVar17[1] = uVar7;
      puVar17[2] = uVar1;
      puVar17[3] = 0;
      puVar11 = (undefined4 *)((int)puVar11 + *(int *)(param_2 + 0x1c));
      puVar17 = puVar17 + 4;
    } while (iVar14 < *(int *)(param_2 + 0x20));
  }
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(iVar5 + 0x1c) = 0x10;
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  if (*(char *)(param_2 + 0x48) == '\x01') {
    iVar12 = *(int *)(param_2 + 0x44);
    if (2 < iVar12) {
      iVar12 = 4;
    }
    *(int *)(iVar5 + 0x44) = iVar12;
    uVar19 = FUN_0066f610();
    iVar15 = (int)((ulonglong)uVar19 >> 0x20);
    iVar14 = *(int *)(iVar15 + 0x18);
    iVar12 = iVar14 + (size_t)uVar19;
    uVar8 = *(uint *)(iVar15 + 0x1c) & 0x3fffffff;
    if ((int)uVar8 < iVar12) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar12) {
        iVar10 = iVar12;
      }
      FUN_00645390((int *)(iVar15 + 0x14),iVar10,1);
    }
    *(int *)(iVar15 + 0x18) = iVar12;
    puVar11 = (undefined4 *)(*(int *)(iVar15 + 0x14) + iVar14);
    _memset(puVar11,0,(size_t)uVar19);
    puVar9 = *(undefined1 **)(param_2 + 0x40);
    iVar12 = 0;
    puVar17 = puVar11;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *(undefined1 *)puVar17 = *puVar9;
        *(undefined1 *)((int)puVar17 + 1) = puVar9[1];
        *(undefined1 *)((int)puVar17 + 2) = puVar9[2];
        puVar17 = (undefined4 *)((int)puVar17 + *(int *)(iVar5 + 0x44));
        puVar9 = puVar9 + *(int *)(param_2 + 0x44);
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(param_2 + 0x14));
    }
  }
  else if (*(char *)(param_2 + 0x48) == '\x02') {
    uVar8 = *(uint *)(param_2 + 0x44) >> 1;
    if (2 < uVar8) {
      uVar8 = 4;
    }
    *(uint *)(iVar5 + 0x44) = uVar8 * 2;
    uVar19 = FUN_0066f610();
    iVar14 = (int)((ulonglong)uVar19 >> 0x20);
    iVar12 = *(int *)(iVar14 + 0x24);
    iVar15 = iVar12 + (int)uVar19;
    uVar8 = *(uint *)(iVar14 + 0x28) & 0x3fffffff;
    if ((int)uVar8 < iVar15) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar15) {
        iVar10 = iVar15;
      }
      FUN_00645390((int *)(iVar14 + 0x20),iVar10,2);
    }
    *(int *)(iVar14 + 0x24) = iVar15;
    puVar11 = (undefined4 *)(*(int *)(iVar14 + 0x20) + iVar12 * 2);
    _memset(puVar11,0,(int)uVar19 * 2);
    puVar13 = *(undefined2 **)(param_2 + 0x40);
    iVar12 = 0;
    puVar17 = puVar11;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *(undefined2 *)puVar17 = *puVar13;
        *(undefined2 *)((int)puVar17 + 2) = puVar13[1];
        *(undefined2 *)(puVar17 + 1) = puVar13[2];
        puVar13 = (undefined2 *)((int)puVar13 + *(int *)(param_2 + 0x44));
        iVar12 = iVar12 + 1;
        puVar17 = (undefined4 *)((int)puVar17 + *(int *)(iVar5 + 0x44));
      } while (iVar12 < *(int *)(param_2 + 0x14));
    }
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x44) >> 2;
    if (2 < uVar8) {
      uVar8 = 4;
    }
    *(uint *)(iVar5 + 0x44) = uVar8 * 4;
    uVar19 = FUN_0066f610();
    iVar14 = (int)((ulonglong)uVar19 >> 0x20);
    iVar12 = *(int *)(iVar14 + 0x30);
    iVar15 = iVar12 + (int)uVar19;
    uVar8 = *(uint *)(iVar14 + 0x34) & 0x3fffffff;
    if ((int)uVar8 < iVar15) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar15) {
        iVar10 = iVar15;
      }
      FUN_00645390((int *)(iVar14 + 0x2c),iVar10,4);
    }
    *(int *)(iVar14 + 0x30) = iVar15;
    puVar11 = (undefined4 *)(*(int *)(iVar14 + 0x2c) + iVar12 * 4);
    _memset(puVar11,0,(int)uVar19 * 4);
    puVar17 = *(undefined4 **)(param_2 + 0x40);
    iVar12 = 0;
    puVar18 = puVar11;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *puVar18 = *puVar17;
        puVar18[1] = puVar17[1];
        puVar18[2] = puVar17[2];
        puVar18 = (undefined4 *)((int)puVar18 + *(int *)(iVar5 + 0x44));
        puVar17 = (undefined4 *)((int)puVar17 + *(int *)(param_2 + 0x44));
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(param_2 + 0x14));
    }
  }
  *(undefined1 *)(iVar5 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(iVar5 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  *(undefined4 **)(iVar5 + 0x40) = puVar11;
  *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(param_2 + 1);
  puVar13 = *(undefined2 **)(param_2 + 4);
  if (puVar13 == (undefined2 *)0x0) {
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined2 *)(iVar5 + 8) = 0;
  }
  else {
    if (*(char *)(param_2 + 1) == '\x01') {
      if (*(short *)(param_2 + 8) == 0) {
        piVar16 = (int *)(iVar6 + 0x38);
        if (*(uint *)(iVar6 + 0x3c) == (*(uint *)(iVar6 + 0x40) & 0x3fffffff)) {
          FUN_00645410(piVar16,1);
        }
        *(undefined1 *)(*piVar16 + *(int *)(iVar6 + 0x3c)) = *(undefined1 *)puVar13;
        *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x3c) + 1;
        *(int *)(iVar5 + 4) = *(int *)(iVar6 + 0x3c) + -1 + *piVar16;
      }
      else {
        iVar12 = *(int *)(iVar6 + 0x3c);
        iVar14 = *(int *)(param_2 + 0x14) + iVar12;
        uVar8 = *(uint *)(iVar6 + 0x40) & 0x3fffffff;
        if ((int)uVar8 < iVar14) {
          iVar15 = uVar8 * 2;
          if (iVar15 <= iVar14) {
            iVar15 = iVar14;
          }
          FUN_00645390((int *)(iVar6 + 0x38),iVar15,1);
        }
        iVar12 = *(int *)(iVar6 + 0x38) + iVar12;
        *(int *)(iVar6 + 0x3c) = iVar14;
        *(int *)(iVar5 + 4) = iVar12;
        puVar9 = *(undefined1 **)(param_2 + 4);
        iVar14 = 0;
        if (0 < *(int *)(param_2 + 0x14)) {
          do {
            *(undefined1 *)(iVar14 + iVar12) = *puVar9;
            iVar14 = iVar14 + 1;
            puVar9 = puVar9 + *(ushort *)(param_2 + 8);
          } while (iVar14 < *(int *)(param_2 + 0x14));
        }
      }
    }
    else if (*(short *)(param_2 + 8) == 0) {
      piVar16 = (int *)(iVar6 + 0x50);
      if (*(uint *)(iVar6 + 0x54) == (*(uint *)(iVar6 + 0x58) & 0x3fffffff)) {
        FUN_00645410(piVar16,2);
      }
      *(undefined2 *)(*piVar16 + *(int *)(iVar6 + 0x54) * 2) = *puVar13;
      *(int *)(iVar6 + 0x54) = *(int *)(iVar6 + 0x54) + 1;
      *(int *)(iVar5 + 4) = *piVar16 + -2 + *(int *)(iVar6 + 0x54) * 2;
    }
    else {
      iVar12 = *(int *)(iVar6 + 0x54);
      iVar14 = *(int *)(param_2 + 0x14) + iVar12;
      uVar8 = *(uint *)(iVar6 + 0x58) & 0x3fffffff;
      if ((int)uVar8 < iVar14) {
        iVar15 = uVar8 * 2;
        if (iVar15 <= iVar14) {
          iVar15 = iVar14;
        }
        FUN_00645390((int *)(iVar6 + 0x50),iVar15,2);
      }
      *(int *)(iVar6 + 0x54) = iVar14;
      iVar12 = *(int *)(iVar6 + 0x50) + iVar12 * 2;
      *(int *)(iVar5 + 4) = iVar12;
      puVar13 = *(undefined2 **)(param_2 + 4);
      iVar14 = 0;
      if (0 < *(int *)(param_2 + 0x14)) {
        do {
          *(undefined2 *)(iVar12 + iVar14 * 2) = *puVar13;
          iVar14 = iVar14 + 1;
          puVar13 = (undefined2 *)((int)puVar13 + (uint)*(ushort *)(param_2 + 8));
        } while (iVar14 < *(int *)(param_2 + 0x14));
      }
    }
    sVar2 = *(short *)(param_2 + 8);
    *(short *)(iVar5 + 8) = sVar2;
    if (sVar2 != 0) {
      if (*(char *)(iVar5 + 1) == '\x01') {
        *(undefined2 *)(iVar5 + 8) = 1;
      }
      else if (*(char *)(iVar5 + 1) == '\x02') {
        *(undefined2 *)(iVar5 + 8) = 2;
      }
    }
  }
  if (*(int *)(iVar5 + 4) != 0) {
    iVar12 = *(int *)(iVar6 + 0x48);
    piVar16 = (int *)(iVar6 + 0x44);
    iVar14 = (uint)*(ushort *)(param_2 + 10) + iVar12;
    uVar8 = *(uint *)(iVar6 + 0x4c) & 0x3fffffff;
    if ((int)uVar8 < iVar14) {
      iVar15 = uVar8 * 2;
      if (iVar15 <= iVar14) {
        iVar15 = iVar14;
      }
      FUN_00645390(piVar16,iVar15,0xc);
    }
    *(int *)(iVar6 + 0x48) = iVar14;
    iVar6 = 0;
    puVar11 = (undefined4 *)(*piVar16 + iVar12 * 0xc);
    puVar17 = *(undefined4 **)(param_2 + 0xc);
    if (*(short *)(param_2 + 10) != 0) {
      do {
        puVar3 = *(undefined **)(param_2 + 0x10);
        *puVar11 = *puVar17;
        if (puVar3 == &DAT_02dae60c) {
          puVar11[1] = puVar17[1];
          puVar11[2] = puVar17[2];
        }
        else {
          *(undefined2 *)((int)puVar11 + 6) = 0x3f80;
          *(undefined2 *)(puVar11 + 1) = 0;
        }
        puVar17 = (undefined4 *)((int)puVar17 + (int)*(short *)(param_2 + 2));
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 3;
      } while (iVar6 < (int)(uint)*(ushort *)(param_2 + 10));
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
    *(int *)(iVar5 + 0xc) = *piVar16;
  }
  FUN_00672420();
  return;
}

