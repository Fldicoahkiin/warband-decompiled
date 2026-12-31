// TiXmlNode::LinkEndChild(TiXmlNode*)  macOS 0x100a237d4

void FUN_100a237d4(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  plVar4 = param_2;
  if (((long *)param_2[3] != param_1) && ((long *)param_2[3] != (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("LinkEndChild","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0xbe,
                  "node->parent == 0 || node->parent == this");
  }
  do {
    lVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
    if (lVar1 != 0) {
      lVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if (lVar1 != 0) {
        lVar1 = 0;
        plVar4 = param_2;
        goto LAB_100a2382d;
      }
      break;
    }
    plVar4 = (long *)plVar4[3];
  } while (plVar4 != (long *)0x0);
  goto LAB_100a2388b;
  while (param_1 = (long *)param_1[3], param_1 != (long *)0x0) {
LAB_100a23904:
    lVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    if (lVar1 != 0) {
      uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
      break;
    }
  }
  FUN_1008f08c2(uVar5,0xf,0,0,0);
  return;
  while (plVar4 = (long *)plVar4[3], plVar4 != (long *)0x0) {
LAB_100a2382d:
    lVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
    if (lVar2 != 0) {
      lVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
      break;
    }
  }
  lVar2 = 0;
  if (param_1 != (long *)0x0) {
    plVar4 = param_1;
    do {
      lVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if (lVar3 != 0) {
        lVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
        break;
      }
      plVar4 = (long *)plVar4[3];
    } while (plVar4 != (long *)0x0);
  }
  if (lVar1 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("LinkEndChild","/Users/admin/Develop/MBExp/tinyxml/tinyxml.cpp",0xbf,
                  "node->GetDocument() == 0 || node->GetDocument() == this->GetDocument()");
  }
LAB_100a2388b:
  if ((int)param_2[4] == 0) {
    (**(code **)(*param_2 + 8))(param_2);
    if (param_1 != (long *)0x0) {
      plVar4 = param_1;
      do {
        lVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
        if (lVar1 != 0) {
          lVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
          if (lVar1 == 0) {
            return;
          }
          uVar5 = 0;
          goto LAB_100a23904;
        }
        plVar4 = (long *)plVar4[3];
      } while (plVar4 != (long *)0x0);
    }
  }
  else {
    param_2[3] = (long)param_1;
    lVar1 = param_1[6];
    param_2[8] = lVar1;
    param_2[9] = 0;
    plVar4 = (long *)(lVar1 + 0x48);
    if (lVar1 == 0) {
      plVar4 = param_1 + 5;
    }
    *plVar4 = (long)param_2;
    param_1[6] = (long)param_2;
  }
  return;
}

