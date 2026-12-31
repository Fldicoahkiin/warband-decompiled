// hkBinaryPackfileReader::loadFileHeader(hkStreamReader*, hkPackfileHeader*)  macOS 0x100091130

undefined8 FUN_100091130(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 uVar8;
  uint uVar9;
  char *pcVar10;
  
  plVar6 = (long *)param_1[0x1e];
  if ((plVar6 != (long *)0x0) && (0xffff < *(uint *)(plVar6 + 1))) {
    do {
      uVar4 = *(uint *)(plVar6 + 1);
      uVar9 = uVar4 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar9,plVar6 + 1);
    } while (cVar2 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
  }
  param_1[0x1e] = 0;
  FUN_10085e340(param_1[5],0);
  *(undefined4 *)(param_1 + 0x1b) = 0;
  plVar6 = (long *)(**(code **)(*param_2 + 0x48))(param_2);
  if (plVar6 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar6 + 0x58))(plVar6);
    *(undefined4 *)(param_1 + 0x1b) = uVar3;
  }
  if (param_3 == 0) {
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    param_3 = FUN_1008060a0(*(undefined8 *)((long)pvVar7 + 0x58),0x40);
    lVar1 = param_1[5];
    uVar4 = *(uint *)(lVar1 + 0x60);
    if (uVar4 == (*(uint *)(lVar1 + 100) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x58,8);
      uVar4 = *(uint *)(lVar1 + 0x60);
    }
    *(long *)(*(long *)(lVar1 + 0x58) + (long)(int)uVar4 * 8) = param_3;
    *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + 1;
  }
  iVar5 = FUN_100855bf0(param_2,param_3);
  if (iVar5 == 1) {
    param_1[6] = 0;
    uVar8 = 1;
  }
  else {
    FUN_100855d10(param_3,param_2,param_1 + 0x1f);
    param_1[6] = param_3;
    if (*(char *)(param_3 + 0x28) == -1) {
      if (*(int *)(param_3 + 0xc) == 1) {
        pcVar10 = "Havok-3.0.0";
      }
      else if (*(int *)(param_3 + 0xc) == 2) {
        pcVar10 = "Havok-3.1.0";
      }
      else {
        pcVar10 = (char *)0x0;
      }
    }
    else {
      pcVar10 = (char *)(param_3 + 0x28);
    }
    (**(code **)(*param_1 + 0x68))(param_1,pcVar10);
    uVar8 = 0;
  }
  return uVar8;
}

