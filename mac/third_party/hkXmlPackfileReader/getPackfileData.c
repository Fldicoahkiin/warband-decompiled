// hkXmlPackfileReader::getPackfileData() const  macOS 0x1005a1e20

long FUN_1005a1e20(long *param_1)

{
  long lVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  
  pcVar4 = (char *)(**(code **)(*param_1 + 0x60))();
  if (pcVar4 != (char *)0x0) {
    pcVar5 = (char *)FUN_1008495e0();
    iVar3 = _strcmp(pcVar5,pcVar4);
    if (iVar3 == 0) {
      lVar6 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
    }
    else {
      lVar6 = thunk_FUN_10024a810(DAT_103968640,pcVar4);
    }
    if (lVar6 != 0) {
      FUN_1005a1f50(param_1,lVar6);
    }
  }
  lVar6 = param_1[5];
  uVar7 = (**(code **)(*param_1 + 0x70))(param_1);
  FUN_10085e340(lVar6,uVar7);
  iVar3 = FUN_10085e150(param_1[5]);
  if (iVar3 == 0) {
    if (0 < (int)param_1[0xc]) {
      iVar3 = 0;
      lVar6 = 8;
      do {
        lVar1 = param_1[0xb];
        lVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault(param_1[0xd] + 0x40,*(ulonglong *)(lVar1 + -8 + lVar6));
        if (lVar8 != 0) {
          lVar8 = param_1[5];
          uVar2 = *(ulonglong *)(lVar1 + -8 + lVar6);
          FUN_10080e230(*(undefined8 *)(lVar1 + lVar6));
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)(lVar8 + 0x20),0x103b87f60,uVar2);
        }
        lVar6 = lVar6 + 0x10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_1[0xc]);
    }
    lVar6 = param_1[5];
    uVar7 = *(undefined8 *)(param_1[0xd] + 0x50);
    uVar9 = (**(code **)(*param_1 + 0x40))(param_1);
    FUN_10085e310(lVar6,uVar7,uVar9);
  }
  return param_1[5];
}

