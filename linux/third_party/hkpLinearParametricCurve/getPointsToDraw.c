// hkpLinearParametricCurve::getPointsToDraw(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x1244ee0

/* hkpLinearParametricCurve::getPointsToDraw(hkArray<hkVector4f, hkContainerHeapAllocator>&) const
    */

void __thiscall
hkpLinearParametricCurve::getPointsToDraw(hkpLinearParametricCurve *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int local_1c;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  local_1c = *(int *)(this + 0x38);
  if ((int)(uVar1 & 0x3fffffff) < local_1c) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,uVar1 << 4);
      local_1c = *(int *)(this + 0x38);
    }
    local_1c = local_1c << 4;
    lVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)param_1 = lVar4;
    if (local_1c < 0) {
      local_1c = local_1c + 0xf;
    }
    *(int *)(param_1 + 0xc) = local_1c >> 4;
    local_1c = *(int *)(this + 0x38);
  }
  else {
    lVar4 = *(long *)param_1;
  }
  *(int *)(param_1 + 8) = local_1c;
  lVar2 = *(long *)(this + 0x30);
  if (0 < local_1c) {
    lVar5 = 0;
    do {
      uVar3 = ((undefined8 *)(lVar2 + lVar5))[1];
      *(undefined8 *)(lVar4 + lVar5) = *(undefined8 *)(lVar2 + lVar5);
      ((undefined8 *)(lVar4 + lVar5))[1] = uVar3;
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != ((ulong)(local_1c - 1) + 1) * 0x10);
  }
  return;
}

