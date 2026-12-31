// hkpLinkedCollidable::getCollisionEntriesSorted(hkArray<hkpLinkedCollidable::CollisionEntry, hkContainerHeapAllocator>&) const  Windows 0x72a1f0

void __thiscall FUN_0072a1f0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = param_2[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x54)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*param_2,uVar1 * 8,0x18);
    }
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(*(int *)(param_1 + 0x54) * 8,0x18);
    *param_2 = iVar2;
    param_2[2] = param_2[2] & 0x40000000U | *(uint *)(param_1 + 0x54);
  }
  iVar2 = *(int *)(param_1 + 0x54);
  puVar3 = (undefined4 *)*param_2;
  param_2[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(param_1 + 0x50) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((*(char *)(*(char *)(param_1 + 0x10) + 0xe8 + param_1) == '\x05') && (1 < param_2[1])) {
    FUN_006cc8d0(*param_2,0,param_2[1] + -1,FUN_0072a180);
  }
  return;
}

