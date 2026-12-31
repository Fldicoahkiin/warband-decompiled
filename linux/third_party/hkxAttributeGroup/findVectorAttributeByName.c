// hkxAttributeGroup::findVectorAttributeByName(char const*) const  Linux 0x1349b90

/* hkxAttributeGroup::findVectorAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findVectorAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxAnimatedVectorClass);
  return uVar1;
}

