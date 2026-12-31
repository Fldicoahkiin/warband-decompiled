// hkxAttribute::setValue(hkReferencedObject*, hkClass const*)  Linux 0x1345740

/* hkxAttribute::setValue(hkReferencedObject*, hkClass const*) */

void hkxAttribute::setValue(hkReferencedObject *param_1,hkClass *param_2)

{
  hkRefVariant::set(param_1 + 8,param_2);
  return;
}

