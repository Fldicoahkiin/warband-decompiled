// TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&)  Windows 0x466a30

int __thiscall FUN_00466a30(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) == param_1)) {
    if (param_3[5] != 0) {
      iVar1 = (**(code **)(*param_3 + 0x3c))();
      if (iVar1 == 0) {
        return 0;
      }
      *(int *)(iVar1 + 0x10) = param_1;
      *(int *)(iVar1 + 0x28) = param_2;
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      if (*(int *)(param_2 + 0x24) != 0) {
        *(int *)(*(int *)(param_2 + 0x24) + 0x28) = iVar1;
        *(int *)(param_2 + 0x24) = iVar1;
        return iVar1;
      }
      if (*(int *)(param_1 + 0x18) != param_2) {
        __wassert(L"firstChild == beforeThis",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x101);
      }
      *(int *)(param_1 + 0x18) = iVar1;
      *(int *)(param_2 + 0x24) = iVar1;
      return iVar1;
    }
    iVar1 = FUN_00469250();
    if (iVar1 != 0) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar2 = 0xf;
      FUN_00469250(0xf,0,0,0);
      FUN_00469d10(uVar2,uVar3,uVar4,uVar5);
    }
  }
  return 0;
}

