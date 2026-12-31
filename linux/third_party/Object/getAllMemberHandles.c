// StructArrayImplementation::Object::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle const*>&) const  Linux 0x1351160

/* StructArrayImplementation::Object::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle
   const*>&) const */

void __thiscall
StructArrayImplementation::Object::getAllMemberHandles(Object *this,hkArrayBase *param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  lVar2 = *(long *)(*(long *)(this + 0x10) + 0x20);
  plVar10 = (long *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * 8);
  do {
    if (lVar2 == 0) {
      return;
    }
    uVar1 = *(uint *)(lVar2 + 0x48);
    lVar4 = *(long *)(lVar2 + 0x40);
    plVar10 = plVar10 + -(long)(int)uVar1;
    if (0 < (int)uVar1) {
      uVar8 = (uint)(((ulong)plVar10 & 0xf) >> 3);
      if (uVar1 < uVar8) {
        uVar8 = uVar1;
      }
      if (uVar1 < 5) {
        uVar8 = uVar1;
      }
      if (uVar8 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        plVar6 = plVar10;
        do {
          uVar7 = uVar7 + 1;
          *plVar6 = lVar4;
          lVar4 = lVar4 + 0x20;
          plVar6 = plVar6 + 1;
        } while (uVar7 < uVar8);
        if (uVar1 == uVar8) goto LAB_01351252;
      }
      uVar9 = uVar1 - uVar8 >> 1;
      uVar3 = uVar9 * 2;
      if (uVar9 != 0) {
        lVar12 = lVar4 + 0x20;
        plVar6 = plVar10 + uVar8;
        uVar5 = 0;
        lVar11 = lVar4;
        do {
          uVar5 = uVar5 + 1;
          *plVar6 = lVar11;
          plVar6[1] = lVar12;
          plVar6 = plVar6 + 2;
          lVar11 = lVar11 + 0x40;
          lVar12 = lVar12 + 0x40;
        } while (uVar5 < uVar9);
        uVar7 = uVar7 + uVar3;
        lVar4 = lVar4 + (ulong)uVar3 * 0x20;
        if (uVar1 - uVar8 == uVar3) goto LAB_01351252;
      }
      plVar6 = plVar10 + (int)uVar7;
      do {
        uVar7 = uVar7 + 1;
        *plVar6 = lVar4;
        lVar4 = lVar4 + 0x20;
        plVar6 = plVar6 + 1;
      } while ((int)uVar7 < (int)uVar1);
    }
LAB_01351252:
    lVar2 = *(long *)(lVar2 + 0x28);
  } while( true );
}

