// hkxNode::replaceAllObjects(hkReferencedObject const*, hkReferencedObject const*)  Linux 0x1348cf0

/* hkxNode::replaceAllObjects(hkReferencedObject const*, hkReferencedObject const*) */

void __thiscall
hkxNode::replaceAllObjects(hkxNode *this,hkReferencedObject *param_1,hkReferencedObject *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  hkReferencedObject *phVar5;
  bool bVar6;
  
  if ((param_1 == *(hkReferencedObject **)(this + 0x38)) && (param_1 != param_2)) {
    phVar5 = param_1;
    if ((param_2 != (hkReferencedObject *)0x0) && (*(short *)(param_2 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(param_2 + 8);
        LOCK();
        bVar6 = uVar2 == *(uint *)(param_2 + 8);
        if (bVar6) {
          *(uint *)(param_2 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar6);
      phVar5 = *(hkReferencedObject **)(this + 0x38);
    }
    if ((phVar5 != (hkReferencedObject *)0x0) && (*(short *)(phVar5 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(phVar5 + 8);
        LOCK();
        bVar6 = uVar2 == *(uint *)(phVar5 + 8);
        if (bVar6) {
          *(uint *)(phVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar6);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)phVar5 + 0x20))();
      }
    }
    *(hkReferencedObject **)(this + 0x38) = param_2;
  }
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x58)) {
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x50) + lVar4);
      lVar4 = lVar4 + 8;
      replaceAllObjects((hkxNode *)*puVar1,param_1,param_2);
    } while (iVar3 < *(int *)(this + 0x58));
  }
  return;
}

