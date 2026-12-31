// hkTgaDecoderImpl::flipY(unsigned char*&, hkImage::Descriptor&)  Linux 0x11dd800

/* hkTgaDecoderImpl::flipY(unsigned char*&, hkImage::Descriptor&) */

void hkTgaDecoderImpl::flipY(uchar **param_1,Descriptor *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uchar *puVar5;
  uchar *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_4c;
  uint local_3c [3];
  
  if (*param_1 == (uchar *)0x0) {
    return;
  }
  iVar1 = *(int *)param_2;
  iVar2 = hkImage::Descriptor::getNumBitsPerPixel(param_2);
  iVar7 = iVar2 + 7;
  if (-1 < iVar2) {
    iVar7 = iVar2;
  }
  uVar8 = (iVar7 >> 3) * iVar1;
  pvVar3 = (void *)0x0;
  if (uVar8 != 0) {
    local_3c[0] = uVar8;
    pvVar3 = (void *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                               (&hkContainerHeapAllocator::s_alloc,local_3c);
    local_4c = local_3c[0];
    if (local_3c[0] != 0) goto LAB_011dd84f;
  }
  local_4c = 0x80000000;
LAB_011dd84f:
  uVar9 = 0;
  puVar5 = *param_1;
  puVar6 = puVar5 + (*(uint *)(param_2 + 4) - 2) * uVar8;
  uVar4 = *(uint *)(param_2 + 4) >> 1;
  if (uVar4 != 0) {
    do {
      hkString::memCpy(pvVar3,puVar6,uVar8);
      uVar9 = uVar9 + 1;
      hkString::memCpy(puVar6,puVar5,uVar8);
      hkString::memCpy(puVar5,pvVar3,uVar8);
      puVar6 = puVar6 + -(long)(int)uVar8;
      puVar5 = puVar5 + (int)uVar8;
    } while (uVar4 != uVar9);
  }
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvVar3,local_4c & 0x3fffffff);
  }
  return;
}

