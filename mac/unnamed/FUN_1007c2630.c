// FUN_1007c2630  macOS 0x1007c2630

void FUN_1007c2630(undefined8 *param_1,int param_2)

{
  undefined *puVar1;
  
  FUN_1007b4d70();
  *param_1 = &PTR_thunk_FUN_1007c28e0_100db7330;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((long)param_1 + 0x102) = 0x8000;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0x80000000;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x124) = 0x80000000;
  param_1[0x2a] = &PTR_FUN_100db6d70;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
  }
  param_1[0x2a] = PTR_vtable_100c10278 + 0x10;
  param_1[0x52] = 0;
  *(undefined2 *)(param_1 + 0x53) = 0;
  *(undefined2 *)((long)param_1 + 0x29a) = 0x8000;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x55) = 0x80000000;
  if (param_2 != 0) {
    switch(*(undefined1 *)((long)param_1 + 0x15c)) {
    case 2:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = &DAT_100db51f0;
      break;
    case 3:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = &DAT_100db9c00;
      break;
    case 4:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = &DAT_100dba6f0;
      break;
    case 5:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = &DAT_100db5540;
      break;
    case 6:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = PTR_vtable_100c10280;
      break;
    case 7:
      *(undefined2 *)((long)param_1 + 0x282) = 0x3f80;
      puVar1 = &DAT_100db8b70;
      break;
    default:
      goto switchD_1007c272e_default;
    }
    param_1[0x2a] = puVar1 + 0x10;
  }
switchD_1007c272e_default:
  return;
}

