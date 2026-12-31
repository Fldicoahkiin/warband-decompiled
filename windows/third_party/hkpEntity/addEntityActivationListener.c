// hkpEntity::addEntityActivationListener(hkpEntityActivationListener*)  Windows 0x6a4160

void __thiscall FUN_006a4160(int param_1,int param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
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
  piVar1 = *(int **)(param_1 + 0xdc);
  iVar4 = 0;
  if (*(ushort *)(piVar1 + 1) != 0) {
    piVar5 = (int *)*piVar1;
    do {
      if (*piVar5 == 0) {
        if (-1 < iVar4) {
          ((int *)*piVar1)[iVar4] = param_2;
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  if (*(ushort *)(piVar1 + 1) == (*(ushort *)((int)piVar1 + 6) & 0x3fff)) {
    FUN_00758b00(piVar1,4);
  }
  *(int *)(*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4) = param_2;
  *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
  return;
}

