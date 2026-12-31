// hkxAttributeGroup::findMatrixAttributeByName(char const*) const  Linux 0x1349bb0

/* hkxAttributeGroup::findMatrixAttributeByName(char const*) const */

undefined8 __thiscall
hkxAttributeGroup::findMatrixAttributeByName(hkxAttributeGroup *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = findAttributeObjectByName(this,param_1,(hkClass *)::hkxAnimatedMatrixClass);
  return uVar1;
}

