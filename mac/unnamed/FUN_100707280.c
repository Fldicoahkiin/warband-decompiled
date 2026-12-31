// FUN_100707280  macOS 0x100707280

void FUN_100707280(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long local_58;
  uint local_50;
  uint uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"mapping");
  FUN_1007f31a0(local_48,param_2,"animationTrackToBoneIndices");
  cVar1 = FUN_1007f3220(local_38);
  if ((cVar1 != '\0') && (cVar1 = FUN_1007f3220(local_48), cVar1 != '\0')) {
    local_58 = 0;
    local_50 = 0;
    uStack_4c = 0x80000000;
    plVar3 = (long *)FUN_1007f3230(local_38);
    iVar2 = (int)plVar3[1];
    uVar5 = 0;
    lVar6 = 0;
    if (0 < iVar2) {
      uVar5 = 0;
      uVar4 = 0;
      iVar7 = 0;
      do {
        if (0 < iVar2) {
          lVar6 = 0;
          do {
            if (*(short *)(*plVar3 + lVar6 * 2) == iVar7) {
              if (uVar5 == (uVar4 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_58,2);
                uVar5 = local_50;
              }
              *(short *)(local_58 + (long)(int)uVar5 * 2) = (short)lVar6;
              uVar5 = local_50 + 1;
              iVar2 = (int)plVar3[1];
              local_50 = uVar5;
              uVar4 = uStack_4c;
              break;
            }
            lVar6 = lVar6 + 1;
          } while ((int)lVar6 < iVar2);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
      lVar6 = local_58;
    }
    FUN_10080c4b0(*plVar3,lVar6,uVar5 * 2);
    *(uint *)(plVar3 + 1) = local_50;
    local_50 = 0;
    if (-1 < (int)uStack_4c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_58,uStack_4c * 2 & 0x7ffffffe);
    }
  }
  return;
}

