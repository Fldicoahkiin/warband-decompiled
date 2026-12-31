// rglString::same_as(rglString const&) const  Windows 0x453140

int __thiscall FUN_00453140(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint3 uVar5;
  byte *pbVar3;
  int iVar4;
  byte *pbVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_2 + 0xc);
  uVar5 = (uint3)((uint)iVar4 >> 8);
  if (iVar4 == iVar2) {
    if (iVar4 != 0) {
      if (iVar2 != 0) {
        pbVar6 = *(byte **)(param_2 + 4);
        pbVar3 = *(byte **)(param_1 + 4);
        while( true ) {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) break;
          if (bVar1 == 0) {
            return 1;
          }
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) break;
          pbVar3 = pbVar3 + 2;
          pbVar6 = pbVar6 + 2;
          if (bVar1 == 0) {
            return 1;
          }
        }
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0);
      }
      goto LAB_0045319d;
    }
  }
  else {
LAB_0045319d:
    if (iVar4 != 0) goto LAB_004531ab;
  }
  if (iVar2 == 0) {
    return CONCAT31(uVar5,1);
  }
LAB_004531ab:
  return (uint)uVar5 << 8;
}

