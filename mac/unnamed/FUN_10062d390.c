// FUN_10062d390  macOS 0x10062d390

long FUN_10062d390(long *param_1,undefined8 param_2,long *param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  pcVar3 = *(code **)(*param_1 + 0x58);
  uVar7 = FUN_10080e230(param_2);
  lVar8 = (*pcVar3)(param_1,uVar7);
  if (lVar8 == 0) {
    lVar8 = FUN_10080e270(param_2);
    if (lVar8 != 0) {
      uVar7 = FUN_10080e270(param_2);
      FUN_10062d390(param_1,uVar7,param_3,param_4);
    }
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    local_58 = FUN_10080e230(param_2);
    lVar8 = FUN_10080e270(param_2);
    local_48 = 0;
    if (lVar8 != 0) {
      uVar7 = FUN_10080e270(param_2);
      local_48 = FUN_10080e230(uVar7);
    }
    local_50 = FUN_10080ea80(param_2);
    lVar8 = (**(code **)(*param_1 + 0x68))(param_1);
    iVar4 = FUN_10080e530(param_2);
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        puVar9 = (undefined8 *)FUN_10080e540(param_2,iVar4);
        if ((*(byte *)((long)puVar9 + 0x1d) & 4) == 0) {
          lVar10 = FUN_1007fcdc0(puVar9);
          lVar13 = 0;
          if (lVar10 != 0) {
            lVar11 = FUN_1007fce30(puVar9,"hk.DataObjectType");
            if (lVar11 == 0) {
              lVar11 = FUN_10080ec70(lVar10,"hk.DataObjectType");
              lVar13 = lVar10;
              if (lVar11 == 0) goto LAB_10062d541;
              puVar14 = local_78;
            }
            else {
              puVar14 = local_68;
            }
            FUN_1007f31a0(puVar14,lVar11,"typeName");
            pcVar3 = *(code **)(*param_3 + 0x30);
            puVar12 = (undefined8 *)FUN_1007f3260(puVar14,0);
            lVar13 = (*pcVar3)(param_3,*puVar12);
          }
LAB_10062d541:
          uVar1 = *(undefined1 *)(puVar9 + 3);
          uVar2 = *(undefined1 *)((long)puVar9 + 0x19);
          uVar5 = FUN_1007fcc90(puVar9);
          uVar7 = FUN_10062d660(lVar8,uVar1,uVar2,lVar13,uVar5,param_4);
        }
        else {
          uVar7 = *(undefined8 *)(lVar8 + 0x20);
        }
        if (local_38 == (uStack_34 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_40,0x18);
        }
        lVar13 = (long)(int)local_38;
        local_38 = local_38 + 1;
        *(undefined8 *)(local_40 + lVar13 * 0x18) = *puVar9;
        *(undefined8 *)(local_40 + 0x10 + lVar13 * 0x18) = 0;
        *(undefined8 *)(local_40 + 8 + lVar13 * 0x18) = uVar7;
        iVar4 = iVar4 + 1;
        iVar6 = FUN_10080e530(param_2);
      } while (iVar4 < iVar6);
    }
    lVar8 = (**(code **)(*param_1 + 0x28))(param_1,&local_58);
    local_38 = 0;
    if (-1 < (int)uStack_34) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uStack_34 & 0x3fffffff) * 0x18);
    }
  }
  return lVar8;
}

