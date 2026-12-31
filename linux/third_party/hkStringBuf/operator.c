// hkStringBuf::operator=(hkStringBuf const&)  Linux 0x10ffe20

/* hkStringBuf::TEMPNAMEPLACEHOLDERVALUE(hkStringBuf const&) */

hkStringBuf * __thiscall hkStringBuf::operator=(hkStringBuf *this,hkStringBuf *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  
  local_1c = *(uint *)(param_1 + 8);
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < (int)local_1c) {
    if (-1 < (int)*(uint *)(this + 0xc)) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,*(undefined8 *)this);
      local_1c = *(uint *)(param_1 + 8);
    }
    uVar3 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                      (&hkContainerTempAllocator::s_alloc,&local_1c);
    *(ulong *)this = uVar3;
    *(uint *)(this + 0xc) = local_1c;
    local_1c = *(uint *)(param_1 + 8);
  }
  else {
    uVar3 = *(ulong *)this;
  }
  *(uint *)(this + 8) = local_1c;
  uVar1 = *(ulong *)param_1;
  if (0 < (int)local_1c) {
    uVar7 = local_1c >> 4;
    uVar6 = uVar7 << 4;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || local_1c < 0x10) || (uVar7 == 0)) {
      uVar6 = 0;
    }
    else {
      lVar5 = 0;
      uVar4 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar1 + lVar5))[1];
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar3 + lVar5) = *(undefined8 *)(uVar1 + lVar5);
        ((undefined8 *)(uVar3 + lVar5))[1] = uVar2;
        lVar5 = lVar5 + 0x10;
      } while (uVar4 < uVar7);
      if (local_1c == uVar6) {
        return this;
      }
    }
    lVar5 = 0;
    do {
      *(undefined1 *)(uVar3 + (long)(int)uVar6 + lVar5) =
           *(undefined1 *)(uVar1 + (long)(int)uVar6 + lVar5);
      lVar5 = lVar5 + 1;
    } while ((int)(uVar6 + (int)lVar5) < (int)local_1c);
  }
  return this;
}

