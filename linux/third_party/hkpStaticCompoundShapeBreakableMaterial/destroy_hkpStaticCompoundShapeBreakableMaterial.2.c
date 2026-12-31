// hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial()  Linux 0x1295bb0

/* hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial() */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::~hkpStaticCompoundShapeBreakableMaterial
          (hkpStaticCompoundShapeBreakableMaterial *this)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkpBreakableMultiMaterial_019cbfd0;
  plVar3 = *(long **)(this + 0x30);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x30) = 0;
  iVar4 = *(int *)(this + 0x28) + -1;
  plVar3 = (long *)(*(long *)(this + 0x20) + (long)iVar4 * 8);
  if (-1 < iVar4) {
    do {
      plVar2 = (long *)*plVar3;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar4 = iVar4 + -1;
      *plVar3 = 0;
      plVar3 = plVar3 + -1;
    } while (iVar4 != -1);
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) * 8);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  hkpBreakableMaterial::~hkpBreakableMaterial((hkpBreakableMaterial *)this);
  return;
}

