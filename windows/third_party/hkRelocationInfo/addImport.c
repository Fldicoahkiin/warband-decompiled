// hkRelocationInfo::addImport(int, char const*)  Windows 0x65e320

void __thiscall FUN_0065e320(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uStack_4;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    puVar6 = *(undefined4 **)((int)pvVar3 + 0x40);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)FUN_00645580(1,0x1d);
    }
    else {
      *(int *)((int)pvVar3 + 0x44) = *(int *)((int)pvVar3 + 0x44) + -1;
      *(undefined4 *)((int)pvVar3 + 0x40) = *puVar6;
    }
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uStack_4 = param_1 & 0xffffff00;
      FUN_00756240(uStack_4);
    }
    *(undefined4 **)(param_1 + 0x30) = puVar6;
  }
  uVar5 = param_3;
  uVar4 = FUN_00756120(param_3);
  FUN_00756050(&param_3,uVar4);
  if ((char)param_3 == '\0') {
    uVar5 = FUN_00650420(uVar5);
    FUN_00756070(uVar5,0);
  }
  else {
    uVar5 = FUN_00755fd0(uVar4);
    FUN_00756000(uVar4,0);
  }
  if (*(uint *)(param_1 + 0x28) == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x24),8);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = uVar5;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}

