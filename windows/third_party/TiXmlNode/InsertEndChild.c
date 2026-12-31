// TiXmlNode::InsertEndChild(TiXmlNode const&)  Windows 0x4669b0

undefined4 __thiscall FUN_004669b0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2[5] != 0) {
    iVar1 = (**(code **)(*param_2 + 0x3c))();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00466860(iVar1);
    return uVar2;
  }
  if (param_1 != (int *)0x0) {
    while( true ) {
      iVar1 = (**(code **)(*param_1 + 0x10))();
      if (iVar1 != 0) break;
      param_1 = (int *)param_1[4];
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
    iVar1 = (**(code **)(*param_1 + 0x10))();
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

