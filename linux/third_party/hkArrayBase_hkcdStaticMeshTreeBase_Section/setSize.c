// hkArrayBase<hkcdStaticMeshTreeBase::Section>::_setSize(hkMemoryAllocator&, int)  Linux 0x12a7e60

/* hkArrayBase<hkcdStaticMeshTreeBase::Section>::_setSize(hkMemoryAllocator&, int) */

void __thiscall
hkArrayBase<hkcdStaticMeshTreeBase::Section>::_setSize
          (hkArrayBase<hkcdStaticMeshTreeBase::Section> *this,hkMemoryAllocator *param_1,int param_2
          )

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar7 = param_2;
    if (param_2 <= iVar1) {
      iVar7 = iVar1;
    }
    hkArrayUtil::_reserve(param_1,this,iVar7,0x60);
  }
  iVar1 = *(int *)(this + 8);
  lVar4 = *(long *)this;
  iVar7 = (iVar1 - param_2) + -1;
  if (-1 < iVar7) {
    piVar6 = (int *)((long)param_2 * 0x60 + lVar4 + 0xc + (long)iVar7 * 0x60);
    do {
      piVar6[-1] = 0;
      if (-1 < *piVar6) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar6 + -3),*piVar6 << 2);
      }
      iVar7 = iVar7 + -1;
      piVar6[-3] = 0;
      piVar6[-2] = 0;
      *piVar6 = -0x80000000;
      piVar6 = piVar6 + -0x18;
    } while (iVar7 != -1);
    iVar1 = *(int *)(this + 8);
    lVar4 = *(long *)this;
  }
  puVar5 = (undefined8 *)(lVar4 + (long)iVar1 * 0x60);
  if (0 < param_2 - iVar1) {
    puVar2 = puVar5;
    do {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)((long)puVar2 + 0xc) = 0x80000000;
      puVar3 = puVar2 + 0xc;
      *(undefined4 *)(puVar2 + 2) = 0x7f7fffee;
      *(undefined4 *)((long)puVar2 + 0x14) = 0x7f7fffee;
      *(undefined4 *)(puVar2 + 3) = 0x7f7fffee;
      *(undefined4 *)((long)puVar2 + 0x1c) = 0x7f7fffee;
      *(undefined4 *)(puVar2 + 4) = 0xff7fffee;
      *(undefined4 *)((long)puVar2 + 0x24) = 0xff7fffee;
      *(undefined4 *)(puVar2 + 5) = 0xff7fffee;
      *(undefined4 *)((long)puVar2 + 0x2c) = 0xff7fffee;
      puVar2 = puVar3;
    } while (puVar3 != puVar5 + (ulong)((param_2 - iVar1) - 1) * 0xc + 0xc);
  }
  *(int *)(this + 8) = param_2;
  return;
}

