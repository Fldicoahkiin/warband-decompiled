// hkxAttributeGroup::findFloatAttributeByName(char const*) const  Linux 0x1349b80

/* hkxAttributeGroup::findFloatAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findFloatAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxAnimatedFloatClass);
  return uVar1;
}

