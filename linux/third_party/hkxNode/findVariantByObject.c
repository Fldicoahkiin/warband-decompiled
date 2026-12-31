// hkxNode::findVariantByObject(hkReferencedObject const*) const  Linux 0x1348ba0

/* hkxNode::findVariantByObject(hkReferencedObject const*) const */

hkReferencedObject * hkxNode::findVariantByObject(hkReferencedObject *param_1)

{
  uint uVar1;
  int iVar2;
  long in_RDX;
  int iVar3;
  long in_RSI;
  bool bVar4;
  long *local_38 [3];
  
  if (in_RDX == *(long *)(in_RSI + 0x38)) {
    if ((in_RDX != 0) && (*(short *)(in_RDX + 10) != 0)) {
      do {
        uVar1 = *(uint *)(in_RDX + 8);
        LOCK();
        bVar4 = uVar1 == *(uint *)(in_RDX + 8);
        if (bVar4) {
          *(uint *)(in_RDX + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      in_RDX = *(long *)(in_RSI + 0x38);
    }
    *(long *)param_1 = in_RDX;
    return param_1;
  }
  iVar3 = 0;
  if (0 < *(int *)(in_RSI + 0x58)) {
    do {
      findVariantByObject((hkReferencedObject *)local_38);
      if (local_38[0] != (long *)0x0) {
        if (*(short *)((long)local_38[0] + 10) == 0) {
          *(long **)param_1 = local_38[0];
        }
        else {
          do {
            uVar1 = *(uint *)(local_38[0] + 1);
            LOCK();
            bVar4 = uVar1 == *(uint *)(local_38[0] + 1);
            if (bVar4) {
              *(uint *)(local_38[0] + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar4);
          *(long **)param_1 = local_38[0];
          if (local_38[0] == (long *)0x0) {
            return param_1;
          }
        }
        if (*(short *)((long)local_38[0] + 10) == 0) {
          return param_1;
        }
        do {
          uVar1 = *(uint *)(local_38[0] + 1);
          LOCK();
          bVar4 = uVar1 == *(uint *)(local_38[0] + 1);
          if (bVar4) {
            *(uint *)(local_38[0] + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar4);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*local_38[0] + 0x20))(local_38[0]);
          return param_1;
        }
        return param_1;
      }
      iVar2 = iVar3 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar2 < *(int *)(in_RSI + 0x58));
  }
  *(undefined8 *)param_1 = 0;
  return param_1;
}

