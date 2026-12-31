// TiXmlNode::ReplaceChild(TiXmlNode*, TiXmlNode const&)  Windows 0x466b90

int __thiscall FUN_00466b90(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  
  if ((param_2 == (undefined4 *)0x0) || (param_2[4] != param_1)) {
    return 0;
  }
  iVar1 = (**(code **)(*param_3 + 0x10))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_3 + 0x3c))();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = param_2[10];
      *(undefined4 *)(iVar1 + 0x24) = param_2[9];
      if (param_2[10] == 0) {
        *(int *)(param_1 + 0x1c) = iVar1;
      }
      else {
        *(int *)(param_2[10] + 0x24) = iVar1;
      }
      if (param_2[9] == 0) {
        *(int *)(param_1 + 0x18) = iVar1;
      }
      else {
        *(int *)(param_2[9] + 0x28) = iVar1;
      }
      (**(code **)*param_2)(1);
      *(int *)(iVar1 + 0x10) = param_1;
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_00469250();
    if (iVar1 != 0) {
      FUN_00469d10(0xf,0,0,0);
    }
  }
  return 0;
}

