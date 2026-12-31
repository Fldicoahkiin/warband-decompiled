// hkObjectCopier::saveExtras(void const*, hkClass const&, hkOArchive&, hkClass const&, int, int, hkRelocationInfo&, hkLocalArray<char>&, int)  Windows 0x65f370

void __thiscall
FUN_0065f370(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,int param_8)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  uint *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  int local_254;
  int local_24c;
  int local_244;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 local_200 [512];
  
  if (param_8 == 0) {
    uVar6 = FUN_00648ca0();
    if (*(uint *)(param_7 + 0x1c) == (*(uint *)(param_7 + 0x20) & 0x3fffffff)) {
      FUN_00645410((int *)(param_7 + 0x18),8);
    }
    iVar7 = *(int *)(param_7 + 0x1c);
    iVar21 = *(int *)(param_7 + 0x18);
    *(int *)(iVar21 + iVar7 * 8) = param_6;
    *(undefined4 *)(iVar21 + 4 + iVar7 * 8) = uVar6;
    *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
  }
  param_8 = param_8 + 1;
  local_244 = 0;
  iVar7 = FUN_00648e60();
  if (0 < iVar7) {
    do {
      puVar8 = (undefined4 *)FUN_00648e80(local_244);
      iVar7 = FUN_00648f40(*puVar8);
      if (iVar7 == 0) goto LAB_0065fdbc;
      puVar19 = (uint *)((uint)*(ushort *)(iVar7 + 0x12) + param_2);
      if (((*(char *)(iVar7 + 0xc) != *(char *)(puVar8 + 3)) ||
          (cVar1 = *(char *)((int)puVar8 + 0xd), *(char *)(iVar7 + 0xd) != cVar1)) ||
         (((*(byte *)(param_1 + 0x10) & 2) != 0 && ((*(ushort *)(puVar8 + 4) & 0x400) != 0))))
      goto LAB_0065fdbc;
      switch(*(char *)(puVar8 + 3)) {
      case '\x01':
      case '\x02':
      case '\x03':
      case '\x04':
      case '\x05':
      case '\x06':
      case '\a':
      case '\b':
      case '\t':
      case '\n':
      case '\v':
      case '\f':
      case '\r':
      case '\x0e':
      case '\x0f':
      case '\x10':
      case '\x11':
      case '\x12':
      case '\x15':
      case '\x18':
      case '\x1e':
      case '\x1f':
      case ' ':
        break;
      case '\x13':
        FUN_00651c90(local_200,0x200);
        FUN_00651600("TYPE_ZERO should not occur.");
        iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                          (3,0x641e3e05,local_200,".\\Copier\\hkObjectCopier.cpp",0x39c);
        if (iVar7 != 0) {
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        goto LAB_0065fd99;
      case '\x14':
        uVar6 = FUN_0065e5e0();
        uVar6 = FUN_0065e5e0(uVar6);
        iVar7 = FUN_0065fef0(uVar6);
        local_24c = 0;
        if (0 < iVar7) {
          do {
            uVar4 = *(uint *)((uint)*(byte *)(param_1 + 8) * local_24c + (int)puVar19);
            if (uVar4 != 0) {
              iVar21 = (uint)*(byte *)(param_1 + 0xc) * local_24c +
                       (uint)*(ushort *)((int)puVar8 + 0x12);
              if (*(char *)((int)puVar8 + 0xd) == '\x02') {
                FUN_0065f300(iVar21 + param_6);
              }
              else {
                uVar18 = 0;
                uVar6 = FUN_00654010(0);
                FUN_0065ff70(iVar21 + param_6,uVar4,uVar6,uVar18);
              }
            }
            local_24c = local_24c + 1;
          } while (local_24c < iVar7);
        }
        break;
      case '\x16':
      case '\x17':
      case '\x1a':
        if ((puVar19[1] != 0) && (cVar1 != '\0')) {
          if (cVar1 == '\x14') {
            piVar13 = (int *)FUN_00654e60();
            uVar2 = *(ushort *)((int)puVar8 + 0x12);
            uVar6 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)uVar2 + param_6,uVar6);
            iVar7 = 0;
            uStack_228 = 0;
            uStack_224 = 0;
            if (0 < (int)puVar19[1]) {
              do {
                if (*(int *)(*puVar19 + iVar7 * 4) != 0) {
                  piVar13 = (int *)FUN_00654e60();
                  uVar24 = 0;
                  uVar18 = FUN_00654010(0);
                  uVar6 = *(undefined4 *)(*puVar19 + iVar7 * 4);
                  uVar9 = (**(code **)(*piVar13 + 0x20))(uVar6,uVar18);
                  FUN_0065ff70(uVar9,uVar6,uVar18,uVar24);
                }
                FUN_00654e10(&uStack_228,*(undefined1 *)(param_1 + 0xc));
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)puVar19[1]);
            }
          }
          else if (cVar1 == '\x1d') {
            piVar13 = (int *)FUN_00654e60();
            uVar2 = *(ushort *)((int)puVar8 + 0x12);
            uVar6 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)uVar2 + param_6,uVar6);
            iVar21 = 0;
            uStack_218 = 0;
            uStack_214 = 0;
            piVar13 = (int *)FUN_00654e60();
            iVar7 = (**(code **)(*piVar13 + 0x20))();
            if (0 < (int)puVar19[1]) {
              do {
                FUN_00654e10(&uStack_218,*(undefined1 *)(param_1 + 0xc));
                iVar21 = iVar21 + 1;
              } while (iVar21 < (int)puVar19[1]);
            }
            local_254 = 0;
            if (0 < (int)puVar19[1]) {
              do {
                if (*(int *)(*puVar19 + local_254 * 4) != 0) {
                  FUN_0065f300((uint)*(byte *)(param_1 + 0xc) * local_254 + iVar7);
                }
                local_254 = local_254 + 1;
              } while (local_254 < (int)puVar19[1]);
            }
          }
          else if (cVar1 == '!') {
            piVar13 = (int *)FUN_00654e60();
            uVar2 = *(ushort *)((int)puVar8 + 0x12);
            uVar6 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)uVar2 + param_6,uVar6);
            iVar21 = 0;
            uStack_220 = 0;
            uStack_21c = 0;
            piVar13 = (int *)FUN_00654e60();
            iVar7 = (**(code **)(*piVar13 + 0x20))();
            if (0 < (int)puVar19[1]) {
              do {
                FUN_00654e10(&uStack_220,*(undefined1 *)(param_1 + 0xc));
                iVar21 = iVar21 + 1;
              } while (iVar21 < (int)puVar19[1]);
            }
            local_254 = 0;
            if (0 < (int)puVar19[1]) {
              do {
                if ((*(uint *)(*puVar19 + local_254 * 4) & 0xfffffffe) != 0) {
                  FUN_0065f300((uint)*(byte *)(param_1 + 0xc) * local_254 + iVar7);
                }
                local_254 = local_254 + 1;
              } while (local_254 < (int)puVar19[1]);
            }
          }
          else if (cVar1 == '\x19') {
            piVar13 = (int *)FUN_00654e60();
            iVar7 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)*(ushort *)((int)puVar8 + 0x12) + param_6,iVar7);
            iVar21 = FUN_00654010();
            iVar14 = FUN_00654010();
            if ((iVar21 != 0) && (iVar14 != 0)) {
              uVar4 = *puVar19;
              iVar20 = 0;
              if (0 < (int)puVar19[1]) {
                do {
                  iVar15 = iVar21;
                  uVar6 = param_4;
                  iVar16 = iVar14;
                  iVar10 = FUN_00649030(iVar21,param_4,iVar14);
                  FUN_0065eb90(iVar10 * iVar20 + uVar4,iVar15,uVar6,iVar16);
                  iVar20 = iVar20 + 1;
                } while (iVar20 < (int)puVar19[1]);
              }
              iVar20 = 0;
              if (0 < (int)puVar19[1]) {
                do {
                  iVar10 = param_7;
                  iVar17 = param_8;
                  iVar15 = FUN_00649030(param_7,param_8);
                  iVar11 = iVar15 * iVar20 + iVar7;
                  iVar15 = iVar21;
                  uVar6 = param_4;
                  iVar16 = iVar14;
                  iVar12 = FUN_00649030(iVar21,param_4,iVar14,iVar11);
                  FUN_0065f370(iVar12 * iVar20 + uVar4,iVar15,uVar6,iVar16,iVar11,iVar10,iVar17);
                  iVar20 = iVar20 + 1;
                } while (iVar20 < (int)puVar19[1]);
              }
            }
          }
          else if (cVar1 == '\x1c') {
            piVar13 = (int *)FUN_00654e60();
            iVar7 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)*(ushort *)((int)puVar8 + 0x12) + param_6,iVar7);
            iVar14 = 0;
            iVar21 = 0;
            if (0 < (int)puVar19[1]) {
              do {
                uStack_210 = 0;
                uStack_20c = 0;
                uStack_208 = 0;
                uStack_204 = 0;
                FUN_00654c60(&uStack_210,*(undefined1 *)(param_1 + 0xc),2);
                iVar21 = iVar21 + 1;
              } while (iVar21 < (int)puVar19[1]);
              if (0 < (int)puVar19[1]) {
                do {
                  piVar13 = (int *)(*puVar19 + iVar14 * 8);
                  iVar21 = *piVar13;
                  iVar20 = (uint)*(byte *)(param_1 + 0xc) * iVar14 * 2;
                  if (iVar21 != 0) {
                    FUN_0065ff70(iVar20 + iVar7,iVar21,piVar13[1],0);
                  }
                  iVar21 = *(int *)(*puVar19 + 4 + iVar14 * 8);
                  if (iVar21 != 0) {
                    FUN_0065ff70((uint)*(byte *)(param_1 + 0xc) + iVar20 + iVar7,iVar21,
                                 &DAT_02dad0b8,0);
                  }
                  iVar14 = iVar14 + 1;
                } while (iVar14 < (int)puVar19[1]);
              }
            }
          }
          else {
            piVar13 = (int *)FUN_00654e60();
            uVar2 = *(ushort *)((int)puVar8 + 0x12);
            uVar6 = (**(code **)(*piVar13 + 0x20))();
            FUN_0065ff30((uint)uVar2 + param_6,uVar6);
            if (*(char *)((int)puVar8 + 0xd) == '\x1e') {
              FUN_0065e760(param_4,*(undefined1 *)(param_1 + 0xc));
            }
            else {
              FUN_00654230(*puVar19);
              FUN_0065e600(param_4);
            }
          }
        }
        break;
      case '\x19':
        iVar7 = FUN_00654010();
        iVar21 = FUN_00654010();
        if ((iVar7 != 0) && (iVar21 != 0)) {
          uVar2 = *(ushort *)((int)puVar8 + 0x12);
          uVar6 = FUN_0065e5e0();
          uVar18 = FUN_0065e5e0();
          iVar14 = FUN_0065fef0(uVar6,uVar18);
          if (0 < iVar14) {
            iVar20 = 0;
            do {
              iVar10 = FUN_00649030();
              iVar15 = param_7;
              iVar16 = param_8;
              iVar17 = FUN_00649030(param_7,param_8);
              FUN_0065f370((uint *)(iVar10 * iVar20 + (int)puVar19),iVar7,param_4,iVar21,
                           iVar17 * iVar20 + (uint)uVar2 + param_6,iVar15,iVar16);
              iVar20 = iVar20 + 1;
            } while (iVar20 < iVar14);
          }
        }
        break;
      case '\x1b':
        uVar4 = *puVar19;
        if (uVar4 != 0) {
          FUN_0065ff70((uint)*(ushort *)((int)puVar8 + 0x12) + param_6,uVar4,&DAT_02dad0b8,1);
          piVar13 = (int *)FUN_00654e60();
          iVar7 = (**(code **)(*piVar13 + 0x20))();
          FUN_0065ff30((uint)*(ushort *)((int)puVar8 + 0x12) +
                       (uint)*(byte *)(param_1 + 0xc) + param_6,iVar7);
          uVar3 = puVar19[1];
          iVar21 = 0;
          if (0 < (int)puVar19[2]) {
            do {
              uVar22 = uVar4;
              uVar6 = param_4;
              uVar23 = uVar4;
              iVar14 = FUN_00649030(uVar4,param_4,uVar4);
              FUN_0065eb90(iVar14 * iVar21 + uVar3,uVar22,uVar6,uVar23);
              iVar21 = iVar21 + 1;
            } while (iVar21 < (int)puVar19[2]);
          }
          iVar21 = 0;
          if (0 < (int)puVar19[2]) {
            do {
              iVar14 = param_7;
              iVar20 = param_8;
              iVar15 = FUN_00649030(param_7,param_8);
              iVar15 = iVar15 * iVar21 + iVar7;
              uVar22 = uVar4;
              uVar6 = param_4;
              uVar23 = uVar4;
              iVar16 = FUN_00649030(uVar4,param_4,uVar4,iVar15);
              FUN_0065f370(iVar16 * iVar21 + uVar3,uVar22,uVar6,uVar23,iVar15,iVar14,iVar20);
              iVar21 = iVar21 + 1;
            } while (iVar21 < (int)puVar19[2]);
          }
        }
        break;
      case '\x1c':
        uVar6 = FUN_0065e5e0();
        uVar18 = FUN_0065e5e0();
        iVar7 = FUN_0065fef0(uVar6,uVar18);
        iVar21 = 0;
        if (0 < iVar7) {
          local_24c = 1;
          do {
            uVar4 = *(uint *)(local_24c * (uint)*(byte *)(param_1 + 8) + (int)puVar19);
            iVar14 = *(int *)((int)puVar19 + iVar21 * (uint)*(byte *)(param_1 + 8) * 2);
            if (iVar14 != 0) {
              FUN_0065ff70((uint)*(ushort *)((int)puVar8 + 0x12) + param_6 +
                           (uint)*(byte *)(param_1 + 0xc) * iVar21 * 2,iVar14,uVar4,0);
            }
            if (uVar4 != 0) {
              FUN_0065ff70((uint)*(ushort *)((int)puVar8 + 0x12) +
                           (uint)*(byte *)(param_1 + 0xc) * local_24c + param_6,uVar4,&DAT_02dad0b8,
                           0);
            }
            local_24c = local_24c + 2;
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar7);
        }
        break;
      case '\x1d':
        if (*puVar19 != 0) {
          FUN_0065f300((uint)*(ushort *)((int)puVar8 + 0x12) + param_6);
        }
        break;
      case '!':
        if ((*puVar19 & 0xfffffffe) != 0) {
          FUN_0065f300((uint)*(ushort *)((int)puVar8 + 0x12) + param_6);
        }
        break;
      default:
        FUN_00651c90(local_200,0x200);
        FUN_00651600("Unknown class member found during write of data.");
        iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                          (3,0x641e3e05,local_200,".\\Copier\\hkObjectCopier.cpp",0x3a1);
        if (iVar7 != 0) {
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
LAB_0065fd99:
        FUN_00651520();
      }
      uVar6 = FUN_00654e60();
      FUN_0065e7f0(uVar6);
LAB_0065fdbc:
      local_244 = local_244 + 1;
      iVar7 = FUN_00648e60();
    } while (local_244 < iVar7);
  }
  return;
}

