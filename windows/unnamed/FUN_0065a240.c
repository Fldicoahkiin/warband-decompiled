// FUN_0065a240  Windows 0x65a240

void * FUN_0065a240(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  void *_Dst;
  uint uVar4;
  void *unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t local_78;
  uint local_74;
  undefined4 local_70;
  int local_6c;
  uint local_68;
  undefined4 local_50;
  int iStack_40;
  int iStack_3c;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int *local_4;
  
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x80000000;
  FUN_006519a0(&local_70);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x80000000;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x80000000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  local_4 = (int *)0x0;
  FUN_00655ad0();
  iVar5 = 0;
  if (0 < in_EAX[1]) {
    do {
      iVar6 = *(int *)(*in_EAX + iVar5 * 4) * 8;
      puVar7 = (undefined4 *)(*param_1 + iVar6);
      FUN_0065dd50(&PTR_DAT_00865734);
      FUN_0065dd50(&PTR_DAT_00865734);
      FUN_0065e590(&local_74,&local_78,0);
      piVar3 = (int *)(*param_2 + iVar6);
      iVar6 = piVar3[1];
      *piVar3 = local_6c;
      FUN_006555a0(*puVar7,local_6c);
      FUN_0065fe30(*puVar7,puVar7[1],local_50,iVar6,&local_34);
      FUN_0065e5d0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_EAX[1]);
  }
  iVar5 = local_6c;
  iVar6 = 0;
  if (local_6c == 0) {
    FUN_00655b10();
    FUN_0065e400();
    FUN_00651520();
    if ((local_68 & 0x80000000) == 0) {
      uVar4 = local_68 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_70,uVar4,0x18);
    }
    return (void *)0x0;
  }
  TlsGetValue(DAT_02dad240);
  _Dst = (void *)FUN_00645ab0(iVar5,5);
  (**(code **)(*param_3 + 0x10))(_Dst,local_6c,5);
  _memcpy(_Dst,unaff_EBX,local_78);
  iVar5 = 0;
  if (0 < in_EAX[1]) {
    do {
      piVar3 = (int *)(*local_4 + *(int *)(*in_EAX + iVar5 * 4) * 8);
      *piVar3 = *piVar3 + (int)_Dst;
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_EAX[1]);
  }
  iVar5 = 0;
  if (0 < iStack_3c) {
    do {
      iVar2 = iVar5 * 8;
      iVar1 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      *(int *)((int)_Dst + *(int *)(iStack_40 + iVar1)) =
           *(int *)(iStack_40 + 4 + iVar2) + (int)_Dst;
    } while (iVar5 < iStack_3c);
  }
  if (0 < local_30) {
    iVar5 = 0;
    do {
      (**(code **)(*param_3 + 0x14))
                (*(undefined4 *)(iVar5 + 4 + local_34),*(int *)(iVar5 + local_34) + (int)_Dst);
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar6 < local_30);
  }
  FUN_00655b10();
  FUN_0065e400();
  FUN_00651520();
  if (-1 < (int)local_74) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBX,local_74 & 0x3fffffff,0x18);
  }
  return _Dst;
}

