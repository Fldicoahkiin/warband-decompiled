// hkxAttributeGroup::findEnumAttributeByName(char const*) const  Linux 0x1349b60

/* hkxAttributeGroup::findEnumAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findEnumAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxSparselyAnimatedEnumClass);
  return uVar1;
}

