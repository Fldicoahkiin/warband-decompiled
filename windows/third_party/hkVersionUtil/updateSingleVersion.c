// hkVersionUtil::updateSingleVersion(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry::UpdateDescription const&, hkClassNameRegistry const*)  Windows 0x65bbf0

undefined4
FUN_0065bbf0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_retaddr;
  int iVar12;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  uint uStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined **appuStack_40 [6];
  int *piStack_28;
  undefined1 auStack_14 [16];
  int *piStack_4;
  
  FUN_0065dae0(*param_3,param_4);
  piVar2 = piStack_4;
  for (piVar1 = (int *)param_3[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    piVar10 = (int *)*piVar1;
    piStack_4 = piVar2;
    if ((piVar10 != (int *)0x0) && (iVar12 = *piVar10, iVar12 != 0)) {
      do {
        FUN_00756070(iVar12,piVar10[1]);
        iVar12 = piVar10[2];
        piVar10 = piVar10 + 2;
      } while (iVar12 != 0);
    }
    piVar2 = piStack_4;
  }
  piStack_74 = (int *)0x0;
  iStack_70 = 0;
  iStack_6c = -0x80000000;
  FUN_0065dc10(param_1,piVar2,&piStack_74);
  uStack_7c = piVar2[1];
  iStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0x80000000;
  iStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0x80000000;
  puStack_80 = (undefined4 *)0x0;
  uStack_78 = 0x80000000;
  if (0 < (int)uStack_7c) {
    TlsGetValue(DAT_02dad240);
    puStack_80 = (undefined4 *)FUN_00645ab0(piVar2[1] * 8,0x18);
    uStack_7c = piVar2[1];
    uStack_78 = uStack_7c;
  }
  iVar12 = *piVar2;
  if (0 < (int)uStack_7c) {
    puVar4 = puStack_80;
    uVar11 = uStack_7c;
    do {
      *puVar4 = *(undefined4 *)((iVar12 - (int)puStack_80) + (int)puVar4);
      puVar4[1] = *(undefined4 *)((iVar12 - (int)puStack_80) + 4 + (int)puVar4);
      puVar4 = puVar4 + 2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0x80000000;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x80000000;
  iVar12 = 0;
  if (0 < iStack_70) {
    do {
      iVar8 = piStack_74[iVar12];
      iVar9 = iVar8 * 8;
      iVar5 = FUN_00648ca0();
      iStack_44 = iVar5;
      iVar6 = FUN_00756220(iVar5,0);
      uVar7 = FUN_00756220(iVar5,iVar5);
      if (piStack_28 == (int *)0x0) {
        iStack_90 = 0;
      }
      else {
        iStack_90 = (**(code **)(*piStack_28 + 0x10))(uVar7);
      }
      uVar11 = uStack_54;
      puVar4 = puStack_80;
      if ((*(byte *)(iVar6 + 8) & 0x10) == 0) {
        *(int *)(*piVar2 + 4 + iVar9) = iStack_90;
        if (iStack_90 == 0) {
          if (-1 < (int)uStack_54) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_5c,uVar11 * 4,0x18);
          }
          uVar11 = uStack_48;
          if (-1 < (int)uStack_48) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_50,uVar11 * 4,0x18);
          }
          if ((uStack_78 & 0x80000000) == 0) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(puStack_80,uStack_78 * 8,0x18);
          }
          uVar11 = uStack_60;
          if (-1 < (int)uStack_60) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_68,uVar11 * 4,0x18);
          }
          uVar11 = uStack_84;
          if (-1 < (int)uStack_84) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_8c,uVar11 * 4,0x18);
          }
          FUN_00756290();
          iVar12 = iStack_6c;
          if (iStack_6c < 0) goto LAB_0065c23e;
          TlsGetValue(DAT_02dad240);
          goto LAB_0065c228;
        }
        uVar11 = *(uint *)(iVar6 + 8);
        if ((uVar11 & 2) == 0) {
          if ((uVar11 & 8) == 0) {
            if ((uVar11 & 4) != 0) {
              FUN_00659a30(puStack_80[iVar8 * 2],puStack_80[iVar8 * 2 + 1],iStack_90);
              (**(code **)(*unaff_retaddr + 0x20))(puVar4[iVar8 * 2]);
              iVar5 = *unaff_retaddr;
              uVar7 = FUN_00648ca0();
              (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(uStack_84 + iVar9),uVar7);
              iVar5 = iStack_44;
            }
          }
          else {
            if (uStack_88 == (uStack_84 & 0x3fffffff)) {
              FUN_00645410(&iStack_8c,4);
            }
            *(int *)(iStack_8c + uStack_88 * 4) = iVar8;
            uStack_88 = uStack_88 + 1;
          }
        }
        if ((*(byte *)(iVar6 + 8) & 0x20) != 0) {
          if (uStack_4c == (uStack_48 & 0x3fffffff)) {
            FUN_00645410(&iStack_50,4);
          }
          *(int *)(iStack_50 + uStack_4c * 4) = iVar8;
          uStack_4c = uStack_4c + 1;
        }
        if ((*(byte *)(iVar6 + 8) & 0x40) != 0) {
          if (uStack_58 == (uStack_54 & 0x3fffffff)) {
            FUN_00645410(&iStack_5c,4);
          }
          *(int *)(iStack_5c + uStack_58 * 4) = iVar8;
          uStack_58 = uStack_58 + 1;
        }
        uVar7 = FUN_00648ca0(iVar5);
        iVar5 = FUN_00650150(uVar7);
        if (iVar5 != 0) {
          (**(code **)(*unaff_retaddr + 0x20))(puStack_80[iVar8 * 2]);
          iVar8 = *unaff_retaddr;
          uVar7 = FUN_00648ca0();
          (**(code **)(iVar8 + 0x1c))(*(undefined4 *)(uStack_84 + iVar9),uVar7);
        }
      }
      else {
        (**(code **)(*unaff_retaddr + 0x20))(*(undefined4 *)(*piVar2 + iVar9));
        if (uStack_64 == (uStack_60 & 0x3fffffff)) {
          FUN_00645410(&iStack_68,4);
        }
        *(int *)(iStack_68 + uStack_64 * 4) = iVar8;
        uStack_64 = uStack_64 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iStack_70);
  }
  FUN_0065a240(&puStack_80,piVar2,unaff_retaddr);
  FUN_00655ad0();
  iVar12 = 0;
  if (0 < (int)uStack_4c) {
    do {
      iVar9 = *(int *)(iStack_50 + iVar12 * 4);
      FUN_0065a5f0(unaff_retaddr,*(undefined4 *)(*piVar2 + iVar9 * 8),
                   *(undefined4 *)(*piVar2 + 4 + iVar9 * 8),appuStack_40,1,auStack_14);
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uStack_4c);
  }
  iVar12 = 0;
  if (0 < (int)uStack_58) {
    do {
      puVar4 = (undefined4 *)(*piVar2 + *(int *)(iStack_5c + iVar12 * 4) * 8);
      FUN_0065a850(unaff_retaddr,*puVar4,puVar4[1],appuStack_40,1,auStack_14);
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uStack_58);
  }
  FUN_00655b10();
  uVar11 = uStack_54;
  if (-1 < (int)uStack_54) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_5c,uVar11 * 4,0x18);
  }
  uVar11 = uStack_48;
  if (-1 < (int)uStack_48) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_50,uVar11 * 4,0x18);
  }
  iVar9 = 0;
  iStack_44 = piVar2[1] + 1;
  iStack_94 = 0;
  iVar12 = iStack_44;
  if (iStack_70 != 0) {
    iVar12 = *piStack_74;
  }
  iVar6 = 0;
  iVar8 = iStack_70;
  iVar5 = iVar12;
  if (0 < piVar2[1]) {
    do {
      if (iVar6 < iVar12) {
        puVar4 = (undefined4 *)(*piVar2 + iVar6 * 8);
        uVar7 = FUN_00648ca0();
        iVar12 = FUN_00756220(uVar7,0);
        if (iVar12 != 0) {
          (**(code **)(*unaff_retaddr + 0x20))(*puVar4);
          (**(code **)(*unaff_retaddr + 0x1c))(*puVar4,iVar12);
        }
        uVar7 = FUN_00648ca0();
        uVar7 = FUN_00756220(uVar7,uVar7);
        if (piStack_28 == (int *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = (**(code **)(*piStack_28 + 0x10))(uVar7);
        }
        uVar11 = uStack_78;
        puVar4[1] = iVar12;
        if (iVar12 == 0) {
          if (-1 < (int)uStack_78) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(puStack_80,uVar11 * 8,0x18);
          }
          uVar11 = uStack_60;
          if (-1 < (int)uStack_60) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_68,uVar11 * 4,0x18);
          }
          uVar11 = uStack_84;
          if (-1 < (int)uStack_84) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_8c,uVar11 * 4,0x18);
          }
          FUN_00756290();
          iVar12 = iStack_6c;
          if (-1 < iStack_6c) {
            TlsGetValue(DAT_02dad240);
LAB_0065c228:
            FUN_00645b20(piStack_74,iVar12 * 4,0x18);
          }
