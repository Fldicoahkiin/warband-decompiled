// hkpExtendedMeshShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x1233230

/* hkpExtendedMeshShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

undefined8 hkpExtendedMeshShape::calcSizeForSpu(CalcSizeForSpuInput *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 in_register_00000034;
  long lVar6;
  long lVar7;
  int local_3c;
  
  lVar6 = 0;
  local_3c = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      lVar4 = 0;
      lVar7 = *(long *)(param_1 + 0x100) + lVar6;
      if (0 < *(int *)(lVar7 + 0x28)) {
        do {
          plVar1 = *(long **)(*(long *)(lVar7 + 0x20) + lVar4 * 8);
          iVar2 = (**(code **)(*plVar1 + 0x90))(plVar1,CONCAT44(in_register_00000034,param_2),0x100)
          ;
          iVar3 = 0x200;
          uVar5 = *(uint *)(lVar7 + 0x4c) & 0xc0ffffff;
          if ((uVar5 != 0) && (iVar3 = 0x1b0, uVar5 != 1)) {
            iVar3 = 0x180;
          }
          if ((iVar2 < 0) || (iVar3 < iVar2)) {
            return 0xffffffff;
          }
          iVar2 = (int)lVar4;
          lVar4 = lVar4 + 1;
        } while (iVar2 + 1 < *(int *)(lVar7 + 0x28));
      }
      local_3c = local_3c + 1;
      lVar6 = lVar6 + 0x50;
    } while (local_3c < *(int *)(param_1 + 0x108));
  }
  return 0x140;
}

