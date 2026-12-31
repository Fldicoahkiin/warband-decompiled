// hkAlgorithm::quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>  macOS 0x10072f260

/* void hkAlgorithm::quickSortRecursive<hkVertexFormat::Element, bool (*)(hkVertexFormat::Element
   const&, hkVertexFormat::Element const&)>(hkVertexFormat::Element*, int, int, bool
   (*)(hkVertexFormat::Element const&, hkVertexFormat::Element const&)) */

void hkAlgorithm::
     quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
               (Element *param_1,int param_2,int param_3,_func_bool_Element_ptr_Element_ptr *param_4
               )

{
  Element *pEVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined8 local_38;
  
  uVar9 = (ulong)(uint)param_2;
  do {
    iVar3 = (int)uVar9;
    local_38 = *(undefined8 *)(param_1 + (long)(iVar3 + param_3 >> 1) * 8);
    iVar8 = param_3;
    do {
      uVar4 = (long)(int)uVar9;
      iVar7 = ((int)uVar9 + -1) - iVar8;
      do {
        iVar10 = iVar7;
        uVar9 = uVar4;
        pEVar1 = param_1 + uVar9 * 8;
        bVar6 = (*param_4)(pEVar1,(Element *)&local_38);
        uVar4 = uVar9 + 1;
        iVar7 = iVar10 + 1;
      } while (bVar6);
      iVar7 = -iVar8;
      lVar5 = (long)iVar8 << 3;
      do {
        lVar11 = lVar5;
        bVar6 = (*param_4)((Element *)&local_38,param_1 + lVar11);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 1;
        lVar5 = lVar11 + -8;
      } while (bVar6);
      iVar8 = 1 - iVar7;
      if ((int)uVar9 <= iVar8) {
        if (iVar10 != 0) {
          uVar2 = *(undefined8 *)(param_1 + lVar11);
          *(undefined8 *)(param_1 + lVar11) = *(undefined8 *)pEVar1;
          *(undefined8 *)pEVar1 = uVar2;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar8 = -iVar7;
      }
    } while ((int)uVar9 <= iVar8);
    if (iVar3 < iVar8) {
      quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
                (param_1,iVar3,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  return;
}

