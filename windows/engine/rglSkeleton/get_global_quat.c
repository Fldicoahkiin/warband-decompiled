// rglSkeleton::get_global_quat(int const&, int const&)  Windows 0x44df70

void __thiscall FUN_0044df70(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  float local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = *param_3;
  iVar6 = local_24 * 200 + *(int *)(param_1 + 0x50);
  local_28 = 0;
  if (*(int *)(iVar6 + 0x4c) == 0) {
    param_2[1] = 0;
    param_2[2] = 0x3f800000;
    param_2[3] = 0;
    *param_2 = 0;
    return;
  }
  iVar1 = *param_4;
  if (iVar1 != 0) {
    local_28 = *(int *)(iVar6 + 0xbc + iVar1 * 4);
  }
  iVar2 = *(int *)(*(int *)(iVar6 + 0x8c) + 8);
  local_18 = *param_5 * 0x87;
  fVar3 = (float)local_28;
  iVar1 = (local_18 + 0x52 + local_24 * 2 + iVar1) * 4;
  local_28 = *(int *)(*(int *)(param_1 + 4) + iVar1);
  local_1c = (float)iVar2 + fVar3 +
             (float)(*(int *)(*(int *)(iVar6 + 0x8c) + 0xc) - iVar2) * *(float *)(iVar6 + 0x18);
  local_20 = local_28;
  FUN_0044de50(&local_28,local_14,&local_1c);
  if ((local_28 != local_20) ||
     (*(int *)(iVar6 + 0x4c) != *(int *)(*(int *)(param_1 + 4) + 0x158 + (local_18 + local_24) * 4))
     ) {
    *(int *)(iVar1 + *(int *)(param_1 + 4)) = local_28;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x158 + (*param_5 * 0x87 + *param_3) * 4) =
         *(undefined4 *)(iVar6 + 0x4c);
    puVar5 = (undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar6 + 0x4c) + 0xa4) + *param_5 * 0x1c) + local_28 * 0x10)
    ;
    puVar4 = (undefined4 *)
             ((*param_4 + 0x16 + *param_3 * 2) * 0x10 + *param_5 * 0x21c + *(int *)(param_1 + 4));
    *puVar4 = *puVar5;
    puVar4[1] = puVar5[1];
    puVar4[2] = puVar5[2];
    puVar4[3] = puVar5[3];
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar6 + 0x4c) + 0xa4) + *param_5 * 0x1c) + 0x10 +
             local_28 * 0x10);
    puVar5 = (undefined4 *)
             ((*param_4 + 0x1a + *param_3 * 2) * 0x10 + *param_5 * 0x21c + *(int *)(param_1 + 4));
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    puVar5[3] = puVar4[3];
  }
  FUN_0044d900(&local_10,
               (*param_4 + 0x16 + *param_3 * 2) * 0x10 + *(int *)(param_1 + 4) + *param_5 * 0x21c,
               (*param_4 + 0x1a + *param_3 * 2) * 0x10 + *(int *)(param_1 + 4) + *param_5 * 0x21c,
               local_14);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  param_2[3] = local_4;
  return;
}

