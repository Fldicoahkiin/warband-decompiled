// hkpHeightFieldAgent::hkpHeightFieldAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1206f80

/* hkpHeightFieldAgent::hkpHeightFieldAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

void __thiscall
hkpHeightFieldAgent::hkpHeightFieldAgent
          (hkpHeightFieldAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_4;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkpHeightFieldAgent_019bff90;
  if (param_4 == (hkpContactMgr *)0x0) {
    return;
  }
  iVar1 = (**(code **)(**(long **)param_1 + 0x68))();
  if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < iVar1) {
    iVar6 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar6,2);
  }
  uVar10 = iVar1 - *(int *)(this + 0x20);
  puVar4 = (undefined2 *)(*(long *)(this + 0x18) + (long)*(int *)(this + 0x20) * 2);
  if (0 < (int)uVar10) {
    uVar7 = -(((uint)puVar4 & 0xf) >> 1) & 7;
    if (uVar10 <= uVar7) {
      uVar7 = uVar10;
    }
    if (uVar10 < 0xb) {
      uVar7 = uVar10;
    }
    uVar5 = 0;
    puVar3 = puVar4;
    if (uVar7 != 0) {
      do {
        uVar5 = uVar5 + 1;
        *puVar3 = 0xffff;
        puVar3 = puVar3 + 1;
      } while (uVar5 < uVar7);
      if (uVar10 == uVar7) goto LAB_01207091;
    }
    uVar9 = uVar10 - uVar7 >> 3;
    if (uVar9 != 0) {
      puVar8 = (undefined4 *)(puVar4 + uVar7);
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        *puVar8 = 0xffffffff;
        puVar8[1] = 0xffffffff;
        puVar8[2] = 0xffffffff;
        puVar8[3] = 0xffffffff;
        puVar8 = puVar8 + 4;
      } while (uVar2 < uVar9);
      uVar5 = uVar5 + uVar9 * 8;
      if (uVar10 - uVar7 == uVar9 * 8) goto LAB_01207091;
    }
    puVar4 = puVar4 + (int)uVar5;
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = 0xffff;
      puVar4 = puVar4 + 1;
    } while ((int)uVar5 < (int)uVar10);
  }
LAB_01207091:
  *(int *)(this + 0x20) = iVar1;
  return;
}

