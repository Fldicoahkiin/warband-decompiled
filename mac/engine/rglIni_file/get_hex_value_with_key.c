// rglIni_file::get_hex_value_with_key(rglString const&)  macOS 0x100981c04

undefined4 FUN_100981c04(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  long lVar4;
  long lVar5;
  long *param0;
  long *plVar6;
  undefined4 uVar7;
  undefined8 uStack_38;
  
  uStack_38 = (ulong)in_EAX;
  iVar1 = *(int *)(param_1 + 0x130000);
  plVar6 = (long *)(param_1 + -0x90);
  lVar4 = 0;
  do {
    if (iVar1 <= lVar4) {
      return 0;
    }
    cVar2 = FUN_100ab18fe(plVar6 + 0x12,param_2);
    lVar5 = lVar4 + 1;
    plVar6 = plVar6 + 0x26;
    iVar3 = (int)lVar4;
    lVar4 = lVar5;
  } while ((iVar3 == -1) || (cVar2 == '\0'));
  uVar7 = 0;
  if (-1 < (int)lVar5 + -1) {
    param0 = (long *)*plVar6;
    if ((long *)*plVar6 == (long *)0x0) {
      param0 = plVar6;
    }
    _sscanf((char *)param0,"%x",(uint *)((long)&uStack_38 + 4));
    uVar7 = uStack_38._4_4_;
  }
  return uVar7;
}

