// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkHalf)  Linux 0x1353e00

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkHalf) */

void __thiscall hkDataObjectDict::assign(hkDataObjectDict *this,long *param_1,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_01353e58:
    uVar3 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar3 = *(uint *)(this + 0x20);
    }
    lVar8 = (long)(int)uVar1 << 4;
    *(undefined8 *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    plVar6 = (long *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    lVar4 = *param_1;
    plVar6[1] = 0;
    *plVar6 = lVar4;
  }
  else {
    plVar6 = *(long **)(this + 0x18);
    if (*plVar6 == *param_1) {
      lVar8 = 0;
      plVar7 = plVar6;
    }
    else {
      plVar5 = plVar6 + 2;
      do {
        plVar7 = plVar5;
        if (plVar7 == plVar6 + 2 + (ulong)(uVar1 - 1) * 2) goto LAB_01353e58;
        lVar8 = (long)plVar7 - (long)plVar6;
        plVar5 = plVar7 + 2;
      } while (*plVar7 != *param_1);
    }
    FUN_0134cbe0(param_1[2],plVar7 + 1,0);
  }
  *(int *)(*(long *)(this + 0x18) + 8 + lVar8) = param_3 << 0x10;
  return;
}

