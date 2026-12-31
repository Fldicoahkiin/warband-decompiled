// hkpExtendedMeshShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  macOS 0x1008cbde0

undefined8 FUN_1008cbde0(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  iVar3 = *(int *)(param_1 + 0x108);
  if (0 < iVar3) {
    lVar8 = 0;
    do {
      lVar1 = *(long *)(param_1 + 0x100);
      lVar6 = lVar8 * 0x50;
      if (0 < *(int *)(lVar1 + 0x28 + lVar6)) {
        lVar7 = 0;
        do {
          plVar2 = *(long **)(*(long *)(lVar1 + 0x20 + lVar6) + lVar7 * 8);
          iVar3 = (**(code **)(*plVar2 + 0x90))(plVar2,param_2,0x100);
          uVar4 = *(uint *)(lVar1 + 0x4c + lVar6) & 0xc0ffffff;
          iVar5 = 0x200;
          if ((uVar4 != 0) && (iVar5 = 0x180, uVar4 == 1)) {
            iVar5 = 0x1b0;
          }
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          if (iVar5 < iVar3) {
            return 0xffffffff;
          }
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < *(int *)(lVar1 + 0x28 + lVar6));
        iVar3 = *(int *)(param_1 + 0x108);
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar3);
  }
  return 0x140;
}

