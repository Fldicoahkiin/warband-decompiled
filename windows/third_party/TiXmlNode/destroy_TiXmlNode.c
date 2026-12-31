// TiXmlNode::~TiXmlNode()  Windows 0x467640

void __fastcall FUN_00467640(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  *param_1 = TiXmlNode::vftable;
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[10];
    (*(code *)*puVar2)(1);
  }
  if ((undefined4 *)param_1[8] != &DAT_0087c238) {
    FUN_00625b52((undefined4 *)param_1[8]);
  }
  *param_1 = TiXmlBase::vftable;
  return;
}

