// hkxAttributeGroup::findBoolAttributeByName(char const*) const  Linux 0x1349b40

/* hkxAttributeGroup::findBoolAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findBoolAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxSparselyAnimatedBoolClass);
  return uVar1;
}

