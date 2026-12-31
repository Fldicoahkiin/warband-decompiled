// rglListbox::handle_event(rglWindow_event)  macOS 0x1009c5bd8

undefined8 FUN_1009c5bd8(long *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  if (param_2 != 8) {
    lVar4 = param_1[0x76];
    iVar5 = (int)((ulong)(param_1[0x77] - lVar4) >> 3);
    if (0 < iVar5) {
      iVar8 = -1;
      bVar3 = 0;
      lVar7 = (long)iVar5;
      while( true ) {
        lVar6 = lVar7 + -1;
        lVar4 = *(long *)(lVar4 + lVar6 * 8);
        if ((*(byte *)(lVar4 + 0x1c4) & 3) == 0) {
          cVar2 = (**(code **)(*param_1 + 0x200))(param_1,lVar4,&DAT_10383a180);
          if (cVar2 != '\0') {
            plVar1 = *(long **)(param_1[0x76] + lVar6 * 8);
            bVar3 = (**(code **)(*plVar1 + 0x158))(plVar1,param_2);
            iVar5 = (int)lVar6;
            if (bVar3 == 0) {
              iVar5 = iVar8;
            }
            iVar8 = iVar5;
          }
        }
        if (((bVar3 & 1) != 0) || (lVar7 < 2)) break;
        lVar4 = param_1[0x76];
        lVar7 = lVar6;
      }
      if (iVar8 != -1) {
        *(int *)(param_1 + 0x5f) = iVar8;
        (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
      }
    }
  }
  FUN_1009c6098(param_1);
  return 1;
}

