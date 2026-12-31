// FUN_005add20  Windows 0x5add20

void FUN_005add20(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_retaddr;
  undefined4 auStack_d8 [16];
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  char *pcStack_78;
  undefined4 auStack_64 [25];
  
  pcStack_78 = "Loading tracks\n";
  puStack_7c = (undefined4 *)0x5add41;
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  puStack_7c = auStack_d8 + 0x1c;
  iStack_80 = 0x5add53;
  (**(code **)(*unaff_retaddr + 0x4c))();
  puVar4 = auStack_64;
  puVar6 = auStack_d8;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00599940(unaff_EBP);
  iVar2 = 0;
  if (0 < unaff_EBP) {
    iVar3 = 0;
    do {
      iVar5 = *(int *)(unaff_EBX + 0x14164) + iVar3;
      iStack_84 = 0x5add96;
      iStack_80 = iVar5;
      piVar1 = (int *)(**(code **)(*unaff_retaddr + 0x38))();
      iStack_84 = iVar5 + 4;
      iStack_88 = 0x5adda3;
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
      iStack_88 = iVar5 + 8;
      iStack_8c = 0x5addb0;
      (**(code **)(*piVar1 + 0x38))();
      iStack_8c = iVar5 + 0x10;
      iStack_90 = 0x5addbd;
      (**(code **)(*unaff_retaddr + 0x38))();
      iStack_90 = iVar5 + 0x14;
      iStack_94 = 0x5addca;
      piVar1 = (int *)(**(code **)(*unaff_retaddr + 0x38))();
      iStack_94 = iVar5 + 0x18;
      uStack_98 = 0x5addd7;
      (**(code **)(*piVar1 + 0x4c))();
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x5c;
    } while (iVar2 < unaff_EBP);
  }
  return;
}

