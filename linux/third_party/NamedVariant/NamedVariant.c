// hkRootLevelContainer::NamedVariant::NamedVariant(char const*, void*, hkClass const*)  Linux 0x137ded0

/* hkRootLevelContainer::NamedVariant::NamedVariant(char const*, void*, hkClass const*) */

void __thiscall
hkRootLevelContainer::NamedVariant::NamedVariant
          (NamedVariant *this,char *param_1,void *param_2,hkClass *param_3)

{
  long lVar1;
  hkClass *this_00;
  char *pcVar2;
  hkRefVariant *this_01;
  
  hkStringPtr::hkStringPtr((hkStringPtr *)this);
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 8));
  *(undefined8 *)(this + 0x10) = 0;
  this_01 = (hkRefVariant *)(this + 0x10);
  hkStringPtr::operator=((hkStringPtr *)this,param_1);
  hkRefVariant::set(this_01,param_2);
  lVar1 = hkRefVariant::getClass(this_01);
  pcVar2 = (char *)0x0;
  if (lVar1 != 0) {
    this_00 = (hkClass *)hkRefVariant::getClass(this_01);
    pcVar2 = (char *)hkClass::getName(this_00);
  }
  hkStringPtr::operator=((hkStringPtr *)(this + 8),pcVar2);
  return;
}

