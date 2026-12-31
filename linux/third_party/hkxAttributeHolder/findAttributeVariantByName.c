// hkxAttributeHolder::findAttributeVariantByName(char const*) const  Linux 0x1345c40

/* hkxAttributeHolder::findAttributeVariantByName(char const*) const */

void * hkxAttributeHolder::findAttributeVariantByName
                 (void *result,hkxAttributeHolder *this,char *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  long *local_48;
  undefined8 local_40;
  
  if (param_3 != (char *)0x0) {
    lVar2 = 0;
    iVar3 = 0;
    if (0 < *(int *)(this + 0x18)) {
      do {
        hkxAttributeGroup::findAttributeVariantByName
                  (&local_48,(hkxAttributeGroup *)(*(long *)(this + 0x10) + lVar2),param_3);
        if (local_48 != (long *)0x0) {
          if (*(short *)((long)local_48 + 10) == 0) {
            *(long **)result = local_48;
          }
          else {
            do {
              uVar1 = *(uint *)(local_48 + 1);
              LOCK();
              bVar4 = uVar1 == *(uint *)(local_48 + 1);
              if (bVar4) {
                *(uint *)(local_48 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar4);
            *(long **)result = local_48;
            if (local_48 == (long *)0x0) {
              return result;
            }
          }
          if (*(short *)((long)local_48 + 10) == 0) {
            return result;
          }
          do {
            uVar1 = *(uint *)(local_48 + 1);
            LOCK();
            bVar4 = uVar1 == *(uint *)(local_48 + 1);
            if (bVar4) {
              *(uint *)(local_48 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar4);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*local_48 + 0x20))(local_48);
            return result;
          }
          return result;
        }
        iVar3 = iVar3 + 1;
        lVar2 = lVar2 + 0x18;
      } while (iVar3 < *(int *)(this + 0x18));
    }
  }
  local_48 = (long *)0x0;
  local_40 = 0;
  hkRefVariant::hkRefVariant(result,(hkVariant *)&local_48);
  return result;
}

