// hkpEntity::deallocateInternalArrays()  Windows 0x6a4240

void __fastcall FUN_006a4240(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  LPVOID pvVar8;
  int *piVar9;
  
  puVar2 = *(undefined4 **)(param_1 + 0x94);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_006a3910(puVar2 + 2);
    (**(code **)*puVar2)(1);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int *)(param_1 + 100) == 0) {
    iVar6 = *(int *)(param_1 + 0x68);
    if (-1 < iVar6) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x60),iVar6 * 8,0x18);
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xc0000000 | 0x80000000;
  }
  if (*(short *)(param_1 + 0xac) == 0) {
    uVar1 = *(ushort *)(param_1 + 0xae);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xa8),(uVar1 & 0x3fff) * 0x30,0x18);
    }
    *(undefined2 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) & 0xc000 | 0x8000;
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    iVar6 = *(int *)(param_1 + 0xb8);
    if (-1 < iVar6) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xb0),iVar6 * 4,0x18);
    }
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    uVar3 = *(uint *)(param_1 + 0xc4);
    if (-1 < (int)uVar3) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xbc),uVar3 & 0x3fffffff,0x18);
    }
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) & 0xc0000000 | 0x80000000;
  }
  iVar6 = 0;
  if (*(short *)(param_1 + 0x204) != 0) {
    piVar9 = *(int **)(param_1 + 0x200);
    do {
      if (*piVar9 != 0) goto LAB_006a445b;
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x204));
  }
  uVar1 = *(ushort *)(param_1 + 0x206);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x200),uVar1 * 4,0x18);
  }
  *(undefined2 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(ushort *)(param_1 + 0x206) = *(ushort *)(param_1 + 0x206) & 0xc000 | 0x8000;
LAB_006a445b:
  puVar2 = *(undefined4 **)(param_1 + 0xdc);
  bVar4 = false;
  if (puVar2 != (undefined4 *)0x0) {
    iVar6 = 0;
    if (*(short *)(puVar2 + 1) != 0) {
      piVar9 = (int *)*puVar2;
      do {
        if (*piVar9 != 0) {
          bVar4 = true;
          goto LAB_006a44da;
        }
        iVar6 = iVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(puVar2 + 1));
    }
    uVar1 = *(ushort *)((int)puVar2 + 6);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*puVar2,uVar1 * 4,0x18);
    }
    *(undefined2 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    *(ushort *)((int)puVar2 + 6) = *(ushort *)((int)puVar2 + 6) & 0xc000 | 0x8000;
  }
LAB_006a44da:
  bVar5 = false;
  iVar6 = *(int *)(param_1 + 0xdc);
  if (iVar6 != 0) {
    iVar7 = 0;
    if (*(short *)(iVar6 + 0xc) != 0) {
      piVar9 = *(int **)(iVar6 + 8);
      do {
        if (*piVar9 != 0) {
          bVar5 = true;
          goto LAB_006a455c;
        }
        iVar7 = iVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar6 + 0xc));
    }
    uVar1 = *(ushort *)(iVar6 + 0xe);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar6 + 8),uVar1 * 4,0x18);
    }
    *(undefined2 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 0xc000 | 0x8000;
  }
LAB_006a455c:
  if ((!bVar4) && (!bVar5)) {
    puVar2 = *(undefined4 **)(param_1 + 0xdc);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(ushort *)((int)puVar2 + 0xe);
      if ((uVar1 & 0x8000) == 0) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puVar2[2],uVar1 * 4,0x18);
      }
      uVar1 = *(ushort *)((int)puVar2 + 6);
      if ((uVar1 & 0x8000) == 0) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*puVar2,uVar1 * 4,0x18);
      }
      pvVar8 = TlsGetValue(DAT_02dad240);
      if (*(int *)((int)pvVar8 + 0x44) < *(int *)((int)pvVar8 + 0x34)) {
        *(int *)((int)pvVar8 + 0x44) = *(int *)((int)pvVar8 + 0x44) + 1;
        *puVar2 = *(undefined4 *)((int)pvVar8 + 0x40);
        *(undefined4 **)((int)pvVar8 + 0x40) = puVar2;
      }
      else {
        FUN_00645620(1,puVar2,4);
      }
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(short *)(param_1 + 0x20c) == 0) {
    uVar1 = *(ushort *)(param_1 + 0x20e);
    if ((uVar1 & 0x8000) == 0) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x208),uVar1 * 4,0x18);
    }
    *(undefined2 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x208) = 0;
    *(ushort *)(param_1 + 0x20e) = *(ushort *)(param_1 + 0x20e) & 0xc000 | 0x8000;
  }
  return;
}

