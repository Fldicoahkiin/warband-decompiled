// FUN_10072ef90  macOS 0x10072ef90

void FUN_10072ef90(Element *param_1)

{
  Element EVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  Element EVar5;
  
  iVar2 = *(int *)(param_1 + 0x100);
  if (1 < iVar2) {
    lVar4 = 0;
    EVar5 = param_1[2];
    do {
      EVar1 = param_1[lVar4 * 8 + 10];
      if (((byte)EVar1 < (byte)EVar5) ||
         (((byte)EVar1 <= (byte)EVar5 &&
          ((byte)param_1[lVar4 * 8 + 0xb] <= (byte)param_1[lVar4 * 8 + 3])))) {
        hkAlgorithm::
        quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
                  (param_1,0,iVar2 + -1,FUN_10072f000);
        return;
      }
      iVar3 = (int)lVar4;
      lVar4 = lVar4 + 1;
      EVar5 = EVar1;
    } while (iVar3 + 2 < iVar2);
  }
  return;
}

