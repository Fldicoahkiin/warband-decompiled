// hkxAttributeGroup::findIntAttributeByName(char const*) const  Linux 0x1349b50

/* hkxAttributeGroup::findIntAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findIntAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxSparselyAnimatedIntClass);
  return uVar1;
}

