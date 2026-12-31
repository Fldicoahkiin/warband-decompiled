// hkpEntity::removeEntityListener(hkpEntityListener*)  Windows 0x6a40b0

void __thiscall FUN_006a40b0(int param_1,int param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    puVar2 = *(undefined4 **)((int)pvVar1 + 0x40);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00645580(1,4);
    }
    else {
      *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + -1;
      *(undefined4 *)((int)pvVar1 + 0x40) = *puVar2;
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 1) = 0;
      *(undefined2 *)((int)puVar2 + 6) = 0x8000;
      puVar2[2] = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0x8000;
    }
    *(undefined4 **)(param_1 + 0xdc) = puVar2;
  }
  uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xdc) + 0xc);
  piVar4 = (int *)(*(int *)(param_1 + 0xdc) + 8);
  iVar3 = 0;
  if (uVar5 != 0) {
    piVar6 = (int *)*piVar4;
    do {
      if (*piVar6 == param_2) {
        *(undefined4 *)(*piVar4 + iVar3 * 4) = 0;
        return;
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar3 < (int)uVar5);
  }
  *(undefined4 *)(*piVar4 + -4) = 0;
  return;
}

