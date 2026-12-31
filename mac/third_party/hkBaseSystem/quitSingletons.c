// hkBaseSystem::quitSingletons()  macOS 0x1007fe610

void FUN_1007fe610(void)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 *local_438;
  uint local_430;
  uint uStack_42c;
  undefined1 local_428 [1024];
  
  local_438 = local_428;
  local_430 = 0;
  uStack_42c = 0x80000080;
  if (DAT_103b892f8 != 0) {
    uVar4 = 0;
    uVar5 = 0x80000080;
    lVar6 = DAT_103b892f8;
    do {
      if ((**(long **)(lVar6 + 0x18) != 0) && (*(long *)(lVar6 + 8) != 0)) {
        if (uVar4 == (uVar5 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_438,8);
          uVar4 = local_430;
        }
        *(long *)(local_438 + (long)(int)uVar4 * 8) = lVar6;
        uVar4 = local_430 + 1;
        local_430 = uVar4;
        uVar5 = uStack_42c;
      }
      lVar6 = *(long *)(lVar6 + 0x10);
    } while (lVar6 != 0);
    if (0 < (int)uVar4) {
      lVar6 = (long)(int)uVar4;
      do {
        plVar2 = (long *)**(long **)(*(long *)(local_438 + lVar6 * 8 + -8) + 0x18);
        if (0xffff < *(uint *)(plVar2 + 1)) {
          do {
            uVar4 = *(uint *)(plVar2 + 1);
            uVar5 = uVar4 + 0xffff & 0xffff;
            cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar5,plVar2 + 1);
          } while (cVar3 == '\0');
          if (uVar5 == 0) {
            (**(code **)(*plVar2 + 0x20))(plVar2);
          }
        }
        lVar1 = lVar6 * 8;
        lVar6 = lVar6 + -1;
        **(undefined8 **)(*(long *)(local_438 + lVar1 + -8) + 0x18) = 0;
      } while (0 < (int)lVar6);
      uVar5 = uStack_42c;
    }
    local_430 = 0;
    if (-1 < (int)uVar5) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_438,uVar5 << 3);
    }
  }
  return;
}

