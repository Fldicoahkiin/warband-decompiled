// operator<<(rglIO_Stream&, rglMesh const&)  Windows 0x43c930

int * FUN_0043c930(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint unaff_EDI;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  uint local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_8;
  
  local_20 = *(uint *)(param_2 + 0x138);
  iVar5 = 0;
  if (DAT_008b8270 != 0) {
    local_20 = local_20 | 0x10000;
  }
  local_20 = local_20 | 0x20000;
  (**(code **)(*param_1 + 0x2c))(param_2 + 4);
  (**(code **)(*param_1 + 0x20))(auStack_24);
  if (*(int *)(param_2 + 0xb0) < 2) {
    iVar6 = *(int *)(param_2 + 0x134) + 4;
  }
  else {
    iVar6 = param_2 + 0xa4;
  }
  (**(code **)(*param_1 + 0x2c))(iVar6);
  (**(code **)(*param_1 + 0x20))(auStack_24 + -0x10);
  if (0 < (int)unaff_EDI) {
    iStack_8 = 0;
    do {
      iVar6 = *(int *)(param_2 + 0x1bc) + iStack_8;
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))(iVar6);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(iVar6 + 4);
      (**(code **)(*piVar4 + 0xc))(iVar6 + 8);
      iStack_8 = iStack_8 + 0x18;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)unaff_EDI);
  }
  iVar5 = (*(int *)(param_2 + 0x1d0) - *(int *)(param_2 + 0x1cc)) / 0x14;
  (**(code **)(*param_1 + 0x20))(auStack_24 + -0x10);
  iVar6 = 0;
  if (0 < (int)unaff_EDI) {
    iVar7 = 0;
    do {
      FUN_0043c220(param_1,*(int *)(param_2 + 0x1cc) + iVar7);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x14;
    } while (iVar6 < (int)unaff_EDI);
  }
  FUN_0043c540(param_1,param_2 + 0x20c);
  (**(code **)(*param_1 + 0x20))(auStack_24 + -0xc);
  iVar6 = 0;
  iStack_14 = 0;
  if (0 < iVar5) {
    do {
      uStack_28 = (float)(uint)*(ushort *)(*(int *)(param_2 + 0x19c) + 0x38 + iVar6);
      (**(code **)(*param_1 + 0x20))(&uStack_28);
      (**(code **)(*param_1 + 0x1c))(*(int *)(param_2 + 0x19c) + 0x3c + iVar6);
      iVar7 = *(int *)(param_2 + 0x19c) + iVar6;
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))(iVar7);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(iVar7 + 4);
      (**(code **)(*piVar4 + 0xc))(iVar7 + 8);
      if ((unaff_EDI & 0x10000) != 0) {
        iVar7 = *(int *)(param_2 + 0x19c) + 0xc + iVar6;
        piVar4 = (int *)(**(code **)(*param_1 + 0xc))(iVar7);
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(iVar7 + 4);
        (**(code **)(*piVar4 + 0xc))(iVar7 + 8);
        pfVar1 = (float *)(*(int *)(param_2 + 0x19c) + iVar6);
        uStack_28 = *pfVar1 * pfVar1[4] - pfVar1[1] * pfVar1[3];
        fVar3 = pfVar1[8] * uStack_28 +
                pfVar1[6] *
                (*(float *)(*(int *)(param_2 + 0x19c) + 4 + iVar6) * pfVar1[5] -
                pfVar1[2] * pfVar1[4]) + pfVar1[7] * (pfVar1[3] * pfVar1[2] - pfVar1[5] * *pfVar1);
        iStack_1c._1_3_ = (uint3)((uint)fVar3 >> 8);
        iStack_1c = CONCAT31(iStack_1c._1_3_,1);
        if (0.0 <= fVar3) {
          iStack_1c = (uint)iStack_1c._1_3_ << 8;
        }
        (**(code **)(*param_1 + 0x10))(&iStack_1c);
      }
      if ((unaff_EDI & 0x20000) == 0) {
        iVar7 = 2;
        do {
          iVar2 = *(int *)(param_2 + 0x19c) + 0x30 + iVar6;
          piVar4 = (int *)(**(code **)(*param_1 + 0xc))(iVar2);
          (**(code **)(*piVar4 + 0xc))(iVar2 + 4);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      else {
        iVar7 = *(int *)(param_2 + 0x19c) + 0x30 + iVar6;
        piVar4 = (int *)(**(code **)(*param_1 + 0xc))(iVar7);
        (**(code **)(*piVar4 + 0xc))(iVar7 + 4);
      }
      iStack_14 = iStack_14 + 1;
      iVar6 = iVar6 + 0x48;
    } while (iStack_14 < iVar5);
  }
  (**(code **)(*param_1 + 0x20))(auStack_24 + -0xc);
  iStack_18 = 0;
  if (0 < iVar5) {
    iStack_14 = 0;
    do {
      iVar6 = 0;
      do {
        (**(code **)(*param_1 + 0x20))(auStack_24 + -8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      iStack_14 = iStack_14 + 6;
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < iVar5);
  }
  return param_1;
}

