// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, char const*)  Linux 0x1353d00

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, char const*) */

void __thiscall
hkDataObjectDict::assign(hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_01353d58:
    uVar3 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar3 = *(uint *)(this + 0x20);
    }
    lVar10 = (long)(int)uVar1 << 4;
    *(undefined8 *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    puVar7 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    uVar8 = *(undefined8 *)param_1;
    puVar7[1] = 0;
    *puVar7 = uVar8;
  }
  else {
    plVar4 = *(long **)(this + 0x18);
    if (*plVar4 == *(long *)param_1) {
      lVar10 = 0;
      plVar9 = plVar4;
    }
    else {
      plVar6 = plVar4 + 2;
      do {
        plVar9 = plVar6;
        if (plVar9 == plVar4 + 2 + (ulong)(uVar1 - 1) * 2) goto LAB_01353d58;
        lVar10 = (long)plVar9 - (long)plVar4;
        plVar6 = plVar9 + 2;
      } while (*plVar9 != *(long *)param_1);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar9 + 1,0);
  }
  lVar5 = *(long *)(this + 0x18);
  uVar8 = 0;
  if (param_2 != (char *)0x0) {
    uVar8 = hkString::strDup(param_2);
  }
  *(undefined8 *)(lVar10 + lVar5 + 8) = uVar8;
  return;
}

