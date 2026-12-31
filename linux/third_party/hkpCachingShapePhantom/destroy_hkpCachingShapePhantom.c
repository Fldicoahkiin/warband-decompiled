// hkpCachingShapePhantom::~hkpCachingShapePhantom()  Linux 0x12836e0

/* hkpCachingShapePhantom::~hkpCachingShapePhantom() */

void __thiscall hkpCachingShapePhantom::~hkpCachingShapePhantom(hkpCachingShapePhantom *this)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined **local_38;
  undefined4 local_30;
  
  local_30 = 0xffff0001;
  *(undefined ***)this = &PTR__hkpCachingShapePhantom_019cc3f0;
  iVar3 = *(int *)(this + 0x1a8) + -1;
  local_38 = &PTR__hkpConstraintOwner_019cc4b0;
  if (-1 < iVar3) {
    lVar2 = (long)iVar3 << 4;
    do {
      iVar3 = iVar3 + -1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x1a0) + lVar2);
      lVar2 = lVar2 + -0x10;
      (**(code **)(*(long *)*puVar1 + 0x48))((long *)*puVar1,&local_38);
    } while (iVar3 != -1);
  }
  *(undefined4 *)(this + 0x1a8) = 0;
  if (-1 < *(int *)(this + 0x1ac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1a0),
               *(int *)(this + 0x1ac) << 4);
  }
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1ac) = 0x80000000;
  *(undefined ***)this = &PTR__hkpShapePhantom_019ca1b0;
  hkpPhantom::~hkpPhantom((hkpPhantom *)this);
  return;
}

