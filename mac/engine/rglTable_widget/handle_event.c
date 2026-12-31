// rglTable_widget::handle_event(rglWindow_event)  macOS 0x100a1e290

ulong FUN_100a1e290(long *param_1,ulong param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar2 = FUN_100a1af6a();
  uVar5 = (ulong)uVar2;
  if (0 < (int)param_1[0x7b]) {
    uVar4 = 0;
    do {
      cVar1 = (**(code **)(*(long *)param_1[uVar4 + 0x2f3] + 0xb8))
                        ((long *)param_1[uVar4 + 0x2f3],0x10000);
      if (cVar1 != '\0') {
        FUN_100a1e418(param_1,uVar4 & 0xffffffff);
        (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
      }
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)param_1[0x7b]);
  }
  if (((param_2 & 0x10) != 0) && ((char)uVar2 == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x303],&DAT_10383a180);
    if (cVar1 == '\0') {
      lVar3 = param_1[0x2ee];
      if (param_1[0x2ef] != lVar3) {
        uVar4 = 0;
        do {
          cVar1 = (**(code **)(*param_1 + 0x200))
                            (param_1,*(undefined8 *)(lVar3 + uVar4 * 8),&DAT_10383a180);
          if (cVar1 != '\0') {
            (**(code **)(*param_1 + 0x88))(param_1,uVar4 & 0xffffffff);
            goto LAB_100a1e3a4;
          }
          uVar4 = uVar4 + 1;
          lVar3 = param_1[0x2ee];
        } while (uVar4 < (ulong)(param_1[0x2ef] - lVar3 >> 3));
      }
    }
    else {
      FUN_100a1e418(param_1,(int)param_1[0x2f1]);
LAB_100a1e3a4:
      (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
      uVar5 = CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
    }
  }
  return uVar5;
}

