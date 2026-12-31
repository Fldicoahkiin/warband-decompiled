// FUN_10062d390  macOS 0x10062d390

long FUN_10062d390(long *param_1,undefined8 param_2,long *param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  pcVar3 = *(code **)(*param_1 + 0x58);
  uVar6 = FUN_10080e230(param_2);
  lVar7 = (*pcVar3)(param_1,uVar6);
  if (lVar7 == 0) {
    lVar7 = FUN_10080e270(param_2);
    if (lVar7 != 0) {
      uVar6 = FUN_10080e270(param_2);
      FUN_10062d390(param_1,uVar6,param_3,param_4);
    }
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    local_58 = FUN_10080e230(param_2);
    lVar7 = FUN_10080e270(param_2);
    local_48 = 0;
    if (lVar7 != 0) {
      uVar6 = FUN_10080e270(param_2);
      local_48 = FUN_10080e230(uVar6);
    }
    local_50 = FUN_10080ea80(param_2);
    lVar7 = (**(code **)(*param_1 + 0x68))(param_1);
    iVar4 = FUN_10080e530(param_2);
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        puVar8 = (undefined8 *)FUN_10080e540(param_2,iVar4);
        if ((*(byte *)((long)puVar8 + 0x1d) & 4) == 0) {
          lVar9 = FUN_1007fcdc0(puVar8);
          lVar12 = 0;
          if (lVar9 != 0) {
            lVar10 = FUN_1007fce30(puVar8,"hk.DataObjectType");
            if (lVar10 == 0) {
              lVar10 = FUN_10080ec70(lVar9,"hk.DataObjectType");
              lVar12 = lVar9;
              if (lVar10 == 0) goto LAB_10062d541;
              puVar13 = local_78;
            }
            else {
              puVar13 = local_68;
            }
            FUN_1007f31a0(puVar13,lVar10,"typeName");
            pcVar3 = *(code **)(*param_3 + 0x30);
            puVar11 = (undefined8 *)FUN_1007f3260(puVar13,0);
            lVar12 = (*pcVar3)(param_3,*puVar11);
          }
LAB_10062d541:
          bVar1 = *(byte *)(puVar8 + 3);
          bVar2 = *(byte *)((long)puVar8 + 0x19);
          iVar5 = FUN_1007fcc90(puVar8);
          uVar6 = FUN_10062d660(lVar7,(ulong)bVar1,(uint)bVar2,lVar12,iVar5,param_4);
        }
        else {
          uVar6 = *(undefined8 *)(lVar7 + 0x20);
        }
        if (local_38 == (uStack_34 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_40,0x18);
        }
        lVar12 = (long)(int)local_38;
        local_38 = local_38 + 1;
        *(undefined8 *)(local_40 + lVar12 * 0x18) = *puVar8;
        *(undefined8 *)(local_40 + 0x10 + lVar12 * 0x18) = 0;
        *(undefined8 *)(local_40 + 8 + lVar12 * 0x18) = uVar6;
        iVar4 = iVar4 + 1;
        iVar5 = FUN_10080e530(param_2);
      } while (iVar4 < iVar5);
    }
    lVar7 = (**(code **)(*param_1 + 0x28))(param_1,&local_58);
    local_38 = 0;
    if (-1 < (int)uStack_34) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uStack_34 & 0x3fffffff) * 0x18);
    }
  }
  return lVar7;
}

