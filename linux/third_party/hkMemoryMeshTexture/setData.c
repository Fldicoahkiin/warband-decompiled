// hkMemoryMeshTexture::setData(unsigned char*, int, hkMeshTexture::Format)  Linux 0x11d0cc0

/* hkMemoryMeshTexture::setData(unsigned char*, int, hkMeshTexture::Format) */

void __thiscall
hkMemoryMeshTexture::setData
          (hkMemoryMeshTexture *this,ulong param_1,uint param_2,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  this[0x28] = SUB81(param_4,0);
  if ((int)param_4 != 5) {
    *(ulong *)(this + 0x18) = param_1;
    *(uint *)(this + 0x20) = param_2;
    *(uint *)(this + 0x24) = param_2 | 0x80000000;
    return;
  }
  *(undefined4 *)(this + 0x20) = 0;
  if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < (int)param_2) {
    uVar6 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    uVar5 = param_2;
    if ((int)param_2 <= (int)uVar6) {
      uVar5 = uVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar5,
               (int)CONCAT71((int7)((ulong)param_4 >> 8),1));
    uVar3 = (long)*(int *)(this + 0x20) + *(long *)(this + 0x18);
  }
  else {
    uVar3 = *(ulong *)(this + 0x18);
    if ((int)param_2 < 1) goto LAB_011d0db3;
  }
  uVar5 = param_2 >> 4;
  uVar6 = uVar5 * 0x10;
  if ((param_1 < uVar3 + 0x10 && uVar3 < param_1 + 0x10 || param_2 < 0x10) || (uVar5 == 0)) {
    uVar6 = 0;
  }
  else {
    lVar2 = 0;
    uVar4 = 0;
    do {
      uVar1 = ((undefined8 *)(param_1 + lVar2))[1];
      uVar4 = uVar4 + 1;
      *(undefined8 *)(uVar3 + lVar2) = *(undefined8 *)(param_1 + lVar2);
      ((undefined8 *)(uVar3 + lVar2))[1] = uVar1;
      lVar2 = lVar2 + 0x10;
    } while (uVar4 < uVar5);
    if (param_2 == uVar6) goto LAB_011d0db3;
  }
  lVar2 = 0;
  do {
    *(undefined1 *)((long)(int)uVar6 + uVar3 + lVar2) =
         *(undefined1 *)(param_1 + (long)(int)uVar6 + lVar2);
    lVar2 = lVar2 + 1;
  } while ((int)(uVar6 + (int)lVar2) < (int)param_2);
LAB_011d0db3:
  *(uint *)(this + 0x20) = param_2;
  return;
}

