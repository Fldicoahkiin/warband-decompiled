// hkpEntity::hkpEntity(hkFinishLoadedObjectFlag)  Windows 0x6a3e70

undefined4 * __thiscall FUN_006a3e70(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  FUN_006b4600(param_2);
  *param_1 = hkpEntity::vftable;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0x8000;
  param_1[0x2e] = 0x80000000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0x80000000;
  puVar1 = param_1 + 0x38;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *puVar1 = hkpMotion::vftable;
  if (param_2 != 0) {
    *(undefined2 *)((int)param_1 + 0x1fe) = 0x3f80;
  }
  *puVar1 = hkpMaxSizeMotion::vftable;
  *(undefined2 *)(param_1 + 0x81) = 0;
  *(undefined2 *)((int)param_1 + 0x206) = 0x8000;
  param_1[0x80] = 0;
  *(undefined2 *)(param_1 + 0x83) = 0;
  param_1[0x82] = 0;
  *(undefined2 *)((int)param_1 + 0x20e) = 0x8000;
  if (param_2 != 0) {
    switch(*(undefined1 *)(param_1 + 0x3a)) {
    case 2:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a2ca0(param_2);
        return param_1;
      }
      break;
    case 3:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a2ba0(param_2);
        return param_1;
      }
      break;
    case 4:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a2fe0(param_2);
        return param_1;
      }
      break;
    case 5:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a3240(param_2);
        return param_1;
      }
      break;
    case 6:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a2bd0(param_2);
        return param_1;
      }
      break;
    case 7:
      if (puVar1 != (undefined4 *)0x0) {
        FUN_006a33e0(param_2);
      }
    }
  }
  return param_1;
}

