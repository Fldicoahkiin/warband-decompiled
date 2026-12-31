// FUN_0067a8f0  Windows 0x67a8f0

void __thiscall FUN_0067a8f0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  LPVOID this;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x34),0x38);
  }
  iVar9 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar9 + 1;
  piVar1 = (int *)(*(int *)(param_1 + 0x34) + iVar9 * 0x38);
  this = TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(this,0x50,0x26);
  *(undefined2 *)(puVar2 + 1) = 0x50;
  uVar3 = FUN_0067af50(puVar2);
  piVar13 = (int *)(param_1 + 0x60);
  if (*(uint *)(param_1 + 100) == (*(uint *)(param_1 + 0x68) & 0x3fffffff)) {
    FUN_00645410(piVar13,4);
  }
  *(undefined4 *)(*piVar13 + *(int *)(param_1 + 100) * 4) = uVar3;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  iVar9 = *(int *)(*piVar13 + -4 + *(int *)(param_1 + 100) * 4);
  iVar10 = *(int *)(iVar9 + 0xc);
  piVar13 = (int *)(iVar9 + 8);
  iVar11 = iVar10 + param_2[2] * 2 + param_2[2];
  uVar4 = *(uint *)(iVar9 + 0x10) & 0x3fffffff;
  if ((int)uVar4 < iVar11) {
    iVar12 = uVar4 * 2;
    if (iVar12 <= iVar11) {
      iVar12 = iVar11;
    }
    FUN_00645390(piVar13,iVar12,4);
  }
  *(int *)(iVar9 + 0xc) = iVar11;
  iVar11 = 0;
  puVar2 = (undefined4 *)*param_2;
  puVar5 = (undefined4 *)(*piVar13 + iVar10 * 4);
  if (0 < (int)param_2[2]) {
    do {
      iVar11 = iVar11 + 1;
      *puVar5 = *puVar2;
      puVar5[1] = puVar2[1];
      puVar5[2] = puVar2[2];
      puVar2 = (undefined4 *)((int)puVar2 + param_2[1]);
      puVar5 = puVar5 + 3;
    } while (iVar11 < (int)param_2[2]);
  }
  *piVar1 = *piVar13;
  piVar1[1] = 0xc;
  piVar1[2] = param_2[2];
  if (*(char *)(param_2 + 4) == '\x01') {
    uVar4 = (uint)param_2[5] >> 1;
    if (2 < uVar4) {
      uVar4 = 3;
    }
    piVar1[5] = uVar4 * 2;
    iVar10 = *(int *)(iVar9 + 0x18);
    uVar14 = FUN_0067a810();
    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
    iVar12 = (int)uVar14 + iVar11;
    uVar4 = *(uint *)(iVar9 + 0x1c) & 0x3fffffff;
    if ((int)uVar4 < iVar12) {
      iVar11 = uVar4 * 2;
      if (iVar11 <= iVar12) {
        iVar11 = iVar12;
      }
      FUN_00645390((int *)(iVar9 + 0x14),iVar11,2);
      iVar11 = iVar10;
    }
    *(int *)(iVar9 + 0x18) = iVar12;
    puVar7 = (undefined2 *)param_2[3];
    iVar10 = 0;
    puVar2 = (undefined4 *)(*(int *)(iVar9 + 0x14) + iVar11 * 2);
    puVar5 = puVar2;
    if (0 < (int)param_2[7]) {
      do {
        *(undefined2 *)puVar5 = *puVar7;
        *(undefined2 *)((int)puVar5 + 2) = puVar7[1];
        *(undefined2 *)(puVar5 + 1) = puVar7[2];
        puVar5 = (undefined4 *)((int)puVar5 + piVar1[5]);
        puVar7 = (undefined2 *)((int)puVar7 + param_2[5]);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_2[7]);
    }
  }
  else {
    uVar4 = (uint)param_2[5] >> 2;
    if (2 < uVar4) {
      uVar4 = 3;
    }
    piVar1[5] = uVar4 * 4;
    iVar10 = *(int *)(iVar9 + 0x24);
    uVar14 = FUN_0067a810();
    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
    iVar12 = (int)uVar14 + iVar11;
    uVar4 = *(uint *)(iVar9 + 0x28) & 0x3fffffff;
    if ((int)uVar4 < iVar12) {
      iVar11 = uVar4 * 2;
      if (iVar11 <= iVar12) {
        iVar11 = iVar12;
      }
      FUN_00645390((int *)(iVar9 + 0x20),iVar11,4);
      iVar11 = iVar10;
    }
    *(int *)(iVar9 + 0x24) = iVar12;
    puVar5 = (undefined4 *)param_2[3];
    iVar10 = 0;
    puVar2 = (undefined4 *)(*(int *)(iVar9 + 0x20) + iVar11 * 4);
    puVar6 = puVar2;
    if (0 < (int)param_2[7]) {
      do {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6 = (undefined4 *)((int)puVar6 + piVar1[5]);
        puVar5 = (undefined4 *)((int)puVar5 + param_2[5]);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_2[7]);
    }
  }
  *(undefined1 *)(piVar1 + 4) = *(undefined1 *)(param_2 + 4);
  piVar1[7] = param_2[7];
  piVar1[6] = param_2[6];
  piVar1[3] = (int)puVar2;
  *(undefined1 *)((int)piVar1 + 0x11) = *(undefined1 *)((int)param_2 + 0x11);
  puVar7 = (undefined2 *)param_2[8];
  if (puVar7 == (undefined2 *)0x0) {
    piVar1[8] = 0;
    piVar1[9] = 0;
  }
  else {
    if (*(char *)((int)param_2 + 0x11) == '\x01') {
      if (param_2[9] == 0) {
        piVar13 = (int *)(iVar9 + 0x2c);
        if (*(uint *)(iVar9 + 0x30) == (*(uint *)(iVar9 + 0x34) & 0x3fffffff)) {
          FUN_00645410(piVar13,1);
        }
        *(undefined1 *)(*(int *)(iVar9 + 0x30) + *piVar13) = *(undefined1 *)puVar7;
        *(int *)(iVar9 + 0x30) = *(int *)(iVar9 + 0x30) + 1;
        piVar1[8] = *(int *)(iVar9 + 0x30) + -1 + *piVar13;
      }
      else {
        iVar10 = *(int *)(iVar9 + 0x30);
        iVar11 = param_2[7] + iVar10;
        uVar4 = *(uint *)(iVar9 + 0x34) & 0x3fffffff;
        if ((int)uVar4 < iVar11) {
          iVar12 = uVar4 * 2;
          if (iVar12 <= iVar11) {
            iVar12 = iVar11;
          }
          FUN_00645390((int *)(iVar9 + 0x2c),iVar12,1);
        }
        *(int *)(iVar9 + 0x30) = iVar11;
        iVar10 = *(int *)(iVar9 + 0x2c) + iVar10;
        piVar1[8] = iVar10;
        puVar8 = (undefined1 *)param_2[8];
        iVar11 = 0;
        if (0 < (int)param_2[7]) {
          do {
            *(undefined1 *)(iVar10 + iVar11) = *puVar8;
            puVar8 = puVar8 + param_2[9];
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)param_2[7]);
        }
      }
    }
    else if (param_2[9] == 0) {
      piVar13 = (int *)(iVar9 + 0x44);
      if (*(uint *)(iVar9 + 0x48) == (*(uint *)(iVar9 + 0x4c) & 0x3fffffff)) {
        FUN_00645410(piVar13,2);
      }
      *(undefined2 *)(*piVar13 + *(int *)(iVar9 + 0x48) * 2) = *puVar7;
      *(int *)(iVar9 + 0x48) = *(int *)(iVar9 + 0x48) + 1;
      piVar1[8] = *piVar13 + -2 + *(int *)(iVar9 + 0x48) * 2;
    }
    else {
      iVar10 = *(int *)(iVar9 + 0x48);
      iVar11 = param_2[7] + iVar10;
      uVar4 = *(uint *)(iVar9 + 0x4c) & 0x3fffffff;
      if ((int)uVar4 < iVar11) {
        iVar12 = uVar4 * 2;
        if (iVar12 <= iVar11) {
          iVar12 = iVar11;
        }
        FUN_00645390((int *)(iVar9 + 0x44),iVar12,2);
      }
      *(int *)(iVar9 + 0x48) = iVar11;
      iVar10 = *(int *)(iVar9 + 0x44) + iVar10 * 2;
      piVar1[8] = iVar10;
      puVar7 = (undefined2 *)param_2[8];
      iVar11 = 0;
      if (0 < (int)param_2[7]) {
        do {
          *(undefined2 *)(iVar10 + iVar11 * 2) = *puVar7;
          puVar7 = (undefined2 *)((int)puVar7 + param_2[9]);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)param_2[7]);
      }
    }
    iVar10 = param_2[9];
    piVar1[9] = iVar10;
    if (iVar10 != 0) {
      if (*(char *)((int)piVar1 + 0x11) == '\x01') {
        piVar1[9] = 1;
      }
      else if (*(char *)((int)piVar1 + 0x11) == '\x02') {
        piVar1[9] = 2;
      }
    }
  }
  if (piVar1[8] == 0) {
    piVar1[0xc] = 1;
    piVar1[10] = (int)&DAT_02dad250;
    piVar1[0xb] = 0;
    piVar1[8] = (int)&DAT_02dad250;
    piVar1[0xd] = param_2[0xd];
    return;
  }
  piVar13 = (int *)(iVar9 + 0x38);
  uVar4 = *(uint *)(iVar9 + 0x40) & 0x3fffffff;
  if (param_2[0xb] == 0) {
    puVar2 = (undefined4 *)param_2[10];
    if (*(uint *)(iVar9 + 0x3c) == uVar4) {
      FUN_00645410(piVar13,4);
    }
    *(undefined4 *)(*piVar13 + *(int *)(iVar9 + 0x3c) * 4) = *puVar2;
    *(int *)(iVar9 + 0x3c) = *(int *)(iVar9 + 0x3c) + 1;
    piVar1[0xb] = 0;
    piVar1[0xc] = 1;
    piVar1[10] = *piVar13;
    piVar1[0xd] = param_2[0xd];
    return;
  }
  iVar10 = *(int *)(iVar9 + 0x3c);
  iVar11 = param_2[0xc] + iVar10;
  if ((int)uVar4 < iVar11) {
    iVar12 = uVar4 * 2;
    if ((int)(uVar4 * 2) <= iVar11) {
      iVar12 = iVar11;
    }
    FUN_00645390(piVar13,iVar12,4);
  }
  iVar12 = *piVar13;
  *(int *)(iVar9 + 0x3c) = iVar11;
  puVar2 = (undefined4 *)param_2[10];
  iVar9 = 0;
  if (0 < (int)param_2[0xc]) {
    do {
      *(undefined4 *)(iVar12 + iVar10 * 4 + iVar9 * 4) = *puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + param_2[0xb]);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_2[0xc]);
  }
  piVar1[0xb] = 4;
  piVar1[0xc] = param_2[0xc];
  piVar1[10] = *piVar13;
  piVar1[0xd] = param_2[0xd];
  return;
}

