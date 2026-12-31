// rglWindow_manager::clear_all()  macOS 0x100a20e36

/* WARNING: Removing unreachable block (ram,0x000100a20f2c) */

void FUN_100a20e36(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  DAT_101465048 = 1;
  *(undefined2 *)((long)param_1 + 0xff3c) = 0x101;
  *(undefined4 *)(param_1 + 0x180) = 0x3f400000;
  param_1[3] = 0;
  param_1[0x182] = (&DAT_101843d90)[(int)param_1[0x181]] + -100000;
  param_1[0x184] = (&DAT_101843d90)[(int)param_1[0x183]] + -100000;
  param_1[0x186] = (&DAT_101843d90)[(int)param_1[0x185]] + -100000;
  param_1[0x18e] = (&DAT_101843d90)[(int)param_1[0x18d]] + -100000;
  lVar4 = *param_1;
  lVar3 = param_1[1];
  if (lVar3 != lVar4) {
    uVar2 = 0;
    do {
      plVar1 = *(long **)(lVar4 + uVar2 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1);
        *(undefined8 *)(*param_1 + uVar2 * 8) = 0;
        lVar4 = *param_1;
        lVar3 = param_1[1];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ulong)(lVar3 - lVar4 >> 3));
  }
  if (lVar3 != lVar4) {
    param_1[1] = lVar4;
  }
  FUN_1009ce23c(param_1,0);
  FUN_100924a7c(param_1,0,1);
  if ((long *)param_1[399] != (long *)0x0) {
    (**(code **)(*(long *)param_1[399] + 8))();
  }
  param_1[399] = 0;
  *(undefined4 *)((long)param_1 + 0x4e94) = 0;
  *(undefined1 *)((long)param_1 + 0x4e99) = 0;
  *(undefined4 *)(param_1 + 0x9a5) = 0;
  *(undefined4 *)(param_1 + 0x92b) = 0;
  *(bool *)(param_1 + 0x9d4) = DAT_101465290 != 0;
  *(undefined2 *)((long)param_1 + 0x4ea1) = 0;
  *(undefined4 *)((long)param_1 + 0x26c) = 0;
  *(undefined1 *)((long)param_1 + 0x4ea3) = 1;
  *(undefined1 *)((long)param_1 + 0xc49) = 1;
  *(undefined4 *)(param_1 + 0x18b) = 0xbf800000;
  return;
}

