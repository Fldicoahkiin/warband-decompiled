// FUN_004072b0  Windows 0x4072b0

int __thiscall FUN_004072b0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x18);
    puVar2 = (undefined4 *)(param_1 + 4);
    if (uVar1 < 0x10) {
      puVar4 = puVar2;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    if (puVar4 <= param_2) {
      if (uVar1 < 0x10) {
        puVar4 = puVar2;
      }
      else {
        puVar4 = (undefined4 *)*puVar2;
      }
      if (param_2 < (undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar4)) {
        if (0xf < uVar1) {
          puVar2 = (undefined4 *)*puVar2;
        }
        iVar3 = FUN_00407150(param_1,(int)param_2 - (int)puVar2,param_3);
        return iVar3;
      }
    }
  }
  if (param_3 == 0xffffffff) {
    FUN_00623dc2();
  }
  if (*(uint *)(param_1 + 0x18) < param_3) {
    FUN_00406c30(param_3,*(undefined4 *)(param_1 + 0x14));
  }
  else if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    **(undefined1 **)(param_1 + 4) = 0;
    return param_1;
  }
  if (param_3 != 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      puVar4 = puVar2;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    _memcpy_s(puVar4,*(uint *)(param_1 + 0x18),param_2,param_3);
    *(uint *)(param_1 + 0x14) = param_3;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      puVar2 = (undefined4 *)*puVar2;
    }
    *(undefined1 *)((int)puVar2 + param_3) = 0;
  }
  return param_1;
}

