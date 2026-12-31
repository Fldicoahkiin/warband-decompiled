// hkTypeManager::isOwned(hkTypeManager::Type*) const  Linux 0x136a5f0

/* hkTypeManager::isOwned(hkTypeManager::Type*) const */

undefined8 __thiscall hkTypeManager::isOwned(hkTypeManager *this,Type *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  
  uVar5 = Type::calcHash(param_1);
  uVar9 = (ulong)uVar5;
  uVar6 = hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
          ::findKey((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                     *)(this + 0x80),uVar9);
  iVar1 = *(int *)(this + 0x8c);
  uVar5 = iVar1 + 1;
LAB_0136a628:
  uVar7 = uVar6 & 0xffffffff;
  uVar2 = uVar6;
  uVar4 = (uint)uVar6;
  do {
    if (iVar1 < (int)uVar4) {
      return 0;
    }
    puVar10 = *(ulong **)(this + 0x80);
    if (param_1 == (Type *)puVar10[(long)(int)uVar2 * 2 + 1]) {
      return 1;
    }
    iVar8 = (int)uVar7 + 1;
    if (iVar1 < 0) {
      uVar7 = (ulong)iVar8;
      puVar10 = puVar10 + uVar7 * 2;
      uVar6 = uVar7;
      while( true ) {
        if (uVar6 == (uint)(iVar1 - (int)uVar2) + uVar7) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar3 = *puVar10;
        if (uVar3 == 0xffffffffffffffff) break;
        puVar10 = puVar10 + 2;
        if (uVar3 == uVar9) goto LAB_0136a628;
        uVar6 = uVar6 + 1;
      }
    }
    else {
      while( true ) {
        if (iVar1 < iVar8) {
          uVar6 = 0;
          iVar8 = 0;
          uVar2 = *puVar10;
        }
        else {
          uVar6 = (ulong)iVar8;
          uVar2 = puVar10[uVar6 * 2];
        }
        if (uVar2 == 0xffffffffffffffff) break;
        if (uVar2 == uVar9) goto LAB_0136a628;
        iVar8 = iVar8 + 1;
      }
    }
    uVar7 = (ulong)uVar5;
    uVar2 = (long)(int)uVar5;
    uVar4 = uVar5;
  } while( true );
}

