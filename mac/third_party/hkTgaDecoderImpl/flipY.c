// hkTgaDecoderImpl::flipY(unsigned char*&, hkImage::Descriptor&)  macOS 0x10072db00

void FUN_10072db00(long *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  uint local_34;
  
  if (*param_1 != 0) {
    iVar8 = *param_2;
    iVar1 = FUN_10072e560(param_2);
    uVar6 = ((int)(((uint)(iVar1 >> 0x1f) >> 0x1d) + iVar1) >> 3) * iVar8;
    uVar7 = 0;
    uVar2 = 0;
    if (uVar6 != 0) {
      local_34 = uVar6;
      uVar7 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_34);
      uVar2 = local_34;
    }
    uVar3 = 0x80000000;
    if (uVar2 != 0) {
      uVar3 = uVar2;
    }
    uVar2 = (uint)param_2[1] >> 1;
    if (uVar2 != 0) {
      lVar4 = *param_1;
      lVar5 = (ulong)((param_2[1] - 2U) * uVar6) + lVar4;
      iVar8 = 0;
      do {
        FUN_10080c4b0(uVar7,lVar5,uVar6);
        FUN_10080c4b0(lVar5,lVar4,uVar6);
        FUN_10080c4b0(lVar4,uVar7,uVar6);
        lVar5 = lVar5 - (int)uVar6;
        lVar4 = lVar4 + (int)uVar6;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar2);
    }
    if (-1 < (int)uVar3) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,uVar7,uVar3 & 0x3fffffff);
    }
  }
  return;
}

