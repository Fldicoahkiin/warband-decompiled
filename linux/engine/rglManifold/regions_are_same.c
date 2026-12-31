// rglManifold::regions_are_same(int const&, int const&, bool const&)  Linux 0xe77030

/* rglManifold::regions_are_same(int const&, int const&, bool const&) */

ulong __thiscall
rglManifold::regions_are_same(rglManifold *this,int *param_1,int *param_2,bool *param_3)

{
  long lVar1;
  long lVar2;
  undefined7 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar2 = *(long *)(this + 0x18);
  lVar1 = (long)*param_1 * 0x90 + lVar2;
  iVar5 = *(int *)(lVar1 + 0x48);
  if ((iVar5 == 99999999) && (*param_3 != false)) {
    iVar5 = *(int *)(lVar1 + 0x4c);
    iVar7 = *(int *)(lVar1 + 0x50);
    iVar4 = -2;
    lVar2 = (long)*param_2 * 0x90 + lVar2;
    iVar6 = *(int *)(lVar2 + 0x48);
    if (iVar6 != 99999999) goto LAB_00e77071;
  }
  else {
    iVar7 = -1;
    iVar4 = -2;
    lVar2 = (long)*param_2 * 0x90 + lVar2;
    iVar6 = *(int *)(lVar2 + 0x48);
    if ((iVar6 != 99999999) || (*param_3 == false)) goto LAB_00e77071;
  }
  iVar4 = *(int *)(lVar2 + 0x50);
  iVar6 = *(int *)(lVar2 + 0x4c);
  lVar2 = 0xfffffffe;
  if (iVar4 < 0) {
    iVar4 = -2;
  }
LAB_00e77071:
  uVar3 = (undefined7)((ulong)lVar2 >> 8);
  if (!(iVar4 == iVar5 || iVar6 == iVar5)) {
    return (ulong)((uint)CONCAT71(uVar3,iVar4 == iVar7) |
                  CONCAT31((int3)((ulong)param_3 >> 8),iVar6 == iVar7));
  }
  return CONCAT71(uVar3,iVar4 == iVar5 || iVar6 == iVar5);
}

