// hkxAttributeGroup::findStringAttributeByName(char const*) const  Linux 0x1349b70

/* hkxAttributeGroup::findStringAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findStringAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxSparselyAnimatedStringClass);
  return uVar1;
}

