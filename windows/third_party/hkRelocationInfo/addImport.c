// hkRelocationInfo::addImport(int, char const*)  Windows 0x65e320

void __thiscall FUN_0065e320(uint param_1,undefined4 param_2,undefined4 param_3)

{
  void *this;
  int iVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uStack_4;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    puVar5 = *(undefined4 **)((int)pvVar2 + 0x40);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)FUN_00645580(1,0x1d);
    }
    else {
      *(int *)((int)pvVar2 + 0x44) = *(int *)((int)pvVar2 + 0x44) + -1;
      *(undefined4 *)((int)pvVar2 + 0x40) = *puVar5;
    }
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uStack_4 = param_1 & 0xffffff00;
      FUN_00756240(uStack_4);
    }
    *(undefined4 **)(param_1 + 0x30) = puVar5;
  }
  uVar4 = param_3;
  this = *(void **)(param_1 + 0x30);
  iVar3 = FUN_00756120(param_3);
  FUN_00756050(this,&param_3,iVar3);
  if ((char)param_3 == '\0') {
    uVar4 = FUN_00650420(uVar4);
    FUN_00756070(uVar4,0);
  }
  else {
    uVar4 = FUN_00755fd0(iVar3);
    FUN_00756000(iVar3,0);
  }
  if (*(uint *)(param_1 + 0x28) == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x24),8);
  }
  iVar3 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + iVar3 * 8) = param_2;
  *(undefined4 *)(iVar1 + 4 + iVar3 * 8) = uVar4;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}

