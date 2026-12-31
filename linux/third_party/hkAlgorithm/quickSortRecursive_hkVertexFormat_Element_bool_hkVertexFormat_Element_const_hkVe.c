// void hkAlgorithm::quickSortRecursive<hkVertexFormat::Element, bool (*)(hkVertexFormat::Element const&, hkVertexFormat::Element const&)>(hkVertexFormat::Element*, int, int, bool (*)(hkVertexFormat::Element const&, hkVertexFormat::Element const&))  Linux 0x11d3810

/* void hkAlgorithm::quickSortRecursive<hkVertexFormat::Element, bool (*)(hkVertexFormat::Element
   const&, hkVertexFormat::Element const&)>(hkVertexFormat::Element*, int, int, bool
   (*)(hkVertexFormat::Element const&, hkVertexFormat::Element const&)) */

void hkAlgorithm::
     quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
               (Element *param_1,int param_2,int param_3,_func_bool_Element_ptr_Element_ptr *param_4
               )

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  Element *pEVar5;
  Element *pEVar6;
  int local_6c;
  int local_60;
  undefined8 local_58 [5];
  
  local_60 = param_2;
LAB_011d3836:
  local_58[0] = *(undefined8 *)(param_1 + (long)(local_60 + param_3 >> 1) * 8);
  pEVar5 = param_1 + (long)local_60 * 8;
  iVar3 = param_3;
  local_6c = local_60;
  do {
    iVar4 = local_6c + 1;
    bVar2 = (*param_4)(pEVar5,(Element *)local_58);
    if (!bVar2) {
      pEVar6 = param_1 + (long)iVar3 * 8;
      while( true ) {
        bVar2 = (*param_4)((Element *)local_58,pEVar6);
        if (!bVar2) break;
        iVar3 = iVar3 + -1;
        pEVar6 = pEVar6 + -8;
      }
      if (iVar3 < local_6c) break;
      if (iVar3 != local_6c) {
        uVar1 = *(undefined8 *)pEVar6;
        *(undefined8 *)pEVar6 = *(undefined8 *)pEVar5;
        *(undefined8 *)pEVar5 = uVar1;
      }
      iVar3 = iVar3 + -1;
      local_6c = iVar4;
      if (iVar3 < iVar4) break;
    }
    pEVar5 = pEVar5 + 8;
    local_6c = iVar4;
  } while( true );
  if (local_60 < iVar3) {
    quickSortRecursive<hkVertexFormat::Element,bool(*)(hkVertexFormat::Element_const&,hkVertexFormat::Element_const&)>
              (param_1,local_60,iVar3,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_60 = local_6c;
  goto LAB_011d3836;
}

