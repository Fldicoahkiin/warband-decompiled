// hkLs_toiActivateConstraintsLinkingToFixedAndKeyframedEntities(hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&, int&, int)  Windows 0x71b8b0

void FUN_0071b8b0(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  param_3 = param_1[1] - param_3;
  if (param_3 < param_1[1]) {
    iVar8 = param_3 * 0xc;
    do {
      iVar3 = *(int *)(*(int *)(*param_1 + iVar8) + 0x30);
      cVar2 = *(char *)(*(int *)(iVar3 + 4) + 0xe8);
      if ((((cVar2 == '\x05') || (cVar2 == '\x04')) ||
          (cVar2 = *(char *)(*(int *)(iVar3 + 8) + 0xe8), cVar2 == '\x05')) || (cVar2 == '\x04')) {
        iVar3 = *param_2;
        *param_2 = iVar3 + 1;
        iVar4 = *param_1;
        uVar5 = *(undefined4 *)(iVar4 + iVar3 * 0xc);
        uVar6 = *(undefined4 *)(iVar4 + 4 + iVar3 * 0xc);
        uVar7 = *(undefined4 *)(iVar4 + 8 + iVar3 * 0xc);
        puVar1 = (undefined4 *)(iVar4 + iVar3 * 0xc);
        *puVar1 = *(undefined4 *)(iVar8 + iVar4);
        puVar1[1] = *(undefined4 *)(iVar8 + 4 + iVar4);
        puVar1[2] = *(undefined4 *)(iVar8 + 8 + iVar4);
        *(undefined4 *)(iVar8 + iVar4) = uVar5;
        *(undefined4 *)(iVar8 + 4 + iVar4) = uVar6;
        *(undefined4 *)(iVar8 + 8 + iVar4) = uVar7;
      }
      param_3 = param_3 + 1;
      iVar8 = iVar8 + 0xc;
    } while (param_3 < param_1[1]);
  }
  return;
}

