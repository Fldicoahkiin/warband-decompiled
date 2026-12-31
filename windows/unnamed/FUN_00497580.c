// FUN_00497580  Windows 0x497580

int __thiscall FUN_00497580(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar4 = *(uint *)(param_1 + 0x18);
    puVar1 = (undefined4 *)(param_1 + 4);
    if (uVar4 < 0x10) {
      puVar3 = puVar1;
    }
    else {
      puVar3 = (undefined4 *)*puVar1;
    }
    if (puVar3 <= param_2) {
      if (uVar4 < 0x10) {
        puVar3 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar1;
      }
      if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar3)) {
        if (0xf < uVar4) {
          puVar1 = (undefined4 *)*puVar1;
        }
        iVar2 = FUN_00497460(param_1,(int)param_2 - (int)puVar1,param_3);
        return iVar2;
      }
    }
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if ((-uVar4 - 1 <= param_3) || (uVar4 + param_3 < uVar4)) {
    FUN_00623dc2();
  }
  if (param_3 != 0) {
    uVar4 = *(int *)(param_1 + 0x14) + param_3;
    if (uVar4 == 0xffffffff) {
      FUN_00623dc2();
    }
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      FUN_00406c30(uVar4,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        *(undefined1 *)(param_1 + 4) = 0;
        return param_1;
      }
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar4 != 0) {
      puVar1 = (undefined4 *)(param_1 + 4);
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        puVar3 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar1;
      }
      _memcpy_s((void *)(*(int *)(param_1 + 0x14) + (int)puVar3),
                *(uint *)(param_1 + 0x18) - *(int *)(param_1 + 0x14),param_2,param_3);
      *(uint *)(param_1 + 0x14) = uVar4;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      *(undefined1 *)((int)puVar1 + uVar4) = 0;
    }
  }
  return param_1;
}

