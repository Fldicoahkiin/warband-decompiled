// hkxAttributeHolder::findAttributeVariantByName(char const*) const  Linux 0x1345c40

/* hkxAttributeHolder::findAttributeVariantByName(char const*) const */

char * hkxAttributeHolder::findAttributeVariantByName(char *param_1)

{
  uint uVar1;
  long in_RDX;
  int iVar2;
  long in_RSI;
  bool bVar3;
  long *local_48;
  undefined8 local_40;
  
  if ((in_RDX != 0) && (iVar2 = 0, 0 < *(int *)(in_RSI + 0x18))) {
    do {
      hkxAttributeGroup::findAttributeVariantByName((char *)&local_48);
      if (local_48 != (long *)0x0) {
        if (*(short *)((long)local_48 + 10) == 0) {
          *(long **)param_1 = local_48;
        }
        else {
          do {
            uVar1 = *(uint *)(local_48 + 1);
            LOCK();
            bVar3 = uVar1 == *(uint *)(local_48 + 1);
            if (bVar3) {
              *(uint *)(local_48 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar3);
          *(long **)param_1 = local_48;
          if (local_48 == (long *)0x0) {
            return param_1;
          }
        }
        if (*(short *)((long)local_48 + 10) == 0) {
          return param_1;
        }
        do {
          uVar1 = *(uint *)(local_48 + 1);
          LOCK();
          bVar3 = uVar1 == *(uint *)(local_48 + 1);
          if (bVar3) {
            *(uint *)(local_48 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar3);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*local_48 + 0x20))(local_48);
          return param_1;
        }
        return param_1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_RSI + 0x18));
  }
  local_48 = (long *)0x0;
  local_40 = 0;
  hkRefVariant::hkRefVariant((hkRefVariant *)param_1,(hkVariant *)&local_48);
  return param_1;
}

