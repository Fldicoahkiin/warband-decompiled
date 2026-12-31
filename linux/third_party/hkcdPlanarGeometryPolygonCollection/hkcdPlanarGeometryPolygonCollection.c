// hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection(hkcdPlanarGeometryPolygonCollection const&)  Linux 0x113f710

/* hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection(hkcdPlanarGeometryPolygonCollection
   const&) */

void __thiscall
hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection
          (hkcdPlanarGeometryPolygonCollection *this,hkcdPlanarGeometryPolygonCollection *param_1)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  hkcdPlanarGeometryPolygonCollection *phVar7;
  uint uVar8;
  uint uVar9;
  hkcdPlanarGeometryPolygonCollection *phVar10;
  hkcdPlanarGeometryPolygonCollection *phVar11;
  hkcdPlanarGeometryPolygonCollection *phVar12;
  long lVar13;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPolygonCollection_0196dfb0;
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar3 = *(ulong *)(param_1 + 0x10);
  if (0 < (int)uVar2) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,uVar2,4);
    uVar9 = uVar2 >> 2;
    uVar8 = uVar9 * 4;
    uVar1 = *(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 4;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || uVar2 < 0xc) || (uVar9 == 0)) {
      uVar8 = 0;
    }
    else {
      lVar13 = 0;
      uVar6 = 0;
      do {
        uVar4 = ((undefined8 *)(uVar3 + lVar13))[1];
        uVar6 = uVar6 + 1;
        *(undefined8 *)(uVar1 + lVar13) = *(undefined8 *)(uVar3 + lVar13);
        ((undefined8 *)(uVar1 + lVar13))[1] = uVar4;
        lVar13 = lVar13 + 0x10;
      } while (uVar6 < uVar9);
      if (uVar2 == uVar8) goto LAB_0113f75c;
    }
    lVar13 = 0;
    do {
      *(undefined4 *)(uVar1 + (long)(int)uVar8 * 4 + lVar13 * 4) =
           *(undefined4 *)(uVar3 + (long)(int)uVar8 * 4 + lVar13 * 4);
      lVar13 = lVar13 + 1;
    } while ((int)(uVar8 + (int)lVar13) < (int)uVar2);
  }
LAB_0113f75c:
  *(uint *)(this + 0x18) = uVar2;
  lVar13 = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  phVar7 = this;
  phVar10 = param_1;
  phVar11 = this;
  phVar12 = param_1;
  do {
    *(undefined4 *)(this + lVar13 + 0x24) = *(undefined4 *)(param_1 + lVar13 + 0x24);
    if ((phVar7 + 0x8c < phVar10 + 0x9c) && (phVar10 + 0x8c < phVar7 + 0x9c)) {
      lVar5 = 0;
      do {
        *(undefined4 *)(phVar11 + lVar5 + 0x8c) = *(undefined4 *)(phVar12 + lVar5 + 0x8c);
        lVar5 = lVar5 + 4;
      } while (lVar5 != 0x80);
    }
    else {
      uVar4 = *(undefined8 *)(phVar10 + 0x94);
      *(undefined8 *)(phVar7 + 0x8c) = *(undefined8 *)(phVar10 + 0x8c);
      *(undefined8 *)(phVar7 + 0x94) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xa4);
      *(undefined8 *)(phVar7 + 0x9c) = *(undefined8 *)(phVar10 + 0x9c);
      *(undefined8 *)(phVar7 + 0xa4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xb4);
      *(undefined8 *)(phVar7 + 0xac) = *(undefined8 *)(phVar10 + 0xac);
      *(undefined8 *)(phVar7 + 0xb4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xc4);
      *(undefined8 *)(phVar7 + 0xbc) = *(undefined8 *)(phVar10 + 0xbc);
      *(undefined8 *)(phVar7 + 0xc4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xd4);
      *(undefined8 *)(phVar7 + 0xcc) = *(undefined8 *)(phVar10 + 0xcc);
      *(undefined8 *)(phVar7 + 0xd4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xe4);
      *(undefined8 *)(phVar7 + 0xdc) = *(undefined8 *)(phVar10 + 0xdc);
      *(undefined8 *)(phVar7 + 0xe4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0xf4);
      *(undefined8 *)(phVar7 + 0xec) = *(undefined8 *)(phVar10 + 0xec);
      *(undefined8 *)(phVar7 + 0xf4) = uVar4;
      uVar4 = *(undefined8 *)(phVar10 + 0x104);
      *(undefined8 *)(phVar7 + 0xfc) = *(undefined8 *)(phVar10 + 0xfc);
      *(undefined8 *)(phVar7 + 0x104) = uVar4;
    }
    lVar13 = lVar13 + 4;
    phVar10 = phVar10 + 0x80;
    phVar7 = phVar7 + 0x80;
    phVar12 = phVar12 + 0x80;
    phVar11 = phVar11 + 0x80;
  } while (lVar13 != 0x68);
  return;
}

