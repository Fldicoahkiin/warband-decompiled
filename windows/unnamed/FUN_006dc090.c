// FUN_006dc090  Windows 0x6dc090

void FUN_006dc090(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x68);
  while (iVar2 != 0) {
    puVar3 = *(undefined4 **)(unaff_ESI + 0x68);
    *(undefined4 *)(unaff_ESI + 0x68) = *puVar3;
    pvVar5 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar5 + 0xb4) < *(int *)((int)pvVar5 + 0x34)) {
      *(int *)((int)pvVar5 + 0xb4) = *(int *)((int)pvVar5 + 0xb4) + 1;
      *puVar3 = *(undefined4 *)((int)pvVar5 + 0xb0);
      *(undefined4 **)((int)pvVar5 + 0xb0) = puVar3;
    }
    else {
      FUN_00645620(0xf,puVar3,0x2c);
    }
    iVar2 = *(int *)(unaff_ESI + 0x68);
  }
  iVar2 = *(int *)(unaff_ESI + 0x78);
  while (iVar2 != 0) {
    puVar3 = *(undefined4 **)(unaff_ESI + 0x78);
    *(undefined4 *)(unaff_ESI + 0x78) = *puVar3;
    pvVar5 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar5 + 0x54) < *(int *)((int)pvVar5 + 0x34)) {
      *(int *)((int)pvVar5 + 0x54) = *(int *)((int)pvVar5 + 0x54) + 1;
      *puVar3 = *(undefined4 *)((int)pvVar5 + 0x50);
      *(undefined4 **)((int)pvVar5 + 0x50) = puVar3;
    }
    else {
      FUN_00645620(3,puVar3,0x2c);
    }
    iVar2 = *(int *)(unaff_ESI + 0x78);
  }
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    (**(code **)(*DAT_02dad1f0 + 0x18))
              (*(int *)(unaff_ESI + 0x14),*(undefined4 *)(unaff_ESI + 0x18),0x2c);
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
  }
  if (1 < *(int *)(unaff_ESI + 0x10)) {
    uVar1 = *(ushort *)(unaff_ESI + 0x56);
    uVar4 = *(undefined4 *)(unaff_ESI + 0x50);
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar4,(uint)uVar1 * 4,1);
    *(undefined4 *)(unaff_ESI + 0x50) = 0;
  }
  FUN_006dc010(1);
  return;
}

