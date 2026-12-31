// hkxAttributeGroup::findStringAttributeByName(char const*) const  Linux 0x1349b70

/* hkxAttributeGroup::findStringAttributeByName(char const*) const */

void __thiscall hkxAttributeGroup::findStringAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  findAttributeObjectByName(this,param_1,(hkClass *)::hkxSparselyAnimatedStringClass);
  return;
}

