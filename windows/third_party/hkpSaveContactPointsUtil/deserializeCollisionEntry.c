// hkpSaveContactPointsUtil::deserializeCollisionEntry(hkpSaveContactPointsUtil::LoadPointsInput const&, hkpSerializedAgentNnEntry const&, hkpEntity*, hkpEntity*, hkpProcessCollisionInput const*, hkpAgentNnEntry*)  Windows 0x74bf40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_0074bf40(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  LPVOID pvVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iStack_3104;
  int local_3100;
  undefined4 *puStack_30fc;
  int local_30f8;
  uint local_30f4;
  undefined4 local_30f0;
  int local_30ec;
  int local_30e8;
  int local_30e4;
  int local_30e0;
  int iStack_30dc;
  int iStack_30d8;
  undefined4 uStack_30d4;
  undefined4 uStack_30d0;
  undefined4 uStack_30cc;
  undefined4 uStack_30c8;
  undefined4 uStack_30c4;
  undefined4 uStack_30c0;
  int *piStack_30bc;
  int *piStack_30b8;
  undefined4 uStack_30b4;
  undefined1 *puStack_30b0;
  uint uStack_30ac;
  undefined4 uStack_30a8;
  undefined1 auStack_30a4 [4];
  undefined4 uStack_30a0;
  undefined4 uStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_14;
  
  uStack_14 = 0x74bf50;
  iVar6 = *(int *)(param_4 + 200);
  iVar11 = *(int *)(param_3 + 200);
  piVar4 = *(int **)(param_6 + 8);
  if (iVar11 != iVar6) {
    if (*(char *)(param_3 + 0xe8) == '\x05') {
      iVar11 = iVar6;
    }
    else if (*(char *)(param_4 + 0xe8) != '\x05') {
      iVar11 = FUN_006d2b60(param_6,iVar11,iVar6);
    }
  }
  iVar6 = FUN_0074b420((int)*(char *)(param_2 + 0x19),param_5,piVar4,iVar11,param_6);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_6 + 0x10);
    if (*(char *)(iVar6 + 0x18) == '\x01') {
      iVar11 = *(char *)(iVar6 + 0x10) + iVar6;
    }
    else {
      iVar11 = 0;
    }
    if (param_3 != iVar11) {
      *(undefined4 *)(param_6 + 0x10) = *(undefined4 *)(param_6 + 0x14);
      *(int *)(param_6 + 0x14) = iVar6;
      uVar2 = *(undefined2 *)(param_6 + 4);
      *(undefined2 *)(param_6 + 4) = *(undefined2 *)(param_6 + 6);
      *(undefined2 *)(param_6 + 6) = uVar2;
      iVar6 = piVar4[0x16];
      piVar4[0x16] = piVar4[0x17];
      piVar4[0x17] = iVar6;
      if (piVar4[0x1d] != 0) {
        iVar6 = piVar4[0x1d];
        uVar10 = *(undefined4 *)(iVar6 + 4);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 8);
        *(undefined4 *)(iVar6 + 8) = uVar10;
        *(bool *)(piVar4[0x1d] + 0x1a) = *(char *)(piVar4[0x1d] + 0x1a) == '\0';
      }
    }
    iVar6 = FUN_0074bde0(param_2,(int)*(char *)(param_2 + 0x19),param_2 + 0xf4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_2 + 0x6c);
      if ((int)(piVar4[10] & 0x3fffffffU) < iVar6) {
        iVar11 = (piVar4[10] & 0x3fffffffU) * 2;
        if (iVar11 <= iVar6) {
          iVar11 = iVar6;
        }
        FUN_00645390(piVar4 + 8,iVar11,1);
      }
      iVar11 = 0;
      piVar4[9] = iVar6;
      if (0 < iVar6) {
        do {
          *(undefined1 *)(iVar11 + piVar4[8]) = *(undefined1 *)(iVar11 + *(int *)(param_2 + 0x68));
          iVar11 = iVar11 + 1;
        } while (iVar11 < piVar4[9]);
      }
      if (*(short *)(piVar4[0xf] + 4) == 0) {
        iVar6 = *(int *)(param_6 + 0x10);
        if (*(char *)(iVar6 + 0x18) == '\x01') {
          iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
        }
        else {
          iVar6 = 0;
        }
        iVar6 = *(int *)(iVar6 + 8);
        *(int *)(iVar6 + 0x90) = *(int *)(iVar6 + 0x90) + -1;
        *(undefined1 *)(iVar6 + 0x98) = 1;
        FUN_006c5f00(iVar6,piVar4 + 0x11,1);
        *(int *)(iVar6 + 0x90) = *(int *)(iVar6 + 0x90) + 1;
        *(undefined1 *)(iVar6 + 0x98) = 0;
      }
      uVar7 = (uint)*(ushort *)(piVar4[0xf] + 4);
      local_30e0 = uVar7 + 3;
      iVar11 = ((int)uVar7 >> 1) * 0x70 + 0x80 + (uVar7 & 1) * 0x30;
      iVar6 = uVar7 + 2;
      if (1 < uVar7) {
        iVar11 = iVar11 + 0x20;
        iVar6 = uVar7 + 3;
        local_30e0 = uVar7 + 4;
      }
      iVar5 = piVar4[0x1d];
      if (iVar5 != 0) {
        iVar5 = *(int *)(*(int *)(iVar5 + 4 + (uint)*(byte *)(iVar5 + 0x1a) * 4) + 200);
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) - iVar11;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - iVar6;
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) - local_30e0;
        iVar5 = piVar4[0x1d];
        *(short *)(iVar5 + 0x16) = *(short *)(iVar5 + 0x16) - (short)iVar6;
        *(short *)(iVar5 + 0x18) = *(short *)(iVar5 + 0x18) - (short)local_30e0;
        *(short *)(iVar5 + 0x14) = *(short *)(iVar5 + 0x14) - (short)iVar11;
      }
      puVar12 = (undefined4 *)piVar4[0xf];
      pvVar8 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar8,puVar12,(uint)*(ushort *)((int)puVar12 + 2),4);
      uVar3 = *(ushort *)(param_2 + 0x24);
      uVar7 = (uint)uVar3;
      iVar6 = FUN_006df4d0(uVar7,(uint)*(byte *)(param_2 + 0x28),(uint)*(byte *)(param_2 + 0x29),
                           *(undefined2 *)(param_2 + 0x2c));
      piVar4[0xf] = iVar6;
      *(ushort *)(iVar6 + 4) = uVar3;
      puVar12 = (undefined4 *)(param_2 + 0x30);
      puVar13 = (undefined4 *)(piVar4[0xf] + 0x10);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      *(int *)(piVar4[0x1d] + 0xc) = piVar4[0xf];
      *(undefined2 *)(piVar4[0x1d] + 0x10) = *(undefined2 *)(piVar4[0xf] + 2);
      uVar9 = (uint)*(ushort *)(piVar4[0xf] + 4);
      local_30e8 = ((int)uVar9 >> 1) * 0x70 + 0x80 + (uVar9 & 1) * 0x30;
      local_30e4 = uVar9 + 2;
      local_30ec = local_30e8 + 0x20;
      local_30e0 = uVar9 + 3;
      if (1 < uVar9) {
        local_30e4 = uVar9 + 3;
        local_30e0 = uVar9 + 4;
        local_30e8 = local_30ec;
      }
      FUN_006c96b0(piVar4 + 0x11,&local_30ec);
      iVar6 = piVar4[0xf];
      _memcpy((void *)((uint)*(ushort *)(iVar6 + 6) * 0x20 + 0x30 + iVar6),
              *(void **)(param_2 + 0x50),*(byte *)(iVar6 + 10) * uVar7);
      _memcpy((void *)(piVar4[0xf] + 0x30),*(void **)(param_2 + 0x5c),uVar7 << 5);
      if (*(char *)(param_1 + 1) != '\0') {
        iVar11 = piVar4[0xf];
        bVar1 = *(byte *)(iVar11 + 10);
        iVar6 = (uint)*(ushort *)(iVar11 + 6) * 0x20 + 0x30 + iVar11;
        if (*(short *)(iVar11 + 4) != 0) {
          iVar11 = 0;
          do {
            *(undefined4 *)(iVar6 + 8) = 0;
            iVar11 = iVar11 + 1;
            iVar6 = iVar6 + (uint)bVar1;
          } while (iVar11 < (int)(uint)*(ushort *)(piVar4[0xf] + 4));
        }
      }
      local_30f8 = 0;
      local_30f4 = 0;
      local_30f0 = 0x80000000;
      (**(code **)(*piVar4 + 0x30))(&local_30f8);
      if ((*(char *)(param_1 + 8) != '\0') && (local_3100 = 0, 0 < local_30f8)) {
        do {
          uVar3 = *(ushort *)((int)puStack_30fc + local_3100 * 2);
          uStack_74 = 0x7f7fffee;
          uStack_54 = 0;
          uStack_30a0 = 0;
          uStack_50 = 0;
          local_30e0 = 0;
          iStack_3104 = 0;
          if (*(char *)(param_1 + 10) != '\0') {
            local_30e0 = param_3 + 0x10;
            iStack_3104 = param_4 + 0x10;
          }
          uStack_30ac = (**(code **)(*piVar4 + 0x28))(uVar3);
          uStack_30cc = (**(code **)(*piVar4 + 0x2c))(uVar3);
          uStack_30c0 = 0;
          iStack_30dc = local_30e0;
          uStack_30c4 = uStack_30a8;
          iStack_30d8 = iStack_3104;
          uStack_30c8 = 0;
          puStack_30b0 = auStack_30a4;
          piStack_30bc = (int *)0x0;
          uStack_30b4 = param_5;
          uStack_30d4 = 1;
          uStack_30ac = (uint)uVar3;
          piStack_30b8 = piVar4;
          FUN_006cfe50(*(undefined4 *)(param_3 + 8),&iStack_30dc);
          if (*(short *)(param_3 + 0x204) != 0) {
            FUN_006c9c80(param_3,&iStack_30dc);
          }
          if (*(short *)(param_4 + 0x204) != 0) {
            FUN_006c9c80(param_4,&iStack_30dc);
          }
          local_3100 = local_3100 + 1;
        } while (local_3100 < local_30f8);
      }
      if ((*(char *)(param_1 + 9) != '\0') && (iStack_3104 = 0, 0 < local_30f8)) {
        do {
          uVar2 = *(undefined2 *)((int)puStack_30fc + iStack_3104 * 2);
          iVar6 = (**(code **)(*piVar4 + 0x28))(uVar2);
          if ((*(byte *)(iVar6 + 0xf) & 1) == 0) {
            uVar10 = (**(code **)(*piVar4 + 0x2c))(uVar2);
            uStack_30cc = (**(code **)(*piVar4 + 0x28))(uVar2);
            uStack_30c8 = 0;
            uStack_30c4 = 0;
            iStack_30dc = param_3 + 0x10;
            iStack_30d8 = param_4 + 0x10;
            piStack_30bc = piVar4 + 5;
            uStack_30c0 = 1;
            uStack_30d0 = uVar10;
            FUN_006cff00(*(undefined4 *)(param_3 + 8),&iStack_30dc);
            if (*(short *)(param_3 + 0x204) != 0) {
              FUN_006c9d30(param_3,&iStack_30dc);
            }
            if (*(short *)(param_4 + 0x204) != 0) {
              FUN_006c9d30(param_4,&iStack_30dc);
            }
          }
          iStack_3104 = iStack_3104 + 1;
        } while (iStack_3104 < local_30f8);
      }
      FUN_007187d0(param_6,param_5);
      if (-1 < (int)local_30f4) {
        uVar7 = local_30f4 & 0x3fffffff;
        pvVar8 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar8,puStack_30fc,uVar7 * 2,0x18);
      }
      return 0;
    }
  }
  return 1;
}

