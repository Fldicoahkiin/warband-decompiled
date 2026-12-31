// TiXmlNode::LinkEndChild(TiXmlNode*)  Windows 0x466860

int * __thiscall FUN_00466860(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((int *)param_2[4] != (int *)0x0) && ((int *)param_2[4] != param_1)) {
    __wassert(L"node->parent == 0 || node->parent == this",L"..\\..\\programs\\tinyxml\\tinyxml.cpp"
              ,0xbe);
  }
  piVar4 = param_2;
  do {
    iVar2 = (**(code **)(*piVar4 + 0x10))();
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*piVar4 + 0x10))();
      if (iVar2 != 0) {
        piVar4 = param_2;
        goto LAB_004668b6;
      }
      break;
    }
    piVar4 = (int *)piVar4[4];
  } while (piVar4 != (int *)0x0);
  goto LAB_00466904;
  while (piVar4 = (int *)piVar4[4], piVar4 != (int *)0x0) {
LAB_004668b6:
    iVar2 = (**(code **)(*piVar4 + 0x10))();
    piVar1 = param_1;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*piVar4 + 0x10))();
      goto joined_r0x004668d0;
    }
  }
  iVar2 = 0;
joined_r0x004668d0:
  do {
    if (piVar1 == (int *)0x0) break;
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x10))();
      goto LAB_004668e8;
    }
    piVar1 = (int *)piVar1[4];
  } while( true );
  iVar3 = 0;
LAB_004668e8:
  if (iVar2 != iVar3) {
    __wassert(L"node->GetDocument() == 0 || node->GetDocument() == this->GetDocument()",
              L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0xbf);
  }
LAB_00466904:
  if (param_2[5] != 0) {
    param_2[4] = (int)param_1;
    param_2[9] = param_1[7];
    param_2[10] = 0;
    if (param_1[7] == 0) {
      param_1[6] = (int)param_2;
      param_1[7] = (int)param_2;
      return param_2;
    }
    *(int **)(param_1[7] + 0x28) = param_2;
    param_1[7] = (int)param_2;
    return param_2;
  }
  (**(code **)*param_2)(1);
  if (param_1 != (int *)0x0) {
    while (iVar2 = (**(code **)(*param_1 + 0x10))(), iVar2 == 0) {
      param_1 = (int *)param_1[4];
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    iVar2 = (**(code **)(*param_1 + 0x10))();
    if (iVar2 != 0) {
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0xf;
      FUN_00469250(0xf,0,0,0);
      FUN_00469d10(uVar5,uVar6,uVar7,uVar8);
    }
  }
  return (int *)0x0;
}

