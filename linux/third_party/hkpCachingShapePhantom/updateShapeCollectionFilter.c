// hkpCachingShapePhantom::updateShapeCollectionFilter()  Linux 0x12833a0

/* hkpCachingShapePhantom::updateShapeCollectionFilter() */

void __thiscall hkpCachingShapePhantom::updateShapeCollectionFilter(hkpCachingShapePhantom *this)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  puVar2 = *(undefined8 **)(*(long *)(this + 0x10) + 0xb8);
  local_88 = *puVar2;
  local_80 = puVar2[1];
  local_a0 = 0xffff0001;
  local_78 = puVar2[2];
  local_70 = puVar2[3];
  local_68 = puVar2[4];
  local_60 = puVar2[5];
  local_58 = puVar2[6];
  local_50 = puVar2[7];
  local_48 = puVar2[8];
  local_40 = puVar2[9];
  local_38 = puVar2[10];
  local_30 = puVar2[0xb];
  local_a8 = &PTR__hkpConstraintOwner_019cc4b0;
  if (0 < *(int *)(this + 0x1a8)) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar2 = (undefined8 *)(*(long *)(this + 0x1a0) + lVar4);
      lVar4 = lVar4 + 0x10;
      plVar1 = (long *)*puVar2;
      (**(code **)(*plVar1 + 0x50))(plVar1,this + 0x20,puVar2[1],&local_88,&local_a8);
    } while (iVar3 < *(int *)(this + 0x1a8));
  }
  return;
}

