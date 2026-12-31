// hkDataObjectToNative::fillNativeEnumMember(void*, hkClassMember const&, hkDataObject_Value const&, hkClass const&)  Linux 0x13781d0

/* hkDataObjectToNative::fillNativeEnumMember(void*, hkClassMember const&, hkDataObject_Value
   const&, hkClass const&) */

undefined8
hkDataObjectToNative::fillNativeEnumMember
          (void *param_1,hkClassMember *param_2,hkDataObject_Value *param_3,hkClass *param_4)

{
  int iVar1;
  
  if ((param_3[0x18] != (hkDataObject_Value)0x18) && (param_3[0x18] != (hkDataObject_Value)0x1f)) {
    return 1;
  }
  if (*(long *)(param_3 + 0x10) != 0) {
    iVar1 = (**(code **)(**(long **)param_4 + 0x68))(*(long **)param_4,*(undefined8 *)(param_4 + 8))
    ;
    hkClassMember::setEnumValue((hkClassMember *)param_3,param_2,iVar1);
  }
  return 0;
}

