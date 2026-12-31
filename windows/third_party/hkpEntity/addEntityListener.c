// hkpEntity::addEntityListener(hkpEntityListener*)  Windows 0x6a3fd0

void __thiscall FUN_006a3fd0(int param_1,int param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    puVar3 = *(undefined4 **)((int)pvVar2 + 0x40);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00645580(1,4);
    }
    else {
      *(int *)((int)pvVar2 + 0x44) = *(int *)((int)pvVar2 + 0x44) + -1;
      *(undefined4 *)((int)pvVar2 + 0x40) = *puVar3;
    }
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)((int)puVar3 + 6) = 0x8000;
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
      *(undefined2 *)((int)puVar3 + 0xe) = 0x8000;
    }
    *(undefined4 **)(param_1 + 0xdc) = puVar3;
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  piVar6 = (int *)(iVar1 + 8);
  iVar4 = 0;
  if (*(ushort *)(iVar1 + 0xc) != 0) {
    piVar5 = (int *)*piVar6;
    do {
      if (*piVar5 == 0) {
        if (-1 < iVar4) {
          ((int *)*piVar6)[iVar4] = param_2;
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  if (*(ushort *)(iVar1 + 0xc) == (*(ushort *)(iVar1 + 0xe) & 0x3fff)) {
    FUN_00758b00(piVar6,4);
  }
  *(int *)(*piVar6 + (uint)*(ushort *)(iVar1 + 0xc) * 4) = param_2;
  *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + 1;
  return;
}

