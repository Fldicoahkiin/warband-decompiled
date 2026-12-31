// hkpConvexVerticesConnectivity::isClosed() const  Windows 0x67e690

undefined1 * __thiscall FUN_0067e690(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_24;
  int local_1c;
  int local_c;
  int local_4;
  
  FUN_00655ad0();
  iVar6 = *(int *)(param_1 + 0x18);
  local_24 = 0;
  local_1c = 0;
  if (0 < iVar6) {
    do {
      uVar2 = (uint)*(byte *)(local_1c + *(int *)(param_1 + 0x14));
      iVar1 = *(int *)(param_1 + 8) + local_24 * 2;
      iVar7 = 0;
      uVar4 = (uint)*(ushort *)(iVar1 + -2 + uVar2 * 2);
      if (uVar2 != 0) {
        do {
          uVar8 = (uint)*(ushort *)(iVar1 + iVar7 * 2);
          if (uVar4 < uVar8) {
            uVar3 = uVar4 << 0x10 | uVar8;
          }
          else {
            uVar3 = uVar8 << 0x10 | uVar4;
          }
          uVar4 = (uVar4 < uVar8) + 1;
          iVar5 = FUN_00655620(uVar3 + 1);
          if (local_4 < iVar5) {
            FUN_006555a0(uVar3 + 1,uVar4);
          }
          else {
            uVar3 = *(uint *)(local_c + 4 + iVar5 * 8);
            if ((uVar4 & uVar3) != 0) goto LAB_0067e7cb;
            *(uint *)(local_c + 4 + iVar5 * 8) = uVar3 | uVar4;
          }
          iVar7 = iVar7 + 1;
          uVar4 = uVar8;
        } while (iVar7 < (int)uVar2);
      }
      local_24 = local_24 + uVar2;
      local_1c = local_1c + 1;
    } while (local_1c < iVar6);
  }
  iVar6 = 0;
  if (-1 < local_4) {
    do {
      if (*(int *)(local_c + iVar6 * 8) != -1) break;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= local_4);
  }
  do {
    if (local_4 < iVar6) {
LAB_0067e7af:
      *param_2 = 1;
      FUN_00655b10();
      return param_2;
    }
    if (*(int *)(local_c + 4 + iVar6 * 8) != 3) {
LAB_0067e7cb:
      *param_2 = 0;
      FUN_00655b10();
      return param_2;
    }
    iVar6 = iVar6 + 1;
    if (local_4 < iVar6) goto LAB_0067e7af;
    do {
      if (*(int *)(local_c + iVar6 * 8) != -1) break;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= local_4);
  } while( true );
}

