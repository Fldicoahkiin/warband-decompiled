// hkxAttributeGroup::findQuaternionAttributeByName(char const*) const  Linux 0x1349ba0

/* hkxAttributeGroup::findQuaternionAttributeByName(char const*) const */

void __thiscall
hkxAttributeGroup::findQuaternionAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  findAttributeObjectByName(this,param_1,(hkClass *)::hkxAnimatedQuaternionClass);
  return;
}

