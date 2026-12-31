// hkxAttributeGroup::findQuaternionAttributeByName(char const*) const  Linux 0x1349ba0

/* hkxAttributeGroup::findQuaternionAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findQuaternionAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxAnimatedQuaternionClass);
  return uVar1;
}

