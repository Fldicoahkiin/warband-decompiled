// hkVariantDataUtil::convertArray(hkStridedBasicArray const&, hkStridedBasicArray const&)  macOS 0x1007f8790

void FUN_1007f8790(int *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 local_30;
  int local_28;
  uint local_24;
  
  if (0 < param_1[4]) {
    if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
      lVar2 = FUN_1007fcbd0();
      FUN_1007f85b0(*(undefined8 *)(param_1 + 2),param_1[5],*(undefined8 *)(param_2 + 2),param_2[5],
                    (int)*(short *)(lVar2 + 0x10) * param_1[1],param_1[4]);
    }
    else {
      lVar2 = FUN_1007fcbd0();
      lVar3 = FUN_1007fcbd0(*param_2);
      iVar7 = param_1[1];
      iVar5 = param_1[5];
      iVar4 = *(short *)(lVar2 + 0x10) * iVar7;
      iVar6 = (int)*(short *)(lVar3 + 0x10) * param_2[1];
      if ((iVar4 == iVar5) && (iVar6 == param_2[5])) {
        FUN_1007f81e0(*param_1,*(undefined8 *)(param_1 + 2),*param_2,*(undefined8 *)(param_2 + 2),
                      iVar7 * param_1[4]);
      }
      else {
        local_30 = 0;
        local_28 = 0;
        local_24 = 0x80000000;
        iVar1 = param_1[4];
        if (iVar4 == iVar5) {
          iVar5 = iVar1 * iVar6;
          if (0 < iVar5) {
            FUN_1007fb270(&DAT_103b87f50,&local_30,iVar5,1);
            iVar7 = param_1[1];
            iVar1 = param_1[4];
          }
          local_28 = iVar5;
          FUN_1007f81e0(*param_1,*(undefined8 *)(param_1 + 2),*param_2,local_30,iVar1 * iVar7);
          FUN_1007f85b0(local_30,iVar6,*(undefined8 *)(param_2 + 2),param_2[5],iVar6,param_1[4]);
        }
        else {
          iVar7 = iVar1 * iVar4;
          if (0 < iVar7) {
            FUN_1007fb270(&DAT_103b87f50,&local_30,iVar7,1);
            iVar1 = param_1[4];
            iVar5 = param_1[5];
          }
          local_28 = iVar7;
          FUN_1007f85b0(*(undefined8 *)(param_1 + 2),iVar5,local_30,iVar4,iVar4,iVar1);
          FUN_1007f81e0(*param_1,local_30,*param_2,*(undefined8 *)(param_2 + 2),
                        param_1[4] * param_1[1]);
        }
        local_28 = 0;
        if (-1 < (int)local_24) {
          (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_30,local_24 & 0x3fffffff);
        }
      }
    }
  }
  return;
}

