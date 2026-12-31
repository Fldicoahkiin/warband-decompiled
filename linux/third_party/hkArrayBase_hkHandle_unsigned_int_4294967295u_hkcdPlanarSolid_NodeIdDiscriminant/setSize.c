// hkArrayBase<hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>>::_setSize(hkMemoryAllocator&, int, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant> const&)  Linux 0x1155970

/* hkArrayBase<hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::NodeIdDiscriminant>
   >::_setSize(hkMemoryAllocator&, int, hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::NodeIdDiscriminant> const&) */

void __thiscall
hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>>::_setSize
          (hkArrayBase<hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::NodeIdDiscriminant>> *this
          ,hkMemoryAllocator *param_1,int param_2,hkHandle *param_3)

{
  hkHandle *phVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar7 = param_2;
    if (param_2 <= iVar3) {
      iVar7 = iVar3;
    }
    hkArrayUtil::_reserve(param_1,this,iVar7,4);
  }
  uVar10 = param_2 - *(int *)(this + 8);
  phVar1 = (hkHandle *)(*(long *)this + (long)*(int *)(this + 8) * 4);
  if (0 < (int)uVar10) {
    uVar8 = uVar10 >> 2;
    uVar4 = uVar8 * 4;
    if ((param_3 < phVar1 + (long)(int)uVar10 * 4 && phVar1 < param_3 + 4 || uVar10 < 0xc) ||
       (uVar8 == 0)) {
      uVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        uVar2 = *(undefined4 *)param_3;
        lVar6 = lVar5 + 1;
        puVar9 = (undefined4 *)(phVar1 + lVar5 * 0x10);
        *puVar9 = uVar2;
        puVar9[1] = uVar2;
        puVar9[2] = uVar2;
        puVar9[3] = uVar2;
        lVar5 = lVar6;
      } while ((uint)lVar6 < uVar8);
      if (uVar10 == uVar4) goto LAB_01155a31;
    }
    puVar9 = (undefined4 *)(phVar1 + (long)(int)uVar4 * 4);
    do {
      uVar4 = uVar4 + 1;
      *puVar9 = *(undefined4 *)param_3;
      puVar9 = puVar9 + 1;
    } while ((int)uVar4 < (int)uVar10);
  }
LAB_01155a31:
  *(int *)(this + 8) = param_2;
  return;
}