LAB_0065c23e:
          appuStack_40[0] = hkRenamedClassNameRegistry::vftable;
          if (piStack_28 != (int *)0x0) {
            FUN_00644830();
          }
          FUN_00756290();
          return 1;
        }
        iVar12 = iVar5;
        iVar8 = iStack_70;
        iVar9 = iStack_94;
      }
      else if (iVar6 == iVar12) {
        iVar9 = iVar9 + 1;
        if (iVar9 < iVar8) {
          iVar12 = piStack_74[iVar9];
        }
        else {
          iVar12 = iStack_44;
        }
        iVar5 = iVar12;
        iStack_94 = iVar9;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar2[1]);
  }
  iVar12 = 0;
  if (0 < iVar8) {
    do {
      iVar9 = piStack_74[iVar12];
      iVar8 = *piVar2;
      puVar4 = puStack_80 + iVar9 * 2;
      uVar7 = FUN_00648ca0();
      iVar5 = FUN_00756220(uVar7,0);
      if ((iVar5 != 0) && (*(code **)(iVar5 + 0x10) != (code *)0x0)) {
        (**(code **)(iVar5 + 0x10))(puVar4,iVar8 + iVar9 * 8,unaff_retaddr);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iStack_70);
  }
  iVar12 = 0;
  uVar3 = uStack_78;
  uVar11 = uStack_64;
  if (0 < (int)uStack_88) {
    do {
      iVar9 = *(int *)(iStack_8c + iVar12 * 4);
      (**(code **)(*unaff_retaddr + 0x18))
                (puStack_80[iVar9 * 2],*(undefined4 *)(*piVar2 + iVar9 * 8),
                 *(undefined4 *)(*piVar2 + 4 + iVar9 * 8));
      iVar12 = iVar12 + 1;
      uVar3 = uStack_78;
      uVar11 = uStack_64;
    } while (iVar12 < (int)uStack_88);
  }
  while( true ) {
    uVar11 = uVar11 - 1;
    uStack_78 = uVar3;
    if ((int)uVar11 < 0) break;
    iVar12 = *(int *)(iStack_68 + uVar11 * 4);
    (**(code **)(*unaff_retaddr + 0x18))(puStack_80[iVar12 * 2],0,0);
    piVar2[1] = piVar2[1] + -1;
    iVar9 = piVar2[1];
    iVar8 = *piVar2;
    *(undefined4 *)(iVar8 + iVar12 * 8) = *(undefined4 *)(iVar8 + iVar9 * 8);
    *(undefined4 *)(iVar8 + 4 + iVar12 * 8) = *(undefined4 *)(iVar8 + 4 + iVar9 * 8);
    uVar3 = uStack_78;
  }
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_80,uVar3 * 8,0x18);
  }
  uVar11 = uStack_60;
  if (-1 < (int)uStack_60) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_68,uVar11 * 4,0x18);
  }
  uVar11 = uStack_84;
  if (-1 < (int)uStack_84) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_8c,uVar11 * 4,0x18);
  }
  FUN_00756290();
  iVar12 = iStack_6c;
  if (-1 < iStack_6c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(piStack_74,iVar12 * 4,0x18);
  }
  appuStack_40[0] = hkRenamedClassNameRegistry::vftable;
  if (piStack_28 != (int *)0x0) {
    FUN_00644830();
  }
  FUN_00756290();
  return 0;
}

