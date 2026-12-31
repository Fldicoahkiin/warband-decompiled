// TiXmlNode::RemoveChild(TiXmlNode*)  Windows 0x466460

undefined4 __thiscall FUN_00466460(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    if (param_2[4] == param_1) {
      if (param_2[10] == 0) {
        *(undefined4 *)(param_1 + 0x1c) = param_2[9];
      }
      else {
        *(undefined4 *)(param_2[10] + 0x24) = param_2[9];
      }
      if (param_2[9] == 0) {
        *(undefined4 *)(param_1 + 0x18) = param_2[10];
        (**(code **)*param_2)(1);
        return 1;
      }
      *(undefined4 *)(param_2[9] + 0x28) = param_2[10];
      (**(code **)*param_2)(1);
      return 1;
    }
    __wassert(L"0",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x159);
  }
  return 0;
}

