// rglTab_widget::handle_event(rglWindow_event)  macOS 0x100a1cbca

byte FUN_100a1cbca(long *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  
  if (param_2 == 0x10) {
    lVar3 = param_1[0x7b];
    if (param_1[0x7c] != lVar3) {
      uVar5 = 0;
      do {
        cVar1 = (**(code **)(*param_1 + 0x200))
                          (param_1,*(undefined8 *)(lVar3 + uVar5 * 8),&DAT_10383a180);
        if (cVar1 != '\0') {
          FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
          *(undefined4 *)((long)param_1 + 0x3f4) =
               *(undefined4 *)(*(long *)(param_1[0x7b] + uVar5 * 8) + 0x318);
          break;
        }
        uVar5 = uVar5 + 1;
        lVar3 = param_1[0x7b];
      } while (uVar5 < (ulong)(param_1[0x7c] - lVar3 >> 3));
    }
    bVar4 = 1;
    if (*(int *)((long)param_1 + 0x3f4) != (int)param_1[0x7e]) {
      (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
    }
  }
  else {
    bVar4 = 0;
  }
  bVar2 = FUN_100a1af6a(param_1,param_2);
  return bVar2 | bVar4;
}

