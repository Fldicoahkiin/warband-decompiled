// hkDataWorldNative::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const  macOS 0x10085ba80

void FUN_10085ba80(long *param_1,long *param_2)

{
  long *plVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  
  plVar1 = (long *)param_1[2];
  if (plVar1 != (long *)0x0) {
    local_40 = 0;
    local_38 = 0;
    uStack_34 = 0x80000000;
    (**(code **)(*plVar1 + 0x38))(plVar1,&local_40);
    uVar6 = CONCAT44(uStack_34,local_38);
    if (0 < local_38) {
      lVar7 = 0;
      do {
        pbVar4 = (byte *)FUN_10080ece0(*(undefined8 *)(local_40 + lVar7 * 8));
        if ((*pbVar4 & 1) == 0) {
          pcVar2 = *(code **)(*param_1 + 0x58);
          uVar5 = FUN_10080e230(*(undefined8 *)(local_40 + lVar7 * 8));
          uVar5 = (*pcVar2)(param_1,uVar5);
          uVar3 = *(uint *)(param_2 + 1);
          if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_2,8);
            uVar3 = *(uint *)(param_2 + 1);
          }
          *(undefined8 *)(*param_2 + (long)(int)uVar3 * 8) = uVar5;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        lVar7 = lVar7 + 1;
        uVar6 = CONCAT44(uStack_34,local_38);
      } while ((int)lVar7 < local_38);
    }
    local_38 = 0;
    if (-1 < (long)uVar6) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uVar6 >> 0x20) << 3);
    }
  }
  return;
}

