// hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  Windows 0x66f8f0

void __thiscall FUN_0066f8f0(int param_1,int param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  LPVOID this;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined8 uVar19;
  
  iVar5 = FUN_00673990();
  FUN_00670410(param_2);
  this = TlsGetValue(DAT_02dad240);
  puVar6 = (undefined4 *)FUN_00645ab0(this,0x5c,0x26);
  *(undefined2 *)(puVar6 + 1) = 0x5c;
  uVar7 = FUN_00670510(puVar6);
  piVar15 = (int *)(param_1 + 0xe0);
  if (*(uint *)(param_1 + 0xe4) == (*(uint *)(param_1 + 0xe8) & 0x3fffffff)) {
    FUN_00645410(piVar15,4);
  }
  *(undefined4 *)(*piVar15 + *(int *)(param_1 + 0xe4) * 4) = uVar7;
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  iVar18 = *(int *)(*piVar15 + -4 + *(int *)(param_1 + 0xe4) * 4);
  iVar11 = *(int *)(iVar18 + 0xc);
  iVar13 = *(int *)(param_2 + 0x20) + iVar11;
  uVar8 = *(uint *)(iVar18 + 0x10) & 0x3fffffff;
  if ((int)uVar8 < iVar13) {
    iVar14 = uVar8 * 2;
    if (iVar14 <= iVar13) {
      iVar14 = iVar13;
    }
    FUN_00645390(iVar18 + 8,iVar14,0x10);
  }
  *(int *)(iVar18 + 0xc) = iVar13;
  puVar6 = *(undefined4 **)(param_2 + 0x18);
  iVar13 = 0;
  puVar16 = (undefined4 *)(iVar11 * 0x10 + *(int *)(iVar18 + 8));
  if (0 < *(int *)(param_2 + 0x20)) {
    do {
      uVar7 = puVar6[1];
      iVar13 = iVar13 + 1;
      uVar1 = puVar6[2];
      *puVar16 = *puVar6;
      puVar16[1] = uVar7;
      puVar16[2] = uVar1;
      puVar16[3] = 0;
      puVar6 = (undefined4 *)((int)puVar6 + *(int *)(param_2 + 0x1c));
      puVar16 = puVar16 + 4;
    } while (iVar13 < *(int *)(param_2 + 0x20));
  }
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar18 + 8);
  *(undefined4 *)(iVar5 + 0x1c) = 0x10;
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  if (*(char *)(param_2 + 0x48) == '\x01') {
    iVar11 = *(int *)(param_2 + 0x44);
    if (2 < iVar11) {
      iVar11 = 4;
    }
    *(int *)(iVar5 + 0x44) = iVar11;
    uVar19 = FUN_0066f610();
    iVar14 = (int)((ulonglong)uVar19 >> 0x20);
    iVar13 = *(int *)(iVar14 + 0x18);
    iVar11 = iVar13 + (size_t)uVar19;
    uVar8 = *(uint *)(iVar14 + 0x1c) & 0x3fffffff;
    if ((int)uVar8 < iVar11) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar11) {
        iVar10 = iVar11;
      }
      FUN_00645390((int *)(iVar14 + 0x14),iVar10,1);
    }
    *(int *)(iVar14 + 0x18) = iVar11;
    puVar6 = (undefined4 *)(*(int *)(iVar14 + 0x14) + iVar13);
    _memset(puVar6,0,(size_t)uVar19);
    puVar9 = *(undefined1 **)(param_2 + 0x40);
    iVar11 = 0;
    puVar16 = puVar6;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *(undefined1 *)puVar16 = *puVar9;
        *(undefined1 *)((int)puVar16 + 1) = puVar9[1];
        *(undefined1 *)((int)puVar16 + 2) = puVar9[2];
        puVar16 = (undefined4 *)((int)puVar16 + *(int *)(iVar5 + 0x44));
        puVar9 = puVar9 + *(int *)(param_2 + 0x44);
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x14));
    }
  }
  else if (*(char *)(param_2 + 0x48) == '\x02') {
    uVar8 = *(uint *)(param_2 + 0x44) >> 1;
    if (2 < uVar8) {
      uVar8 = 4;
    }
    *(uint *)(iVar5 + 0x44) = uVar8 * 2;
    uVar19 = FUN_0066f610();
    iVar13 = (int)((ulonglong)uVar19 >> 0x20);
    iVar11 = *(int *)(iVar13 + 0x24);
    iVar14 = iVar11 + (int)uVar19;
    uVar8 = *(uint *)(iVar13 + 0x28) & 0x3fffffff;
    if ((int)uVar8 < iVar14) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar14) {
        iVar10 = iVar14;
      }
      FUN_00645390((int *)(iVar13 + 0x20),iVar10,2);
    }
    *(int *)(iVar13 + 0x24) = iVar14;
    puVar6 = (undefined4 *)(*(int *)(iVar13 + 0x20) + iVar11 * 2);
    _memset(puVar6,0,(int)uVar19 * 2);
    puVar12 = *(undefined2 **)(param_2 + 0x40);
    iVar11 = 0;
    puVar16 = puVar6;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *(undefined2 *)puVar16 = *puVar12;
        *(undefined2 *)((int)puVar16 + 2) = puVar12[1];
        *(undefined2 *)(puVar16 + 1) = puVar12[2];
        puVar12 = (undefined2 *)((int)puVar12 + *(int *)(param_2 + 0x44));
        iVar11 = iVar11 + 1;
        puVar16 = (undefined4 *)((int)puVar16 + *(int *)(iVar5 + 0x44));
      } while (iVar11 < *(int *)(param_2 + 0x14));
    }
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x44) >> 2;
    if (2 < uVar8) {
      uVar8 = 4;
    }
    *(uint *)(iVar5 + 0x44) = uVar8 * 4;
    uVar19 = FUN_0066f610();
    iVar13 = (int)((ulonglong)uVar19 >> 0x20);
    iVar11 = *(int *)(iVar13 + 0x30);
    iVar14 = iVar11 + (int)uVar19;
    uVar8 = *(uint *)(iVar13 + 0x34) & 0x3fffffff;
    if ((int)uVar8 < iVar14) {
      iVar10 = uVar8 * 2;
      if (iVar10 <= iVar14) {
        iVar10 = iVar14;
      }
      FUN_00645390((int *)(iVar13 + 0x2c),iVar10,4);
    }
    *(int *)(iVar13 + 0x30) = iVar14;
    puVar6 = (undefined4 *)(*(int *)(iVar13 + 0x2c) + iVar11 * 4);
    _memset(puVar6,0,(int)uVar19 * 4);
    puVar16 = *(undefined4 **)(param_2 + 0x40);
    iVar11 = 0;
    puVar17 = puVar6;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        *puVar17 = *puVar16;
        puVar17[1] = puVar16[1];
        puVar17[2] = puVar16[2];
        puVar17 = (undefined4 *)((int)puVar17 + *(int *)(iVar5 + 0x44));
        puVar16 = (undefined4 *)((int)puVar16 + *(int *)(param_2 + 0x44));
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_2 + 0x14));
    }
  }
  *(undefined1 *)(iVar5 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(iVar5 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  *(undefined4 **)(iVar5 + 0x40) = puVar6;
  *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(param_2 + 1);
  puVar12 = *(undefined2 **)(param_2 + 4);
  if (puVar12 == (undefined2 *)0x0) {
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined2 *)(iVar5 + 8) = 0;
  }
  else {
    if (*(char *)(param_2 + 1) == '\x01') {
      if (*(short *)(param_2 + 8) == 0) {
        piVar15 = (int *)(iVar18 + 0x38);
        if (*(uint *)(iVar18 + 0x3c) == (*(uint *)(iVar18 + 0x40) & 0x3fffffff)) {
          FUN_00645410(piVar15,1);
        }
        *(undefined1 *)(*piVar15 + *(int *)(iVar18 + 0x3c)) = *(undefined1 *)puVar12;
        *(int *)(iVar18 + 0x3c) = *(int *)(iVar18 + 0x3c) + 1;
        *(int *)(iVar5 + 4) = *(int *)(iVar18 + 0x3c) + -1 + *piVar15;
      }
      else {
        iVar11 = *(int *)(iVar18 + 0x3c);
        iVar13 = *(int *)(param_2 + 0x14) + iVar11;
        uVar8 = *(uint *)(iVar18 + 0x40) & 0x3fffffff;
        if ((int)uVar8 < iVar13) {
          iVar14 = uVar8 * 2;
          if (iVar14 <= iVar13) {
            iVar14 = iVar13;
          }
          FUN_00645390((int *)(iVar18 + 0x38),iVar14,1);
        }
        iVar11 = *(int *)(iVar18 + 0x38) + iVar11;
        *(int *)(iVar18 + 0x3c) = iVar13;
        *(int *)(iVar5 + 4) = iVar11;
        puVar9 = *(undefined1 **)(param_2 + 4);
        iVar13 = 0;
        if (0 < *(int *)(param_2 + 0x14)) {
          do {
            *(undefined1 *)(iVar13 + iVar11) = *puVar9;
            iVar13 = iVar13 + 1;
            puVar9 = puVar9 + *(ushort *)(param_2 + 8);
          } while (iVar13 < *(int *)(param_2 + 0x14));
        }
      }
    }
    else if (*(short *)(param_2 + 8) == 0) {
      piVar15 = (int *)(iVar18 + 0x50);
      if (*(uint *)(iVar18 + 0x54) == (*(uint *)(iVar18 + 0x58) & 0x3fffffff)) {
        FUN_00645410(piVar15,2);
      }
      *(undefined2 *)(*piVar15 + *(int *)(iVar18 + 0x54) * 2) = *puVar12;
      *(int *)(iVar18 + 0x54) = *(int *)(iVar18 + 0x54) + 1;
      *(int *)(iVar5 + 4) = *piVar15 + -2 + *(int *)(iVar18 + 0x54) * 2;
    }
    else {
      iVar11 = *(int *)(iVar18 + 0x54);
      iVar13 = *(int *)(param_2 + 0x14) + iVar11;
      uVar8 = *(uint *)(iVar18 + 0x58) & 0x3fffffff;
      if ((int)uVar8 < iVar13) {
        iVar14 = uVar8 * 2;
        if (iVar14 <= iVar13) {
          iVar14 = iVar13;
        }
        FUN_00645390((int *)(iVar18 + 0x50),iVar14,2);
      }
      *(int *)(iVar18 + 0x54) = iVar13;
      iVar11 = *(int *)(iVar18 + 0x50) + iVar11 * 2;
      *(int *)(iVar5 + 4) = iVar11;
      puVar12 = *(undefined2 **)(param_2 + 4);
      iVar13 = 0;
      if (0 < *(int *)(param_2 + 0x14)) {
        do {
          *(undefined2 *)(iVar11 + iVar13 * 2) = *puVar12;
          iVar13 = iVar13 + 1;
          puVar12 = (undefined2 *)((int)puVar12 + (uint)*(ushort *)(param_2 + 8));
        } while (iVar13 < *(int *)(param_2 + 0x14));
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
    iVar11 = *(int *)(iVar18 + 0x48);
    piVar15 = (int *)(iVar18 + 0x44);
    iVar13 = (uint)*(ushort *)(param_2 + 10) + iVar11;
    uVar8 = *(uint *)(iVar18 + 0x4c) & 0x3fffffff;
    if ((int)uVar8 < iVar13) {
      iVar14 = uVar8 * 2;
      if (iVar14 <= iVar13) {
        iVar14 = iVar13;
      }
      FUN_00645390(piVar15,iVar14,0xc);
    }
    *(int *)(iVar18 + 0x48) = iVar13;
    iVar18 = 0;
    puVar6 = (undefined4 *)(*piVar15 + iVar11 * 0xc);
    puVar16 = *(undefined4 **)(param_2 + 0xc);
    if (*(short *)(param_2 + 10) != 0) {
      do {
        puVar3 = *(undefined **)(param_2 + 0x10);
        *puVar6 = *puVar16;
        if (puVar3 == &DAT_02dae60c) {
          puVar6[1] = puVar16[1];
          puVar6[2] = puVar16[2];
        }
        else {
          *(undefined2 *)((int)puVar6 + 6) = 0x3f80;
          *(undefined2 *)(puVar6 + 1) = 0;
        }
        puVar16 = (undefined4 *)((int)puVar16 + (int)*(short *)(param_2 + 2));
        iVar18 = iVar18 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar18 < (int)(uint)*(ushort *)(param_2 + 10));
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
    *(int *)(iVar5 + 0xc) = *piVar15;
  }
  FUN_00672420();
  return;
}

