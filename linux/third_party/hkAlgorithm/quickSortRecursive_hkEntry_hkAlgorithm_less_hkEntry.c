// void hkAlgorithm::quickSortRecursive<hkEntry, hkAlgorithm::less<hkEntry>>(hkEntry*, int, int, hkAlgorithm::less<hkEntry>)  Linux 0x1405710

/* void hkAlgorithm::quickSortRecursive<hkEntry, hkAlgorithm::less<hkEntry> >(hkEntry*, int, int,
   hkAlgorithm::less<hkEntry>) */

void hkAlgorithm::quickSortRecursive<hkEntry,hkAlgorithm::less<hkEntry>>
               (long param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  hkEntry *phVar7;
  int iVar8;
  int iVar9;
  hkEntry *phVar10;
  int local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  local_50 = param_2;
LAB_01405733:
  puVar1 = (undefined8 *)(param_1 + (long)(local_50 + param_3 >> 1) * 0xc);
  local_48 = *puVar1;
  local_40 = *(undefined4 *)(puVar1 + 1);
  phVar7 = (hkEntry *)(param_1 + (long)local_50 * 0xc);
  iVar6 = param_3;
  iVar9 = local_50;
  do {
    iVar8 = iVar9 + 1;
    cVar5 = operator<(phVar7,(hkEntry *)&local_48);
    if (cVar5 == '\0') {
      phVar10 = (hkEntry *)(param_1 + (long)iVar6 * 0xc);
      while( true ) {
        cVar5 = operator<((hkEntry *)&local_48,phVar10);
        if (cVar5 == '\0') break;
        iVar6 = iVar6 + -1;
        phVar10 = phVar10 + -0xc;
      }
      if (iVar6 < iVar9) break;
      if (iVar6 != iVar9) {
        uVar2 = *(undefined4 *)phVar10;
        uVar3 = *(undefined4 *)(phVar10 + 4);
        uVar4 = *(undefined4 *)(phVar10 + 8);
        *(undefined8 *)phVar10 = *(undefined8 *)phVar7;
        *(undefined4 *)(phVar10 + 8) = *(undefined4 *)(phVar7 + 8);
        *(undefined4 *)phVar7 = uVar2;
        *(undefined4 *)(phVar7 + 4) = uVar3;
        *(undefined4 *)(phVar7 + 8) = uVar4;
      }
      iVar6 = iVar6 + -1;
      iVar9 = iVar8;
      if (iVar6 < iVar8) break;
    }
    phVar7 = phVar7 + 0xc;
    iVar9 = iVar8;
  } while( true );
  if (local_50 < iVar6) {
    quickSortRecursive<hkEntry,hkAlgorithm::less<hkEntry>>(param_1,local_50,iVar6);
  }
  if (param_3 <= iVar9) {
    return;
  }
  local_50 = iVar9;
  goto LAB_01405733;
}

