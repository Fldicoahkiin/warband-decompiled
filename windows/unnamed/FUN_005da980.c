// FUN_005da980  Windows 0x5da980

void FUN_005da980(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  FUN_0040a580();
  if (*(int *)(param_2 + 0x254) != 0) {
    bVar2 = *(float *)(param_2 + 0x15c) * *(float *)(param_2 + 0x158) * *(float *)(param_2 + 0x160)
            < 0.0;
    FUN_004146c0(local_80);
    FUN_00446cc0(local_80,(float *)(param_2 + 0x158));
    iVar3 = *(int *)(param_2 + 0x254);
    uVar4 = 0;
    if (*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2 != 0) {
      do {
        FUN_00417920(local_40,*(int *)(*(int *)(iVar3 + 0x108) + uVar4 * 4) + 0x218);
        FUN_0045dce0(*(undefined4 *)(*(int *)(*(int *)(param_2 + 0x254) + 0x108) + uVar4 * 4),
                     local_40,0xffffffff,param_3,bVar2);
        iVar3 = *(int *)(param_2 + 0x254);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + 0x10c) - *(int *)(iVar3 + 0x108) >> 2));
    }
    iVar3 = *(int *)(param_2 + 0x254);
    uVar4 = 0;
    if (*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x254) + 0xf8) + uVar4 * 4);
        if (*(int *)(iVar1 + 0x9c) * 0x10 + 0x48 + iVar1 != 0) {
          iVar3 = *(int *)(*(int *)(iVar3 + 0xf8) + uVar4 * 4);
          uVar5 = 0;
          if (*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2 != 0) {
            do {
              iVar3 = *(int *)(*(int *)(iVar3 + 0x4c) + uVar5 * 4);
              FUN_00417920(local_40,iVar3 + 0x218);
              FUN_0045dce0(iVar3,local_40,0xffffffff,param_3,bVar2);
              iVar3 = *(int *)(*(int *)(*(int *)(param_2 + 0x254) + 0xf8) + uVar4 * 4);
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)(*(int *)(iVar3 + 0x50) - *(int *)(iVar3 + 0x4c) >> 2));
          }
        }
        iVar3 = *(int *)(param_2 + 0x254);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2));
    }
  }
  return;
}

