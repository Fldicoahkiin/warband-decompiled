// hkxNode::findVariantByObject(hkReferencedObject const*) const  Linux 0x1348ba0

/* hkxNode::findVariantByObject(hkReferencedObject const*) const */

void * hkxNode::findVariantByObject(void *result,hkxNode *this,hkReferencedObject *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  long *local_38 [3];
  
  if (param_3 == *(hkReferencedObject **)(this + 0x38)) {
    if ((param_3 != (hkReferencedObject *)0x0) && (*(short *)(param_3 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(param_3 + 8);
        LOCK();
        bVar4 = uVar1 == *(uint *)(param_3 + 8);
        if (bVar4) {
          *(uint *)(param_3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      param_3 = *(hkReferencedObject **)(this + 0x38);
    }
    *(hkReferencedObject **)result = param_3;
    return result;
  }
  lVar3 = 0;
  if (0 < *(int *)(this + 0x58)) {
    do {
      findVariantByObject(local_38,*(hkxNode **)(*(long *)(this + 0x50) + lVar3 * 8),param_3);
      if (local_38[0] != (long *)0x0) {
        if (*(short *)((long)local_38[0] + 10) == 0) {
          *(long **)result = local_38[0];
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
          *(long **)result = local_38[0];
          if (local_38[0] == (long *)0x0) {
            return result;
          }
        }
        if (*(short *)((long)local_38[0] + 10) == 0) {
          return result;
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
          return result;
        }
        return result;
      }
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x58));
  }
  *(undefined8 *)result = 0;
  return result;
}

