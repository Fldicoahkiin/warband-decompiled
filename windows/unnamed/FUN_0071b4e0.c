// FUN_0071b4e0  Windows 0x71b4e0

void FUN_0071b4e0(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int *param_6
                 ,int *param_7,int *param_8)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_424;
  undefined4 *local_420;
  undefined1 local_400 [1024];
  
  iVar11 = param_7[1];
  piVar6 = TlsGetValue(DAT_02dad240);
  local_420 = (undefined4 *)piVar6[8];
  if ((undefined4 *)piVar6[0xb] < local_420 + iVar11 * 8 + 4) {
    local_420 = (undefined4 *)(**(code **)(*piVar6 + 0x14))(iVar11 * 0x20 + 0x10);
  }
  else {
    piVar6[8] = (int)(local_420 + iVar11 * 8 + 4);
  }
  iVar11 = 0;
  if (0 < param_7[1]) {
    iVar3 = param_1[3];
    puVar9 = local_420;
    do {
      iVar10 = *(int *)(*param_7 + iVar11 * 4);
      iVar7 = *(int *)(iVar10 + 0xa0) + iVar3;
      *puVar9 = *(undefined4 *)(*(int *)(iVar10 + 0xa0) + 0x10 + iVar3);
      iVar11 = iVar11 + 1;
      puVar9[1] = *(undefined4 *)(iVar7 + 0x14);
      puVar9[2] = *(undefined4 *)(iVar7 + 0x18);
      puVar9[3] = *(undefined4 *)(iVar7 + 0x1c);
      puVar9[4] = *(undefined4 *)(iVar7 + 0x20);
      puVar9[5] = *(undefined4 *)(iVar7 + 0x24);
      puVar9[6] = *(undefined4 *)(iVar7 + 0x28);
      puVar9[7] = *(undefined4 *)(iVar7 + 0x2c);
      *(float *)(iVar7 + 0x10) = *(float *)(iVar10 + 0x140) - *(float *)(iVar10 + 0x130);
      *(float *)(iVar7 + 0x14) = *(float *)(iVar10 + 0x144) - *(float *)(iVar10 + 0x134);
      *(float *)(iVar7 + 0x18) = *(float *)(iVar10 + 0x148) - *(float *)(iVar10 + 0x138);
      *(float *)(iVar7 + 0x1c) = *(float *)(iVar10 + 0x14c) - *(float *)(iVar10 + 0x13c);
      fVar2 = *(float *)(iVar10 + 0x14c);
      *(float *)(iVar7 + 0x10) = fVar2 * *(float *)(iVar7 + 0x10);
      *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) * fVar2;
      *(float *)(iVar7 + 0x18) = *(float *)(iVar7 + 0x18) * fVar2;
      *(float *)(iVar7 + 0x1c) = fVar2 * *(float *)(iVar7 + 0x1c);
      fVar2 = *(float *)(iVar10 + 0x14c);
      *(float *)(iVar7 + 0x20) = fVar2 * *(float *)(iVar10 + 0x180);
      *(float *)(iVar7 + 0x24) = *(float *)(iVar10 + 0x184) * fVar2;
      *(float *)(iVar7 + 0x28) = *(float *)(iVar10 + 0x188) * fVar2;
      *(float *)(iVar7 + 0x2c) = fVar2 * *(float *)(iVar10 + 0x18c);
      puVar9 = puVar9 + 8;
    } while (iVar11 < param_7[1]);
  }
  local_424 = *param_4;
  if (local_424 < param_3[1]) {
    iVar11 = local_424 * 0xc;
    do {
      iVar3 = *(int *)(*param_3 + iVar11);
      iVar10 = *param_3 + iVar11;
      if (param_5 <= (int)(uint)*(byte *)(iVar3 + 0x1c)) {
        iVar3 = *(int *)(iVar3 + 0x30);
        iVar3 = *(int *)(iVar3 + 4 +
                        (uint)(*(char *)((uint)*(ushort *)(*(int *)(iVar3 + 4) + 0xa4) + *param_6)
                              == '\x10') * 4);
        if ((*(byte *)((uint)*(ushort *)(iVar3 + 0xa4) + *param_6) & 4) == 0) {
          uVar8 = FUN_007acb50(param_1[1],*(undefined4 *)(iVar10 + 4),param_1[3],0x100,local_400);
          iVar10 = FUN_0071b390(*(undefined4 *)(*param_1 + 8),iVar10,local_400,uVar8,param_2);
          if (iVar10 != -1) {
            pbVar1 = (byte *)((uint)*(ushort *)(iVar3 + 0xa4) + *param_6);
            *pbVar1 = *pbVar1 | 4;
            if (param_8[1] == (param_8[2] & 0x3fffffffU)) {
              FUN_00645410(param_8,4);
            }
            *(int *)(*param_8 + param_8[1] * 4) = iVar3;
            param_8[1] = param_8[1] + 1;
            iVar3 = *param_4;
            *param_4 = iVar3 + 1;
            iVar10 = *param_3;
            uVar8 = *(undefined4 *)(iVar10 + 4 + iVar3 * 0xc);
            uVar4 = *(undefined4 *)(iVar10 + iVar3 * 0xc);
            puVar9 = (undefined4 *)(iVar10 + iVar3 * 0xc);
            uVar5 = puVar9[2];
            *puVar9 = *(undefined4 *)(iVar10 + iVar11);
            puVar9[1] = *(undefined4 *)(iVar10 + 4 + iVar11);
            puVar9[2] = *(undefined4 *)(iVar10 + 8 + iVar11);
            *(undefined4 *)(iVar10 + iVar11) = uVar4;
            *(undefined4 *)(iVar10 + 4 + iVar11) = uVar8;
            *(undefined4 *)(iVar10 + 8 + iVar11) = uVar5;
          }
        }
        else {
          iVar3 = *param_4;
          *param_4 = iVar3 + 1;
          iVar10 = *param_3;
          uVar8 = *(undefined4 *)(iVar10 + 4 + iVar3 * 0xc);
          uVar4 = *(undefined4 *)(iVar10 + iVar3 * 0xc);
          puVar9 = (undefined4 *)(iVar10 + iVar3 * 0xc);
          uVar5 = puVar9[2];
          *puVar9 = *(undefined4 *)(iVar10 + iVar11);
          puVar9[1] = *(undefined4 *)(iVar10 + 4 + iVar11);
          puVar9[2] = *(undefined4 *)(iVar10 + 8 + iVar11);
          *(undefined4 *)(iVar10 + iVar11) = uVar4;
          *(undefined4 *)(iVar10 + 4 + iVar11) = uVar8;
          *(undefined4 *)(iVar10 + 8 + iVar11) = uVar5;
        }
      }
      local_424 = local_424 + 1;
      iVar11 = iVar11 + 0xc;
    } while (local_424 < param_3[1]);
  }
  iVar11 = 0;
  if (0 < param_7[1]) {
    iVar3 = param_1[3];
    puVar9 = local_420;
    do {
      iVar10 = *(int *)(*(int *)(*param_7 + iVar11 * 4) + 0xa0);
      *(undefined4 *)(iVar10 + 0x10 + iVar3) = *puVar9;
      iVar10 = iVar10 + iVar3;
      *(undefined4 *)(iVar10 + 0x14) = puVar9[1];
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar10 + 0x18) = puVar9[2];
      *(undefined4 *)(iVar10 + 0x1c) = puVar9[3];
      *(undefined4 *)(iVar10 + 0x20) = puVar9[4];
      *(undefined4 *)(iVar10 + 0x24) = puVar9[5];
      *(undefined4 *)(iVar10 + 0x28) = puVar9[6];
      *(undefined4 *)(iVar10 + 0x2c) = puVar9[7];
      puVar9 = puVar9 + 8;
    } while (iVar11 < param_7[1]);
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = (int)local_420;
  if (local_420 == (undefined4 *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_420);
  }
  return;
}

