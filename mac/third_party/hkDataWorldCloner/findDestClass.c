// hkDataWorldCloner::findDestClass(char const*)  macOS 0x10084a4a0

long FUN_10084a4a0(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  long local_58;
  int local_50;
  uint local_4c;
  long *local_48;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  lVar4 = (**(code **)(*(long *)*param_1 + 0x58))();
  if (lVar4 == 0) {
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    FUN_1007fb270(&DAT_103b87f50,&local_40,10,0x28);
    if (param_2 != 0) {
      lVar4 = param_2;
      do {
        lVar5 = (**(code **)(*(long *)*param_1 + 0x58))((long *)*param_1,lVar4);
        if (lVar5 != 0) break;
        local_48 = (long *)(**(code **)(*(long *)param_1[1] + 0x58))((long *)param_1[1],lVar4);
        if (local_38 == (uStack_34 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,&local_40,0x28);
        }
        *(undefined8 *)(local_40 + 0x18 + (long)(int)local_38 * 0x28) = 0;
        *(undefined8 *)(local_40 + 0x20 + (long)(int)local_38 * 0x28) = 0x8000000000000000;
        lVar4 = (long)(int)local_38;
        local_38 = local_38 + 1;
        FUN_10084f3f0(&local_48,local_40 + lVar4 * 0x28);
        lVar4 = (**(code **)(*local_48 + 0x28))();
        if (lVar4 == 0) break;
        plVar6 = (long *)(**(code **)(*local_48 + 0x28))();
        lVar4 = (**(code **)(*plVar6 + 0x18))(plVar6);
      } while (lVar4 != 0);
    }
    lVar4 = (long)(int)local_38;
    if (0 < lVar4) {
      do {
        lVar5 = local_40;
        lVar4 = lVar4 + -1;
        local_58 = 0;
        local_50 = 0;
        local_4c = 0x80000000;
        local_70 = *(undefined8 *)(local_40 + lVar4 * 0x28);
        local_68 = *(undefined4 *)(local_40 + 8 + lVar4 * 0x28);
        local_60 = *(undefined8 *)(local_40 + 0x10 + lVar4 * 0x28);
        iVar13 = *(int *)(local_40 + 0x20 + lVar4 * 0x28);
        if (iVar13 < 1) {
          local_50 = iVar13;
        }
        else {
          FUN_1007fb270(&DAT_103b87f60,&local_58,iVar13,0x18);
          lVar12 = 0;
          local_50 = iVar13;
          do {
            lVar2 = local_58;
            lVar1 = *(long *)(lVar5 + 0x18 + lVar4 * 0x28);
            *(undefined8 *)(local_58 + 0x10 + lVar12) = *(undefined8 *)(lVar1 + 0x10 + lVar12);
            uVar7 = *(undefined8 *)(lVar1 + lVar12);
            *(undefined8 *)(local_58 + 8 + lVar12) = *(undefined8 *)(lVar1 + 8 + lVar12);
            *(undefined8 *)(local_58 + lVar12) = uVar7;
            uVar7 = (**(code **)(*(long *)*param_1 + 0x68))();
            uVar7 = FUN_100851c60(uVar7,*(undefined8 *)(lVar1 + 8 + lVar12));
            *(undefined8 *)(lVar2 + 8 + lVar12) = uVar7;
            lVar12 = lVar12 + 0x18;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        (**(code **)(*(long *)*param_1 + 0x28))((long *)*param_1,&local_70);
        local_50 = 0;
        if (-1 < (int)local_4c) {
          (**(code **)(DAT_103b87f60 + 0x28))
                    (&DAT_103b87f60,local_58,(local_4c & 0x3fffffff) * 0x18);
        }
      } while (0 < (int)lVar4);
    }
    plVar6 = (long *)(**(code **)(*(long *)param_1[1] + 0x58))((long *)param_1[1],param_2);
    iVar13 = (**(code **)(*plVar6 + 0x50))(plVar6);
    if (0 < iVar13) {
      iVar13 = 0;
      do {
        local_88 = 0;
        uStack_80 = 0;
        local_98 = 0;
        uStack_90 = 0;
        (**(code **)(*plVar6 + 0x58))(plVar6,iVar13,&local_98);
        piVar8 = (int *)FUN_100851060(local_88);
        if (*piVar8 == 6) {
          uVar7 = FUN_100851050(piVar8);
          FUN_10084a4a0(param_1,uVar7);
        }
        iVar13 = iVar13 + 1;
        iVar3 = (**(code **)(*plVar6 + 0x50))(plVar6);
      } while (iVar13 < iVar3);
    }
    lVar4 = (**(code **)(*(long *)*param_1 + 0x58))((long *)*param_1,param_2);
    lVar5 = local_40;
    if (0 < (int)local_38) {
      lVar12 = (long)(int)local_38;
      puVar10 = (undefined8 *)(local_40 + -0x10 + lVar12 * 0x28);
      uVar11 = local_38;
      do {
        lVar12 = lVar12 + -1;
        *(undefined4 *)(puVar10 + 1) = 0;
        if ((int)*(uint *)((long)puVar10 + 0xc) < 0) {
          puVar9 = (undefined8 *)(lVar5 + 0x18 + lVar12 * 0x28);
        }
        else {
          (**(code **)(DAT_103b87f60 + 0x28))
                    (&DAT_103b87f60,*puVar10,(*(uint *)((long)puVar10 + 0xc) & 0x3fffffff) * 0x18);
          puVar9 = puVar10;
        }
        *puVar9 = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0x80000000;
        uVar11 = uVar11 - 1;
        puVar10 = puVar10 + -5;
      } while (0 < (int)uVar11);
    }
    local_38 = 0;
    if (-1 < (int)uStack_34) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,(uStack_34 & 0x3fffffff) * 0x28);
    }
  }
  return lVar4;
}

