// FUN_00518d90  Windows 0x518d90

undefined4 __thiscall FUN_00518d90(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  FUN_0050a240(param_2,&local_4,&local_8,&param_2,&local_c,local_10,&local_14);
  iVar2 = param_2;
  if ((int)param_2 < 0) {
    return 0;
  }
  piVar3 = (int *)(iVar1 * 0x84 +
                  *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b4 + DAT_008b8594));
  param_2 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + param_2 * 0xfc8) & 0xf;
  uVar4 = FUN_00518bc0(*piVar3 * 0x130 + 0xad0 + param_1,*piVar3,iVar2,local_4,local_8,local_c,
                       local_10,local_14,&param_2,piVar3[2],piVar3[8],piVar3[9],piVar3 + 10,
                       0xffffffff,0xffffffff);
  if (-1 < (int)uVar4) {
    *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar4 >> 4) * 4) + 0x5ff0 + (uVar4 & 0xf) * 0x6200
            ) = iVar1;
  }
  return 1;
}

