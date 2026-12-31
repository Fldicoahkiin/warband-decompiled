// Initial_window::check(float)  macOS 0x1009f1512

void FUN_1009f1512(long param_1)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_100939418(param_1 + 0x158);
  plVar1 = *(long **)(param_1 + 0x1a0);
  if ((plVar1 == (long *)0x0) ||
     (cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000), lVar4 = DAT_101846b30, cVar2 == '\0'))
  {
    plVar1 = *(long **)(param_1 + 0x1a8);
    if ((plVar1 != (long *)0x0) &&
       (cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000), lVar4 = DAT_101846b30, cVar2 != '\0')
       ) {
      DAT_101464ca8 = 0;
      *(undefined4 *)(DAT_101846b30 + 8) = 0;
      uVar3 = *(undefined4 *)(param_1 + 0x1f8);
      goto LAB_1009f167c;
    }
    plVar1 = *(long **)(param_1 + 0x1b0);
    if ((plVar1 == (long *)0x0) ||
       (cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000), lVar4 = DAT_101846b30, cVar2 == '\0')
       ) {
      plVar1 = *(long **)(param_1 + 0x1b8);
      if ((plVar1 != (long *)0x0) &&
         (cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000), cVar2 != '\0')) {
        DAT_101464ca8 = 0;
        *(undefined4 *)(DAT_101846b98 + 0x1c) = 4;
        uVar5 = 0x10;
        goto LAB_1009f1687;
      }
      plVar1 = *(long **)(param_1 + 0x1c0);
      if ((plVar1 == (long *)0x0) ||
         (cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000), lVar4 = DAT_101846b30,
         cVar2 == '\0')) {
        cVar2 = (**(code **)(**(long **)(param_1 + 0x1c8) + 0xb8))
                          (*(long **)(param_1 + 0x1c8),0x10000);
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(**(long **)(param_1 + 0x1d0) + 0xb8))
                            (*(long **)(param_1 + 0x1d0),0x10000);
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(**(long **)(param_1 + 0x1d8) + 0xb8))
                              (*(long **)(param_1 + 0x1d8),0x10000);
            if (cVar2 == '\0') {
              return;
            }
            DAT_10383948c = 1;
            return;
          }
          *(undefined4 *)(DAT_101846bd0 + 0x1c) = 4;
          uVar5 = 0x17;
        }
        else {
          *(undefined4 *)(DAT_101846b80 + 0x1c) = 4;
          uVar5 = 0xd;
        }
        goto LAB_1009f1687;
      }
      uVar3 = 0;
      DAT_101464ca8 = 0;
      *(undefined4 *)(DAT_101846b30 + 0x1c) = 4;
      *(undefined4 *)(lVar4 + 8) = 2;
      goto LAB_1009f167c;
    }
    *(undefined4 *)(DAT_101846b30 + 0x1c) = 4;
    *(undefined4 *)(lVar4 + 8) = 4;
    *(undefined4 *)(lVar4 + 0x368) = 0;
  }
  else {
    uVar3 = 0;
    DAT_101464ca8 = 0;
    *(undefined4 *)(DAT_101846b30 + 0x1c) = 4;
    *(undefined4 *)(lVar4 + 8) = 3;
LAB_1009f167c:
    *(undefined4 *)(lVar4 + 0x368) = uVar3;
  }
  uVar5 = 3;
LAB_1009f1687:
  FUN_1009249b0(&DAT_101846b18,uVar5);
  return;
}

