// FUN_006647f0  Windows 0x6647f0

void FUN_006647f0(byte *param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  int iVar7;
  code *pcVar8;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  pcVar8 = TlsGetValue_exref;
  bVar1 = param_1[0x14];
  if (bVar1 == 0) {
    FUN_006643e0(*param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
    return;
  }
  if (bVar1 == 1) {
    if (*param_1 - 3 < 2) {
      uVar3 = *(uint *)(param_1 + 8);
      local_10 = 0;
      local_c = 0;
      local_8 = 0x80000000;
      piVar4 = TlsGetValue(DAT_02dad240);
      local_4 = piVar4[8];
      uVar6 = uVar3 * 2 + 0x10 & 0xfffffff0;
      uVar5 = local_4 + uVar6;
      if ((uint)piVar4[0xb] < uVar5) {
        local_4 = (**(code **)(*piVar4 + 0x14))(uVar6);
      }
      else {
        piVar4[8] = uVar5;
      }
      local_8 = uVar3 | 0x80000000;
      local_10 = local_4;
      FUN_006644e0(*param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,&local_10
                  );
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 8)) {
        do {
          uVar2 = *(ushort *)(local_10 + iVar7 * 2);
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_00645410(param_2,4);
          }
          *(uint *)(*param_2 + param_2[1] * 4) = (uint)uVar2;
          param_2[1] = param_2[1] + 1;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 8));
        pcVar8 = TlsGetValue_exref;
      }
      iVar7 = local_4;
      piVar4 = (int *)(*pcVar8)(DAT_02dad240);
      piVar4[8] = iVar7;
      if (iVar7 == piVar4[10]) {
        (**(code **)(*piVar4 + 0x18))(iVar7);
      }
      if (-1 < (int)local_c) {
        uVar5 = local_c & 0x3fffffff;
        (*pcVar8)(DAT_02dad240);
        FUN_00645b20(unaff_EBX,uVar5 * 2,0x18);
      }
    }
  }
  else if ((bVar1 == 2) && (*param_1 - 3 < 2)) {
    FUN_00664620((uint)*param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,
                 param_2);
    return;
  }
  return;
}

