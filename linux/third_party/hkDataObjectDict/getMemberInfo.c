// hkDataObjectDict::getMemberInfo(_hkDataObject_MemberHandle const*, hkDataClass_MemberInfo&)  Linux 0x1350280

/* hkDataObjectDict::getMemberInfo(_hkDataObject_MemberHandle const*, hkDataClass_MemberInfo&) */

void __thiscall
hkDataObjectDict::getMemberInfo
          (hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,
          hkDataClass_MemberInfo *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)param_2 = uVar1;
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  return;
}

