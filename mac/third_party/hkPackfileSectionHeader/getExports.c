// hkPackfileSectionHeader::getExports(void const*, hkArray<hkResource::Export, hkContainerHeapAllocator>&) const  macOS 0x100846b00

void FUN_100846b00(long param_1,long param_2,long *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if (0 < *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) {
    lVar7 = *(int *)(param_1 + 0x24) + param_2;
    iVar6 = 0;
    do {
      lVar8 = (long)*(int *)(lVar7 + iVar6);
      if (lVar8 == -1) {
        return;
      }
      lVar9 = (iVar6 + 4) + lVar7;
      lVar5 = 0;
      iVar2 = 4;
      do {
        iVar3 = iVar2;
        pcVar1 = (char *)(lVar9 + lVar5);
        lVar5 = lVar5 + 1;
        iVar2 = iVar3 + 1;
      } while (*pcVar1 != '\0');
      do {
        uVar4 = iVar3 - 3;
        iVar3 = iVar3 + 1;
      } while ((uVar4 & 3) != 0);
      iVar6 = iVar6 + iVar3;
      uVar4 = *(uint *)(param_3 + 1);
      if (uVar4 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_3,0x10);
        uVar4 = *(uint *)(param_3 + 1);
      }
      *(uint *)(param_3 + 1) = uVar4 + 1;
      lVar5 = *param_3;
      *(long *)(lVar5 + (long)(int)uVar4 * 0x10) = lVar9;
      *(long *)(lVar5 + 8 + (long)(int)uVar4 * 0x10) = lVar8 + param_2;
    } while (iVar6 < *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24));
  }
  return;
}

