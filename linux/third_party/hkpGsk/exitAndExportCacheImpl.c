// hkpGsk::exitAndExportCacheImpl(hkpGskCache&) const  Linux 0x12c1db0

/* hkpGsk::exitAndExportCacheImpl(hkpGskCache&) const */

void __thiscall hkpGsk::exitAndExportCacheImpl(hkpGsk *this,hkpGskCache *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  param_1[8] = SUB41(*(undefined4 *)this,0);
  param_1[9] = SUB41(*(undefined4 *)(this + 4),0);
  uVar4 = *(ushort *)(this + 0x2c);
  uVar1 = uVar4;
  if (1 < *(int *)this) {
    uVar1 = *(ushort *)(this + 0x3c);
    bVar7 = uVar4 < uVar1;
    if (bVar7) {
      iVar6 = 2;
      uVar5 = uVar4;
    }
    else {
      iVar6 = 1;
      uVar5 = uVar1;
      uVar1 = uVar4;
    }
    if (*(int *)this != 2) {
      uVar4 = *(ushort *)(this + 0x4c);
      if (uVar1 < uVar4) {
        uVar2 = uVar1;
        uVar3 = uVar1;
        uVar1 = uVar4;
        if (iVar6 == 1) {
LAB_012c1ed5:
          uVar2 = uVar5;
          uVar5 = uVar3;
        }
      }
      else {
        uVar2 = uVar4;
        uVar3 = uVar4;
        if (bVar7) goto LAB_012c1ed5;
      }
      *(ushort *)(param_1 + 4) = uVar2;
    }
    *(ushort *)(param_1 + 2) = uVar5;
  }
  *(ushort *)param_1 = uVar1;
  uVar4 = *(ushort *)(this + 0xec);
  if (*(int *)(this + 4) < 2) {
    *(ushort *)(param_1 + (long)*(int *)this * 2) = uVar4;
    return;
  }
  uVar1 = *(ushort *)(this + 0xfc);
  bVar7 = uVar4 < uVar1;
  if (bVar7) {
    iVar6 = 2;
    uVar5 = uVar4;
  }
  else {
    iVar6 = 1;
    uVar5 = uVar1;
    uVar1 = uVar4;
  }
  if (*(int *)(this + 4) == 2) goto LAB_012c1e68;
  uVar4 = *(ushort *)(this + 0x10c);
  if (uVar1 < uVar4) {
    uVar2 = uVar4;
    uVar4 = uVar1;
    if (iVar6 == 1) goto LAB_012c1eb6;
  }
  else {
    uVar2 = uVar1;
    uVar1 = uVar4;
    if (bVar7) {
LAB_012c1eb6:
      uVar4 = uVar5;
      uVar5 = uVar1;
    }
  }
  uVar1 = uVar2;
  *(ushort *)(param_1 + (long)(*(int *)this + 2) * 2) = uVar4;
LAB_012c1e68:
  *(ushort *)(param_1 + (long)(*(int *)this + 1) * 2) = uVar5;
  *(ushort *)(param_1 + (long)*(int *)this * 2) = uVar1;
  return;
}

