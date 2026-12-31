// hkAlgorithm::_sortList(hkAlgorithm::ListElement*)  Linux 0x1124440

/* hkAlgorithm::_sortList(hkAlgorithm::ListElement*) */

ListElement * hkAlgorithm::_sortList(ListElement *param_1)

{
  int iVar1;
  ListElement *pLVar2;
  ListElement *pLVar3;
  ListElement *pLVar4;
  ListElement *pLVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ListElement *local_18 [3];
  
  if (param_1 != (ListElement *)0x0) {
    pLVar3 = (ListElement *)local_18;
    iVar7 = 1;
    iVar8 = 0;
    local_18[0] = (ListElement *)0x0;
LAB_01124460:
    do {
      iVar8 = iVar8 + 1;
      iVar1 = 0;
      pLVar4 = param_1;
      do {
        pLVar4 = *(ListElement **)pLVar4;
        iVar1 = iVar1 + 1;
        bVar9 = pLVar4 != (ListElement *)0x0;
        if (iVar7 <= iVar1) break;
      } while (bVar9);
      iVar6 = iVar7;
      if (pLVar4 != (ListElement *)0x0) {
        pLVar2 = pLVar3;
        while( true ) {
          if (pLVar4 < param_1) {
            iVar6 = iVar6 + -1;
            pLVar5 = *(ListElement **)pLVar4;
            pLVar3 = pLVar4;
          }
          else {
            iVar1 = iVar1 + -1;
            pLVar3 = param_1;
            pLVar5 = pLVar4;
            param_1 = *(ListElement **)param_1;
          }
          *(ListElement **)pLVar2 = pLVar3;
          if ((iVar6 < 1) || (iVar1 < 1)) {
            bVar9 = pLVar5 != (ListElement *)0x0 && 0 < iVar6;
            if (iVar1 != 0) goto LAB_01124574;
            goto LAB_011244d6;
          }
          if (pLVar5 == (ListElement *)0x0) break;
          pLVar2 = pLVar3;
          pLVar4 = pLVar5;
        }
        bVar9 = false;
      }
      pLVar5 = (ListElement *)0x0;
LAB_01124574:
      pLVar4 = pLVar3;
      while( true ) {
        pLVar3 = param_1;
        *(ListElement **)pLVar4 = pLVar3;
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) break;
        param_1 = *(ListElement **)pLVar3;
        pLVar4 = pLVar3;
      }
LAB_011244d6:
      pLVar4 = local_18[0];
      pLVar2 = pLVar3;
      if (bVar9) {
        do {
          pLVar3 = pLVar5;
          iVar6 = iVar6 + -1;
          *(ListElement **)pLVar2 = pLVar3;
          pLVar5 = *(ListElement **)pLVar3;
          pLVar2 = pLVar3;
        } while (pLVar5 != (ListElement *)0x0 && 0 < iVar6);
      }
      param_1 = pLVar5;
    } while (pLVar5 != (ListElement *)0x0);
    *(undefined8 *)pLVar3 = 0;
    if (iVar8 == 1) {
      return local_18[0];
    }
    iVar7 = iVar7 * 2;
    local_18[0] = (ListElement *)0x0;
    if (pLVar4 != (ListElement *)0x0) {
      pLVar3 = (ListElement *)local_18;
      iVar8 = 0;
      param_1 = pLVar4;
      goto LAB_01124460;
    }
  }
  return (ListElement *)0x0;
}

