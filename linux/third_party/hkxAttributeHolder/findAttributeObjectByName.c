// hkxAttributeHolder::findAttributeObjectByName(char const*, hkClass const*) const  Linux 0x1345d50

/* hkxAttributeHolder::findAttributeObjectByName(char const*, hkClass const*) const */

long * __thiscall
hkxAttributeHolder::findAttributeObjectByName
          (hkxAttributeHolder *this,char *param_1,hkClass *param_2)

{
  uint uVar1;
  int iVar2;
  hkClass *this_00;
  char *pcVar3;
  char *pcVar4;
  long *plVar5;
  bool bVar6;
  long *local_28 [3];
  
  if (param_1 == (char *)0x0) {
    return (long *)0x0;
  }
  findAttributeVariantByName(local_28,this,param_1);
  if (local_28[0] == (long *)0x0) {
    local_28[0] = (long *)0x0;
LAB_01345df2:
    plVar5 = (long *)0x0;
  }
  else {
    if (param_2 != (hkClass *)0x0) {
      this_00 = (hkClass *)hkRefVariant::getClass((hkRefVariant *)local_28);
      pcVar3 = (char *)hkClass::getName(this_00);
      pcVar4 = (char *)hkClass::getName(param_2);
      iVar2 = hkString::strCasecmp(pcVar4,pcVar3);
      if (iVar2 != 0) goto LAB_01345df2;
    }
    plVar5 = local_28[0];
  }
  if ((local_28[0] != (long *)0x0) && (*(short *)((long)local_28[0] + 10) != 0)) {
    do {
      uVar1 = *(uint *)(local_28[0] + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(local_28[0] + 1);
      if (bVar6) {
        *(uint *)(local_28[0] + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*local_28[0] + 0x20))();
      return plVar5;
    }
  }
  return plVar5;
}

